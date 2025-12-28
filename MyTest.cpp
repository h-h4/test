// Fill out your copyright notice in the Description page of Project Settings.


#include "MyTest.h"

void AMyTest::RandomTurn()
{
	float RandomP = FMath::RandRange(-180.0f, 180.0f);
	float RandomY = FMath::RandRange(-180.0f, 180.0f);
	float RandomR = FMath::RandRange(-180.0f, 180.0f);
	SetActorRotation(FRotator(RandomP, RandomY, RandomR));
}


void AMyTest::RandomMove()
{
	float RandomX = FMath::Rand();
	float RandomY = FMath::Rand();
	float RandomZ = FMath::Rand();
	SetActorLocation(FVector(RandomX, RandomY, RandomZ));
}

void AMyTest::Event()
{
	if (FMath::RandBool()) {
				if(GEngine){ GEngine->AddOnScreenDebugMessage(-1, 60.f, FColor::Blue, TEXT("!-----Event-----!")); }
				eventCount++;
	}
	else
	{
		if (GEngine) { GEngine->AddOnScreenDebugMessage(-1, 60.f, FColor::Red, TEXT("No Event")); }
	}
}

void AMyTest::PrintCounts()
{
	if (GEngine) { GEngine->AddOnScreenDebugMessage(-1, 60.f, FColor::Green, FString::Printf(TEXT("Event Count : %d, Move Count : %d"), eventCount, moveCount)); }
}

// Sets default values
AMyTest::AMyTest()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AMyTest::BeginPlay()
{
	SetActorLocation(FVector(0.f, 50.f, 0.f));

	for (int i = 1; i <= 10; i++) {
		RandomTurn();
		RandomMove();
		moveCount++;
		if(GEngine){ GEngine->AddOnScreenDebugMessage(-1, 60.f, FColor::White, FString::Printf(TEXT("X : %.2f, Y : %.2f, Z : %.2f (Reps : %d)"), GetActorLocation().X, GetActorLocation().Y, GetActorLocation().Z, i)); }
		Event();
	}

	PrintCounts();
}

// Called every frame
void AMyTest::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

