/*
 * XREFs of MmGetMinWsPagePriority
 * Callers:
 *     KiVerifyXcpt15
 *     MiCommitPageTablesForVad
 *     MiComputeProcessUserVa
 *     MiReturnPageTablePageCommitment
 *     MiUnloadSystemImage
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     PspUpdateJobEffectivePriorityLimits
 *     XmEmulateStream
 * Callees:
 *     <none>
 */

__int64 MmGetMinWsPagePriority()
{
  return 1LL;
}
