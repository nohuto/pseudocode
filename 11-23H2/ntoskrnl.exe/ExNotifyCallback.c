/*
 * XREFs of ExNotifyCallback
 * Callers:
 *     AlpcpCompleteDispatchMessage
 *     KiFilterFiberContext
 *     NtNotifyChangeSession
 *     NtPowerInformation
 *     Phase1InitializationIoReady
 *     PnprLockPagesForReplace
 *     PnprUnlockPagesForReplace
 *     PopBroadcastLegacyLidSwitchChangeCallback
 *     PopDispatchAcDcCallback
 *     PopDispatchCallback
 *     PopNotifyCallbacksPreSleep
 *     PopUnlockAfterSleepWorker
 *     SLSendPolicyChangeNotifications
 * Callees:
 *     ExNotifyWithProcessing
 */

void __stdcall ExNotifyCallback(PVOID CallbackObject, PVOID Argument1, PVOID Argument2)
{
  ExNotifyWithProcessing((__int64)CallbackObject, (__int64)Argument1, (__int64)Argument2, 0LL);
}
