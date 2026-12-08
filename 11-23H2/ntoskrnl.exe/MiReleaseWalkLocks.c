/*
 * XREFs of MiReleaseWalkLocks
 * Callers:
 *     MiCombineWorkingSetTail
 *     MiDeleteEmptyPageTableTail
 *     MiGetNextPageTablePte
 *     MiProtectDriverSectionPte
 *     MiQueryEPTAccessedState
 *     MiUnlockPhysicalPageByVa
 *     MiYieldPageTableWalk
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiReleaseWalkLocks(__int64 a1)
{
  unsigned __int64 v1; // rdx
  _MMSUPPORT_FULL *v3; // rdi

  v1 = *(_QWORD *)(a1 + 48);
  v3 = *(_MMSUPPORT_FULL **)(a1 + 24);
  if ( v1 )
  {
    MiUnlockPageTableInternal(*(_QWORD *)(a1 + 24), v1);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  if ( (*(_DWORD *)a1 & 4) != 0 )
  {
    MiUnlockWorkingSetShared((__int64)v3, *(_BYTE *)(a1 + 7));
  }
  else
  {
    if ( (*(_DWORD *)a1 & 0x400) != 0 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C670E4);
    }
    MiUnlockWorkingSetExclusive(v3, *(_BYTE *)(a1 + 7));
  }
  *(_BYTE *)(a1 + 4) |= 1u;
}
