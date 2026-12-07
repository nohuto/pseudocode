/*
 * XREFs of PsReturnProcessPagedPoolQuota
 * Callers:
 *     AlpcpReleasePagedPoolQuota
 *     ExpAllocateHandleTable
 *     ExpFreeHandleTable
 *     ExpFreeTablePagedPool
 *     FsRtlCancelNotify
 *     FsRtlNotifyCleanupOneEntry
 *     FsRtlNotifyCompleteIrp
 *     FsRtlNotifyFilterReportChange
 *     FsRtlNotifyFilterReportChangeLiteEx
 *     LpcExitProcess
 *     MiPerformVadSplitting
 *     MiReturnVadCharges
 *     MiReturnVadQuota
 * Callees:
 *     PspReturnQuota
 */

signed __int64 __fastcall PsReturnProcessPagedPoolQuota(ULONG_PTR a1, ULONG_PTR a2)
{
  signed __int64 result; // rax

  if ( (PEPROCESS)a1 != PsInitialSystemProcess )
  {
    return PspReturnQuota(*(char **)(a1 + 1384), a1, 1, a2);
  }
  return result;
}
