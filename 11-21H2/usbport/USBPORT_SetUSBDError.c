/*
 * XREFs of USBPORT_SetUSBDError @ 0x1C0005AC8
 * Callers:
 *     USBPORTBUSIF_ResumeRootHub @ 0x1C0001E60 (USBPORTBUSIF_ResumeRootHub.c)
 *     USBPORT_ProcessURB @ 0x1C0003450 (USBPORT_ProcessURB.c)
 *     MPf_SetWakeOnConnect @ 0x1C0004B20 (MPf_SetWakeOnConnect.c)
 *     USBPORT_CloneDevice @ 0x1C0006E00 (USBPORT_CloneDevice.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1C0007B9C (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C0007D18 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_SendCommand @ 0x1C00080D0 (USBPORT_SendCommand.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C0010F24 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_OpenEndpoint @ 0x1C0012B54 (USBPORT_OpenEndpoint.c)
 *     MPx_InitializeHsbEndpoint @ 0x1C00138D4 (MPx_InitializeHsbEndpoint.c)
 *     MPx_InitializeHsbController @ 0x1C0027098 (MPx_InitializeHsbController.c)
 *     MPx_InitializeHsbTt @ 0x1C002717C (MPx_InitializeHsbTt.c)
 *     USBPORT_StartDevice @ 0x1C00296D8 (USBPORT_StartDevice.c)
 *     USBPORT_GetCurrentFrame @ 0x1C0038400 (USBPORT_GetCurrentFrame.c)
 *     USBPORT_InvalidFunction @ 0x1C0038630 (USBPORT_InvalidFunction.c)
 *     USBPORT_IsochTransfer @ 0x1C00386B0 (USBPORT_IsochTransfer.c)
 *     USBPORT_NotSupported @ 0x1C0038D40 (USBPORT_NotSupported.c)
 *     USBPORT_SCT_GetStatus @ 0x1C0039240 (USBPORT_SCT_GetStatus.c)
 *     USBPORT_SyncClearStall @ 0x1C0039750 (USBPORT_SyncClearStall.c)
 *     USBPORT_SyncResetPipe @ 0x1C0039850 (USBPORT_SyncResetPipe.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x1C00399B0 (USBPORT_SyncResetPipeAndClearStall.c)
 *     USBPORT_SendCommandEx @ 0x1C003B28C (USBPORT_SendCommandEx.c)
 *     USBPORT_InternalOpenInterface @ 0x1C0040324 (USBPORT_InternalOpenInterface.c)
 *     USBPORT_SelectConfiguration @ 0x1C0040B30 (USBPORT_SelectConfiguration.c)
 *     USBPORT_SelectInterface @ 0x1C0040F80 (USBPORT_SelectInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_SetUSBDError(__int64 a1, int a2)
{
  if ( a1 )
    *(_DWORD *)(a1 + 4) = a2;
  switch ( a2 )
  {
    case -2147483136:
    case -2147482880:
    case -2147482112:
    case -1073739264:
      return 3221225485LL;
    case -1073738240:
      return 3221225659LL;
    case -1073737728:
      return 3221225626LL;
    case -1073713152:
      return 3221225629LL;
    case -1073676288:
      return 3221225760LL;
  }
  return a2 != 0 ? 0xC0000001 : 0;
}
