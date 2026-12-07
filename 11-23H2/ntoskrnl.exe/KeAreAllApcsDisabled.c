/*
 * XREFs of KeAreAllApcsDisabled
 * Callers:
 *     CcGetDeviceGuid
 *     EtwpEnumerateAddressSpace
 *     EtwpTraceImageUnloadApc
 *     IopCopyCompleteReadIrp
 *     IopfCompleteRequest
 *     MmFlushVirtualMemory
 *     NtSetInformationWorkerFactory
 *     NtWaitForWorkViaWorkerFactory
 *     ObfDereferenceObject
 *     PerfLogImageUnload
 *     PnpIsSafeToExamineUserModeTeb
 *     PsCallImageNotifyRoutines
 *     sub_1403E8970
 *     ViZwCheckApcRequirement
 * Callees:
 *     KeAreInterruptsEnabled
 */

BOOLEAN KeAreAllApcsDisabled(void)
{
  return KeGetCurrentThread()->SpecialApcDisable || !KeAreInterruptsEnabled() || KeGetCurrentIrql();
}
