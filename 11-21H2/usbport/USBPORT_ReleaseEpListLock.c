/*
 * XREFs of USBPORT_ReleaseEpListLock @ 0x1C0010468
 * Callers:
 *     USBPORT_AbortAllTransfers @ 0x1C0004C64 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C0009680 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0009D80 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C000A4C0 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C000AF80 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C000B3D0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Xdpc_End @ 0x1C000BB30 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C000BE10 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1C000D050 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000D470 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0010060 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_Core_FlushController @ 0x1C0010164 (USBPORT_Core_FlushController.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C0010F24 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_Core_WalkEndpointList @ 0x1C001127C (USBPORT_Core_WalkEndpointList.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C00117B0 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_ClosePipe @ 0x1C001413C (USBPORT_ClosePipe.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C00165E0 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C0016850 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C0016AC0 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C0016D30 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Xdpc_Disable @ 0x1C0027428 (USBPORT_Xdpc_Disable.c)
 *     USBPORT_Xdpc_Enable @ 0x1C00274CC (USBPORT_Xdpc_Enable.c)
 *     USBPORT_Xdpc_InitDpc @ 0x1C0027564 (USBPORT_Xdpc_InitDpc.c)
 *     USBPORT_Xdpc_Signal @ 0x1C0027670 (USBPORT_Xdpc_Signal.c)
 *     USBPORT_HcReset @ 0x1C0028E14 (USBPORT_HcReset.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C002AB80 (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x1C00323A0 (USBPORT_AxCsqCompleteCanceledIrp.c)
 *     USBPORT_AxCsqReleaseLock @ 0x1C0032890 (USBPORT_AxCsqReleaseLock.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1C003A5D0 (USBPORT_ClearTtCommandCallback.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003E628 (USBPORT_UserGetBandwidthInformation.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_ReleaseEpListLock(__int64 a1, KIRQL a2)
{
  ULONG_PTR v2; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v2 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4608), a2);
}
