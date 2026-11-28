/*
 * XREFs of NtfsRenameLcb @ 0x1C0100710
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C00FD354 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C0100260 (NtfsRenameLinkInDir.c)
 *     NtfsReplaceLinkInDir @ 0x1C021C5FC (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C021CFCC (NtfsSetShortNameInfo.c)
 *     TxfDoSetShortNameWork @ 0x1C027E138 (TxfDoSetShortNameWork.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x1C000D690 (NtfsUpdateCcbsForLcbMove.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C0100898 (NtfsReserveCcbNamesInLcb.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C01009E8 (NtfsAdjustDeletedLcbOnFlagChange.c)
 *     NtfsClearRecursiveLcb @ 0x1C0100BA4 (NtfsClearRecursiveLcb.c)
 */

void __fastcall NtfsRenameLcb(__int64 a1, __int64 a2, const void **a3, unsigned __int8 a4, char a5)
{
  unsigned int *v5; // rsi
  unsigned __int16 v6; // r13
  __int64 v10; // rdi
  size_t v11; // r8
  void *v12; // rcx
  char *PoolWithTag; // r15
  void *v14; // rcx

  v5 = (unsigned int *)(a2 + 4);
  v6 = a4;
  ClearFlagInterlocked((_DWORD *)(a2 + 4), 469762048);
  SetFlagInterlocked(v5, 0x4000000u);
  if ( a5 )
    NtfsClearRecursiveLcb(a1, a2);
  v10 = *(unsigned __int16 *)a3;
  if ( *(unsigned __int16 *)(a2 + 74) < (unsigned int)v10 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v10 + 66, 0x7346744Eu);
    memmove(PoolWithTag, *(const void **)(a2 + 192), *(unsigned __int16 *)(a2 + 74) + 66LL);
    v14 = *(void **)(a2 + 192);
    if ( v14 != (void *)(a2 + 144) )
      ExFreePoolWithTag(v14, 0);
    *(_QWORD *)(a2 + 192) = PoolWithTag;
    *(_QWORD *)(a2 + 80) = PoolWithTag + 66;
    *(_WORD *)(a2 + 74) = v10;
  }
  SetFlagInterlocked(v5, 0x8000000u);
  NtfsReserveCcbNamesInLcb(a1, a2, 0LL, (unsigned int)v10);
  if ( !a5 )
  {
    NtfsAdjustDeletedLcbOnFlagChange(a2, v6);
    SetFlagInterlocked(v5, 0x10000000u);
    v11 = *(unsigned __int16 *)a3;
    *(_BYTE *)(*(_QWORD *)(a2 + 192) + 64LL) = *(unsigned __int16 *)a3 >> 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) = v6;
    v12 = *(void **)(a2 + 80);
    *(_WORD *)(a2 + 72) = *(_WORD *)a3;
    memmove(v12, a3[1], v11);
    NtfsUpdateCcbsForLcbMove(a1, a2, 0LL, a3);
  }
}
