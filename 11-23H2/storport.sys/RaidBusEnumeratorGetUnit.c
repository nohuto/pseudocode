/*
 * XREFs of RaidBusEnumeratorGetUnit
 * Callers:
 *     RaidBusEnumeratorGetLunList
 *     RaidBusEnumeratorProbeLunZero
 *     RaidBusEnumeratorVisitUnit
 *     StorAdapterNVMeEnumerate
 * Callees:
 *     RaidAdapterFindUnit
 *     RaidAdapterFindZombieUnit
 *     RaidAdapterInsertUnit
 *     RaidBusEnumeratorAllocateUnitResources
 *     RaidCreateUnit
 *     RaUnitSetQueueDepth
 */

int __fastcall RaidBusEnumeratorGetUnit(__int64 *a1, int a2, __int64 a3)
{
  __int64 *v3; // rbp
  int result; // eax
  __int64 Unit; // rdi
  int v9; // eax
  unsigned __int64 ZombieUnit; // rax
  __int64 v11; // r14
  __int64 v12; // rax
  _QWORD *v13; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1 + 1;
  result = RaidBusEnumeratorAllocateUnitResources(a1, (__int64)(a1 + 1), 0);
  if ( result >= 0 )
  {
    Unit = (__int64)RaidAdapterFindUnit(*a1, a2);
    if ( Unit )
    {
      goto LABEL_3;
    }
    ZombieUnit = (unsigned __int64)RaidAdapterFindZombieUnit(*a1, a2);
    v13 = (_QWORD *)ZombieUnit;
    if ( ZombieUnit )
    {
      Unit = ZombieUnit & -(__int64)((*(_BYTE *)(ZombieUnit + 448) & 4) != 0);
      v13 = (_QWORD *)Unit;
      if ( Unit )
      {
        goto LABEL_3;
      }
    }
    Unit = v3[6];
    v11 = *a1;
    if ( Unit )
    {
      RaUnitSetQueueDepth(
        v3[6],
        *(unsigned int *)(*(_QWORD *)(Unit + 24) + 556LL),
        *(unsigned int *)(*(_QWORD *)(Unit + 24) + 552LL));
      goto LABEL_9;
    }
    result = RaidCreateUnit(v11, &v13);
    if ( result >= 0 )
    {
      Unit = (__int64)v13;
      v3[6] = (__int64)v13;
      *(_BYTE *)(Unit + 448) |= 8u;
      *(_BYTE *)(Unit + 693) = 0;
LABEL_9:
      v12 = *(_QWORD *)(Unit + 24);
      *(_DWORD *)(Unit + 96) = a2;
      *(_WORD *)(Unit + 88) = 1;
      *(_DWORD *)(Unit + 92) = 4;
      *(_WORD *)(Unit + 90) = *(_WORD *)(v12 + 56);
      RaidAdapterInsertUnit(v11, (_QWORD *)Unit);
      *(_BYTE *)(a3 + 92) = 1;
LABEL_3:
      *(_QWORD *)(a3 + 8) = Unit;
      v9 = *(_DWORD *)(Unit + 96);
      *(_DWORD *)(a3 + 88) = 0;
      *(_DWORD *)(a3 + 4) = v9;
      return 0;
    }
  }
  return result;
}
