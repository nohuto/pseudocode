/*
 * XREFs of ExRebootSystemForRecovery
 * Callers:
 *     KiDeferredBugcheckRecoveryWorker
 *     NtShutdownSystem
 * Callees:
 *     CmShutdownSystem
 *     ExNotifyWithProcessing
 *     KeRebootSystemForRecovery
 */

void __fastcall ExRebootSystemForRecovery(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx

  if ( PnpKsrCallbackObject )
  {
    CmShutdownSystem(0, a2);
    CmShutdownSystem(1u, v2);
    ExNotifyWithProcessing((__int64)PnpKsrCallbackObject, 10LL, 0LL, 0LL);
    ExNotifyWithProcessing((__int64)PnpKsrCallbackObject, 15LL, 0LL, 0LL);
    ExNotifyWithProcessing((__int64)PnpKsrCallbackObject, 20LL, 0LL, 0LL);
    ExNotifyWithProcessing((__int64)PnpKsrCallbackObject, 22LL, 0LL, 0LL);
    ExNotifyWithProcessing((__int64)PnpKsrCallbackObject, 25LL, 0LL, 0LL);
    KeRebootSystemForRecovery();
  }
}
