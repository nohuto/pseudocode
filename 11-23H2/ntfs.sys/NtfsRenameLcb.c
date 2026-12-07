/*
 * XREFs of NtfsRenameLcb
 * Callers:
 *     NtfsMoveLinkToNewDir
 *     NtfsRenameLinkInDir
 *     NtfsReplaceLinkInDir
 *     NtfsSetShortNameInfo
 *     TxfDoSetShortNameWork
 * Callees:
 *     ClearFlagInterlocked
 *     memmove
 *     NtfsAdjustDeletedLcbOnFlagChange
 *     NtfsClearRecursiveLcb
 *     NtfsReserveCcbNamesInLcb
 *     NtfsUpdateCcbsForLcbMove
 *     SetFlagInterlocked
 */

void __fastcall NtfsRenameLcb(_LIST_ENTRY *a1, __int64 a2, const void **a3, char a4, char a5)
{
  unsigned int *v5; // rsi
  __int64 v10; // rdi
  size_t v11; // r8
  void *v12; // rcx
  char *PoolWithTag; // r15
  void *v14; // rcx

  v5 = (unsigned int *)(a2 + 4);
  ClearFlagInterlocked((_DWORD *)(a2 + 4), 469762048);
  SetFlagInterlocked(v5, 0x4000000u);
  if ( a5 )
  {
    NtfsClearRecursiveLcb((__int64)a1, a2);
  }
  v10 = *(unsigned __int16 *)a3;
  if ( *(unsigned __int16 *)(a2 + 74) < (unsigned int)v10 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v10 + 66, 'sFtN');
    memmove(PoolWithTag, *(const void **)(a2 + 192), *(unsigned __int16 *)(a2 + 74) + 66LL);
    v14 = *(void **)(a2 + 192);
    if ( v14 != (void *)(a2 + 144) )
    {
      ExFreePoolWithTag(v14, 0);
    }
    *(_QWORD *)(a2 + 192) = PoolWithTag;
    *(_QWORD *)(a2 + 80) = PoolWithTag + 66;
    *(_WORD *)(a2 + 74) = v10;
  }
  SetFlagInterlocked(v5, 0x8000000u);
  NtfsReserveCcbNamesInLcb(a1, a2, 0LL, v10);
  if ( !a5 )
  {
    NtfsAdjustDeletedLcbOnFlagChange(a2, a4);
    SetFlagInterlocked(v5, 0x10000000u);
    v11 = *(unsigned __int16 *)a3;
    *(_BYTE *)(*(_QWORD *)(a2 + 192) + 64LL) = *(unsigned __int16 *)a3 >> 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) = a4;
    v12 = *(void **)(a2 + 80);
    *(_WORD *)(a2 + 72) = *(_WORD *)a3;
    memmove(v12, a3[1], v11);
    NtfsUpdateCcbsForLcbMove((__int64)a1, a2, 0LL, a3);
  }
}
