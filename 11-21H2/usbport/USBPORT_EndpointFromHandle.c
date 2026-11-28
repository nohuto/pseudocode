/*
 * XREFs of USBPORT_EndpointFromHandle @ 0x1C00076C8
 * Callers:
 *     USBPORT_Core_TimeoutAllTransfers @ 0x1C0001160 (USBPORT_Core_TimeoutAllTransfers.c)
 *     USBPORT_ProcessURB @ 0x1C0003450 (USBPORT_ProcessURB.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x1C00046D8 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0004C64 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_AddPipeHandle @ 0x1C0004E50 (USBPORT_AddPipeHandle.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x1C0005910 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORT_Core_iAbortEndpoint @ 0x1C000621C (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_DeviceHasQueuedTransfers @ 0x1C00067DC (USBPORT_DeviceHasQueuedTransfers.c)
 *     USBPORT_CloneDevice @ 0x1C0006E00 (USBPORT_CloneDevice.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1C0007B9C (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C0007D18 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_SendCommand @ 0x1C00080D0 (USBPORT_SendCommand.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C00084A0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C0008870 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0009D80 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C000A4C0 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_iCheckAbortList @ 0x1C000EAF0 (USBPORT_Core_iCheckAbortList.c)
 *     USBPORT_Core_iEndpointActive @ 0x1C000F534 (USBPORT_Core_iEndpointActive.c)
 *     USBPORT_Core_iEndpointPaused @ 0x1C000F720 (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0010060 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_ClosePipe @ 0x1C001413C (USBPORT_ClosePipe.c)
 *     USBPORT_InitializeDevice @ 0x1C00142C8 (USBPORT_InitializeDevice.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C002DA30 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C002E280 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_Split_iCancelParentTransfer @ 0x1C0030D2C (USBPORT_Split_iCancelParentTransfer.c)
 *     USBPORTSVC_CompleteIsoTransfer @ 0x1C0031060 (USBPORTSVC_CompleteIsoTransfer.c)
 *     USBPORT_AxCsqRemoveIrp @ 0x1C0032910 (USBPORT_AxCsqRemoveIrp.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x1C0036F10 (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_AllocateForwardProgressContext @ 0x1C0039FB0 (USBPORT_AllocateForwardProgressContext.c)
 *     USBPORT_SendCommandEx @ 0x1C003B28C (USBPORT_SendCommandEx.c)
 *     USBPORT_RundownHostController @ 0x1C003CDD0 (USBPORT_RundownHostController.c)
 *     USBPORT_InternalOpenInterface @ 0x1C0040324 (USBPORT_InternalOpenInterface.c)
 * Callees:
 *     <none>
 */

ULONG_PTR __fastcall USBPORT_EndpointFromHandle(ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR result; // rax

  if ( *(_DWORD *)(BugCheckParameter2 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x66725045uLL, 0LL);
  result = *(_QWORD *)(BugCheckParameter2 + 24);
  if ( *(_DWORD *)(result + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, result, 0x50456368uLL, 0LL);
  return result;
}
