/*
 * XREFs of TR_QueueDpcForTransferCompletion
 * Callers:
 *     Bulk_EP_OkToReclaimTransfersOnCancel
 *     Bulk_EP_ReclaimTransfers
 *     Bulk_WdfEvtIoCanceledOnQueue
 *     Bulk_WdfEvtRequestCancel
 *     Control_EP_OkToReclaimTransfersOnCancel
 *     Control_EP_ReclaimTransfers
 *     Control_EP_StartMapping
 *     Control_WdfEvtRequestCancel
 *     Control_WdfEvtTimerForTransferTimeout
 *     Isoch_EP_OkToReclaimTransfersOnCancel
 *     Isoch_EP_ReclaimTransfers
 *     Isoch_Transfer_Complete
 *     Isoch_Transfer_CompleteCancelable
 *     Isoch_WdfEvtIoCanceledOnQueue
 *     Isoch_WdfEvtRequestCancel
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall TR_QueueDpcForTransferCompletion(_QWORD *a1)
{
  if ( *(_BYTE *)(a1[5] + 1161LL) )
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 3040))(
             WdfDriverGlobals,
             a1[11]);
  }
  else
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 896))(WdfDriverGlobals, a1[10]);
  }
}
