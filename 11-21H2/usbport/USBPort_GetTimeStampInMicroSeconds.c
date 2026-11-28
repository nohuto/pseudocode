/*
 * XREFs of USBPort_GetTimeStampInMicroSeconds @ 0x1C003D188
 * Callers:
 *     USBPORT_ProcessURB @ 0x1C0003450 (USBPORT_ProcessURB.c)
 *     USBPORT_AsyncTimerDpc @ 0x1C0007820 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C0008870 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C0009680 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0009D80 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C000DAD0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C00165E0 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C0016850 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C0016AC0 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C0016D30 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_IsrDpc @ 0x1C0016FA0 (USBPORT_IsrDpc.c)
 *     USBPORT_SimulateInterruptDpc @ 0x1C0017C90 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_HcReset @ 0x1C0028E14 (USBPORT_HcReset.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x1C002A980 (USBPORT_SurpriseRemoveDpc.c)
 * Callees:
 *     <none>
 */

LARGE_INTEGER USBPort_GetTimeStampInMicroSeconds()
{
  LARGE_INTEGER result; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  result = KeQueryPerformanceCounter(&PerformanceFrequency);
  if ( PerformanceFrequency.QuadPart )
    return (LARGE_INTEGER)(((1000000 * HIDWORD(result.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                         + (((1000000 * HIDWORD(result.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                          + 1000000LL * result.LowPart)
                         / PerformanceFrequency.QuadPart);
  return result;
}
