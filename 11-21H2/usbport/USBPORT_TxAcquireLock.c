/*
 * XREFs of USBPORT_TxAcquireLock @ 0x1C0010CF0
 * Callers:
 *     USBPORT_AbortAllTransfers @ 0x1C0004C64 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0009D80 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C000A4C0 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C000BE10 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_ClosePipe @ 0x1C001413C (USBPORT_ClosePipe.c)
 *     USBPORT_Xdpc_Disable @ 0x1C0027428 (USBPORT_Xdpc_Disable.c)
 *     USBPORT_Xdpc_Enable @ 0x1C00274CC (USBPORT_Xdpc_Enable.c)
 *     USBPORT_Xdpc_InitDpc @ 0x1C0027564 (USBPORT_Xdpc_InitDpc.c)
 *     USBPORT_Xdpc_Signal @ 0x1C0027670 (USBPORT_Xdpc_Signal.c)
 *     USBPORT_AxCsqAcquireLock @ 0x1C0032320 (USBPORT_AxCsqAcquireLock.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x1C00323A0 (USBPORT_AxCsqCompleteCanceledIrp.c)
 *     USBPORTSVC_Rh_Complete @ 0x1C0036860 (USBPORTSVC_Rh_Complete.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1C003A5D0 (USBPORT_ClearTtCommandCallback.c)
 * Callees:
 *     USBPORT_AcquireEpListLock @ 0x1C00104A8 (USBPORT_AcquireEpListLock.c)
 */

KIRQL __fastcall USBPORT_TxAcquireLock(__int64 a1, __int64 a2)
{
  KIRQL v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  USBPORT_AcquireEpListLock(a1, &v4);
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 1;
  return v4;
}
