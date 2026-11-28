/*
 * XREFs of USBPORT_AcquireEpListLock @ 0x1C00104A8
 * Callers:
 *     USBPORT_RhIntrEp_CompleteCanceled_TxqIrp @ 0x1C00063B0 (USBPORT_RhIntrEp_CompleteCanceled_TxqIrp.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000D470 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0010060 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_Core_FlushController @ 0x1C0010164 (USBPORT_Core_FlushController.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C00109C8 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_TxAcquireLock @ 0x1C0010CF0 (USBPORT_TxAcquireLock.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C0010F24 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_Core_WalkEndpointList @ 0x1C001127C (USBPORT_Core_WalkEndpointList.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C00117B0 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_HcReset @ 0x1C0028E14 (USBPORT_HcReset.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C002AB80 (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003E628 (USBPORT_UserGetBandwidthInformation.c)
 * Callees:
 *     <none>
 */

KIRQL __fastcall USBPORT_AcquireEpListLock(__int64 a1, KIRQL *a2)
{
  ULONG_PTR v2; // rbx
  KIRQL result; // al

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  result = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4608));
  *(_DWORD *)(v2 + 4616) = 1;
  *a2 = result;
  return result;
}
