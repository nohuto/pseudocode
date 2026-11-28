/*
 * XREFs of FsLibPrivateCheckWaitingRangeLocks @ 0x1C006D5F4
 * Callers:
 *     FsLibUnlockRangeExclusive @ 0x1C000473C (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRangeShared @ 0x1C000486C (FsLibUnlockRangeShared.c)
 * Callees:
 *     FsLibPrivateInsertRangeLockExclusive @ 0x1C0004AC8 (FsLibPrivateInsertRangeLockExclusive.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x1C0004DC0 (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x1C0004E40 (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     FsLibPrivateSearchArrayForRange @ 0x1C0004E70 (FsLibPrivateSearchArrayForRange.c)
 *     AreRangeLocksOverlapping @ 0x1C0031C08 (AreRangeLocksOverlapping.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1C006D5C4 (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 */

void __fastcall FsLibPrivateCheckWaitingRangeLocks(__int64 a1, __int64 a2, __int64 *a3)
{
  _QWORD *v3; // rbp
  __int64 v5; // rbx
  __int64 *v6; // rdi
  __int64 *v9; // rdx
  char v10; // r10
  char v11; // al
  _OWORD *v12; // rdx
  _QWORD *v13; // r8
  int inserted; // eax

  v3 = (_QWORD *)(a2 + 24);
  v5 = *(_QWORD *)(a2 + 24);
  v6 = (__int64 *)(a2 + 24);
  while ( v5 )
  {
    if ( AreRangeLocksOverlapping(a3, *(__int64 **)(v5 + 40))
      && ((v10 = *(_BYTE *)(v5 + 36), (v10 & 2) != 0)
       || *v3 == v5
       || FsLibPrivateCheckFirstWaitingRangeLockForAccess(a2, v9, *(_BYTE *)(v5 + 36)))
      && ((v10 & 1) == 0
        ? (v11 = FsLibPrivateSearchArrayForRange(*(_QWORD **)(a2 + 16)))
        : (v11 = FsLibPrivateCheckForExclusiveRangeLockAccess(a2, (__int64)v9)),
          v11) )
    {
      v13 = *(_QWORD **)(v5 + 48);
      if ( (*(_BYTE *)(v5 + 36) & 1) != 0 )
        inserted = FsLibPrivateInsertRangeLockExclusive(a1, v12, v13);
      else
        inserted = FsLibPrivateInsertRangeLockShared(a1, v12, v13);
      *(_DWORD *)(v5 + 32) = inserted;
      *v6 = *(_QWORD *)v5;
      if ( v5 == *(_QWORD *)(a2 + 32) )
        *(_QWORD *)(a2 + 32) = v6;
      KeSetEvent((PRKEVENT)(v5 + 8), 0, 0);
    }
    else
    {
      v6 = (__int64 *)v5;
    }
    v5 = *v6;
  }
}
