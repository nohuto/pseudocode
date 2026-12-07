/*
 * XREFs of MmIsSessionAddress
 * Callers:
 *     CmFcpInitializeChangeSubscription
 *     CmFcpInitializeFeatureUsageProviderSubscription
 *     CmpIsBufferGloballyVisible
 *     EtwpInitializeRegEntry
 *     ExpDebuggerWorker
 *     IopLiveDumpMarkLoadedModuleList
 *     KdpQueryMemory
 *     KiLockExtendedServiceTable
 *     KseDriverLoadImage
 *     KseDriverUnloadImage
 *     MmEnumerateSystemImages
 *     PnpInitializeNotifyEntry
 *     PnpNotifyDriverCallback
 *     PspTlsAlloc
 *     VfDriverEnableVerifierForAll
 *     VfMiscIoInitializeWorkItem_Entry
 *     VfThunkApplyPristineToAllSession
 *     VfThunkApplyWdmThunkToAllSession
 *     ViMiscValidateSynchronizationObject
 *     ViPtLogStackTrace
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MmIsSessionAddress(__int64 a1)
{
  return (unsigned __int64)(a1 - qword_140C65AA8) < 0x8000000000LL;
}
