/*
 * XREFs of NtfsRenameLcb @ 0x1C00E82B8
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C00E4880 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00E7E08 (NtfsRenameLinkInDir.c)
 *     NtfsReplaceLinkInDir @ 0x1C02259DC (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C02263E8 (NtfsSetShortNameInfo.c)
 *     TxfDoSetShortNameWork @ 0x1C028B4DC (TxfDoSetShortNameWork.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x1C000CF30 (NtfsUpdateCcbsForLcbMove.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     NtfsClearRecursiveLcb @ 0x1C00E6584 (NtfsClearRecursiveLcb.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C00E8490 (NtfsReserveCcbNamesInLcb.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C00E865C (NtfsAdjustDeletedLcbOnFlagChange.c)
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
