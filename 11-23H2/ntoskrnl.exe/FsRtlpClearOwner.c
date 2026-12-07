/*
 * XREFs of FsRtlpClearOwner
 * Callers:
 *     FsRtlCheckOplockEx2
 *     FsRtlpAcknowledgeOplockBreak
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpCancelExclusiveIrp
 *     FsRtlpOpBatchBreakClosePending
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockBreakToII
 *     FsRtlpOplockBreakToNone
 *     FsRtlpOplockCleanup
 *     FsRtlpOplockFsctrlInternal
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 *     FsRtlUninitializeOplock
 * Callees:
 *     ObDereferenceObjectDeferDeleteWithTag
 */

void __fastcall FsRtlpClearOwner(__int64 a1, __int64 a2)
{
  void *v3; // rcx

  if ( a2 )
  {
    v3 = *(void **)(a2 + 40);
    *(_QWORD *)(a2 + 40) = 0LL;
    *(_QWORD *)(a2 + 32) = 0LL;
  }
  else
  {
    v3 = *(void **)(a1 + 24);
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  if ( v3 )
  {
    ObDereferenceObjectDeferDeleteWithTag(v3, 'tlfD');
  }
}
