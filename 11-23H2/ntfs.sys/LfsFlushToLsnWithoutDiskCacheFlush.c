/*
 * XREFs of LfsFlushToLsnWithoutDiskCacheFlush
 * Callers:
 *     NtfsCommitCurrentTransaction
 *     NtfsCommonFlushBuffers
 *     NtfsCommonWrite
 *     NtfsZeroRangeInStream
 *     TxfPrepareFileForTxfLogging
 * Callees:
 *     LfsFlushToLsnPriv
 *     LfsReleaseLch
 */

__int64 __fastcall LfsFlushToLsnWithoutDiskCacheFlush(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  unsigned int v8; // r15d
  __int64 v9; // rdi

  v8 = 0;
  if ( !a1 || *(_WORD *)a1 != 2049 )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v9 = *(_QWORD *)(a1 + 24);
  if ( v9 )
  {
    if ( (*(_DWORD *)(v9 + 428) & 0x400) == 0 )
    {
      if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v9 + 200) + 8LL)
        || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v9 + 208) + 20LL) )
      {
        ExRaiseStatus(STATUS_ACCESS_DENIED);
      }
      LfsFlushToLsnPriv(*(_QWORD *)(a1 + 24), a2, 0, a3);
    }
    v8 = *(_DWORD *)(v9 + 560);
    if ( a4 )
    {
      *a4 = *(_QWORD *)(v9 + 280);
    }
  }
  LfsReleaseLch(a1);
  return v8;
}
