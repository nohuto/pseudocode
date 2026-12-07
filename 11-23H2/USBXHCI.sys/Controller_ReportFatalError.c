/*
 * XREFs of Controller_ReportFatalError
 * Callers:
 *     Controller_LowerAndTrackIrql
 *     Controller_SetControllerGone
 *     Isoch_WdfEvtIoQueueReadyNotification
 *     RootHub_UcxEvtClearPortFeature
 *     UsbDevice_EnableCompletion
 *     UsbDevice_QueueConfigureEndpointEvent
 * Callees:
 *     Controller_ReportFatalErrorEx
 */

void __fastcall Controller_ReportFatalError(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  Controller_ReportFatalErrorEx(a1, a2, a3, a4, 0LL, a5, a6, a7);
}
