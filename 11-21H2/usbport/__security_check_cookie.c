/*
 * XREFs of __security_check_cookie @ 0x1C00190C0
 * Callers:
 *     USBPORT_FdoDevicePowerState @ 0x1C0002CAC (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_ProcessURB @ 0x1C0003450 (USBPORT_ProcessURB.c)
 *     USBPORTSVC_InvalidateRootHub @ 0x1C00047E0 (USBPORTSVC_InvalidateRootHub.c)
 *     USBPORT_PdoPnP @ 0x1C0005228 (USBPORT_PdoPnP.c)
 *     USBPORT_TxCsqInsertIrpEx @ 0x1C0005B50 (USBPORT_TxCsqInsertIrpEx.c)
 *     USBPORT_SetDevH_IdleReadyState @ 0x1C0006C14 (USBPORT_SetDevH_IdleReadyState.c)
 *     USBPORT_AsyncTimerDpc @ 0x1C0007820 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C0008870 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C0008B50 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C0009680 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0009D80 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C000A820 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_ControlTransfer @ 0x1C000D380 (USBPORT_ControlTransfer.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C000DAD0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_Xdpc_InsertQueueDpc @ 0x1C000F220 (USBPORT_Xdpc_InsertQueueDpc.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000FC50 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C00109C8 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C0010D28 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x1C0011450 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_EtwWriteHcData1 @ 0x1C0011A5C (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x1C0013854 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     USBPORT_EtwWriteHcDeviceData1 @ 0x1C00145E0 (USBPORT_EtwWriteHcDeviceData1.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C00165E0 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C0016850 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C0016AC0 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C0016D30 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_IsrDpc @ 0x1C0016FA0 (USBPORT_IsrDpc.c)
 *     USBPORTSVC_CompleteTransfer @ 0x1C0017450 (USBPORTSVC_CompleteTransfer.c)
 *     USBPORT_SimulateInterruptDpc @ 0x1C0017C90 (USBPORT_SimulateInterruptDpc.c)
 *     __GSHandlerCheckCommon @ 0x1C001915C (__GSHandlerCheckCommon.c)
 *     MPf_GetHcCapabilities @ 0x1C0026518 (MPf_GetHcCapabilities.c)
 *     USBPORT_GetGlobalHacks @ 0x1C00284E4 (USBPORT_GetGlobalHacks.c)
 *     USBPORT_HcReset @ 0x1C0028E14 (USBPORT_HcReset.c)
 *     USBPORT_IsCompanionController @ 0x1C00290C8 (USBPORT_IsCompanionController.c)
 *     USBPORT_StartDevice @ 0x1C00296D8 (USBPORT_StartDevice.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x1C002A980 (USBPORT_SurpriseRemoveDpc.c)
 *     USBPORT_GetControllerNodeInfo @ 0x1C002CE58 (USBPORT_GetControllerNodeInfo.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x1C002CF8C (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_WmiLogEvent @ 0x1C002D2A4 (USBPORT_WmiLogEvent.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C002E280 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_GetIdString @ 0x1C0034074 (USBPORT_GetIdString.c)
 *     USBPORT_IsEnumeratorEqual @ 0x1C0035310 (USBPORT_IsEnumeratorEqual.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1C00353D4 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C00369F0 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_HardResetRootPdo @ 0x1C00370D0 (USBPORT_HardResetRootPdo.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x1C0037250 (USBPORT_HcDisconnectRootHubPorts.c)
 *     USBPORT_HcReconnectRootHubPorts @ 0x1C003738C (USBPORT_HcReconnectRootHubPorts.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003BAC0 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteHcData2 @ 0x1C003BB98 (USBPORT_EtwWriteHcData2.c)
 *     USBPORT_EtwWriteHcData3 @ 0x1C003BC70 (USBPORT_EtwWriteHcData3.c)
 *     USBPORT_EtwWriteHcData5 @ 0x1C003BD58 (USBPORT_EtwWriteHcData5.c)
 *     USBPORT_EtwWriteHcDevice @ 0x1C003BE64 (USBPORT_EtwWriteHcDevice.c)
 *     USBPORT_EtwWriteHcDeviceData3 @ 0x1C003BF28 (USBPORT_EtwWriteHcDeviceData3.c)
 *     USBPORT_EtwWriteHcDeviceData4 @ 0x1C003C02C (USBPORT_EtwWriteHcDeviceData4.c)
 *     USBPORT_EtwWriteHcDeviceData6 @ 0x1C003C144 (USBPORT_EtwWriteHcDeviceData6.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData5 @ 0x1C003C284 (USBPORT_EtwWriteHcDeviceEndpointData5.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData6 @ 0x1C003C3E8 (USBPORT_EtwWriteHcDeviceEndpointData6.c)
 *     USBPORT_Initialize @ 0x1C003C640 (USBPORT_Initialize.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003E628 (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_UserGetControllerInfo_0 @ 0x1C003EA40 (USBPORT_UserGetControllerInfo_0.c)
 *     USBPORT_UserSendOnePacket @ 0x1C003F514 (USBPORT_UserSendOnePacket.c)
 *     USBPORT_ValidateRootPortApi @ 0x1C003FB04 (USBPORT_ValidateRootPortApi.c)
 *     USBPORTRTPM_RequestDx @ 0x1C0041CCC (USBPORTRTPM_RequestDx.c)
 *     USBPORT_RuntimePMRegister @ 0x1C0042120 (USBPORT_RuntimePMRegister.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1C00510E0 (USBPORT_MakeHcdDeviceName.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
