/*
 * XREFs of TxfCleanupIsoSnapshots
 * Callers:
 *     NtfsCommitCurrentTransaction
 *     NtfsCompleteLargeAllocation
 *     NtfsExtendedCompleteRequestInternal
 *     TxfCompleteRequest
 *     TxfRebuildNamespaceIsolationDuringRecovery
 * Callees:
 *     TxfDereferenceTxfFcb
 */

void __fastcall TxfCleanupIsoSnapshots(_QWORD *Entry)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rcx
  void *v5; // rcx

  if ( Entry )
  {
    v1 = Entry;
    do
    {
      v2 = v1;
      v1 = (_QWORD *)v1[4];
      v3 = v2[5];
      if ( v3 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v3 + 64) + 136LL), 1u);
        --*(_DWORD *)(v2[5] + 28LL);
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v2[5] + 64LL) + 136LL));
      }
      v4 = (_QWORD *)v2[6];
      if ( v4 )
      {
        TxfDereferenceTxfFcb(v4, 0);
      }
      v5 = (void *)v2[2];
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 0);
      }
      ExFreeToPagedLookasideList(&TxfIsoSnapshotLookasideList, v2);
    }
    while ( v1 );
  }
}
