/*
 * XREFs of __security_check_cookie @ 0x1C0013480
 * Callers:
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C00013B0 (UsbDevice_EndpointsConfigureFromHub.c)
 *     Controller_PurgeTransportChangeNotifications @ 0x1C00016BC (Controller_PurgeTransportChangeNotifications.c)
 *     UsbDevice_DisableFromHub @ 0x1C0001A14 (UsbDevice_DisableFromHub.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00028A0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_ResetFromHub @ 0x1C00044E8 (UsbDevice_ResetFromHub.c)
 *     McTemplateK0ppqp_EtwWriteTransfer @ 0x1C000490C (McTemplateK0ppqp_EtwWriteTransfer.c)
 *     UrbHandler_Legacy_ControlTransferEx @ 0x1C0005170 (UrbHandler_Legacy_ControlTransferEx.c)
 *     Etw_ClassVendorUrbDispatch @ 0x1C00055D0 (Etw_ClassVendorUrbDispatch.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C00057B0 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0ppqq_EtwWriteTransfer @ 0x1C0005880 (McTemplateK0ppqq_EtwWriteTransfer.c)
 *     McTemplateK0ppppphnNR5q_EtwWriteTransfer @ 0x1C0005920 (McTemplateK0ppppphnNR5q_EtwWriteTransfer.c)
 *     UrbHandler_Legacy_ControlTransfer @ 0x1C0005A20 (UrbHandler_Legacy_ControlTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_IsochTransfer @ 0x1C0005C60 (UrbHandler_USBPORTStyle_Legacy_IsochTransfer.c)
 *     McTemplateK0ppppphnNR5_EtwWriteTransfer @ 0x1C0006000 (McTemplateK0ppppphnNR5_EtwWriteTransfer.c)
 *     Etw_UrbComplete @ 0x1C0006670 (Etw_UrbComplete.c)
 *     McTemplateK0pppppnq_EtwWriteTransfer @ 0x1C0006950 (McTemplateK0pppppnq_EtwWriteTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer @ 0x1C0006A20 (UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer.c)
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x1C0006C80 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     Etw_TransferXrbDispatch @ 0x1C00082F0 (Etw_TransferXrbDispatch.c)
 *     McTemplateK0pqqqqqqqsssz_EtwWriteTransfer @ 0x1C0008A38 (McTemplateK0pqqqqqqqsssz_EtwWriteTransfer.c)
 *     McTemplateK0pppn_EtwWriteTransfer @ 0x1C0008C2C (McTemplateK0pppn_EtwWriteTransfer.c)
 *     Etw_GetSetDescriptorUrbDispatch @ 0x1C0008EF0 (Etw_GetSetDescriptorUrbDispatch.c)
 *     RootHub_EvtControlTxHandler @ 0x1C000A2E0 (RootHub_EvtControlTxHandler.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C000B270 (RootHub_EvtInterruptTxHandler.c)
 *     McTemplateK0ppz_EtwWriteTransfer @ 0x1C000C764 (McTemplateK0ppz_EtwWriteTransfer.c)
 *     McTemplateK0pppqqQ6_EtwWriteTransfer @ 0x1C000E66C (McTemplateK0pppqqQ6_EtwWriteTransfer.c)
 *     UsbDevice_Create @ 0x1C000EBF0 (UsbDevice_Create.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C000F780 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     Etw_EnableCallback @ 0x1C000FCF0 (Etw_EnableCallback.c)
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1C0011170 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 *     UsbDevice_EvtRemoteWakeRequestCancel @ 0x1C00113B0 (UsbDevice_EvtRemoteWakeRequestCancel.c)
 *     Etw_GetMsFeatureUrbDispatch @ 0x1C0013374 (Etw_GetMsFeatureUrbDispatch.c)
 *     DriverEntry @ 0x1C00134D0 (DriverEntry.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C0015BC8 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     RootHub_StaticPdoSetup @ 0x1C00164B4 (RootHub_StaticPdoSetup.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C0018180 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     UsbDevice_GetUsbDeviceCharacteristics @ 0x1C001844C (UsbDevice_GetUsbDeviceCharacteristics.c)
 *     Endpoint_SetPriority @ 0x1C00194D0 (Endpoint_SetPriority.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C0019C90 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_GetTransportCharacteristics @ 0x1C001A8E8 (Controller_GetTransportCharacteristics.c)
 *     Controller_RegisterTransportCharacteristicsChangeNotification @ 0x1C001AEB0 (Controller_RegisterTransportCharacteristicsChangeNotification.c)
 *     Controller_UnregisterTransportCharacteristicsChangeNotification @ 0x1C001B600 (Controller_UnregisterTransportCharacteristicsChangeNotification.c)
 *     UcxControllerGetDeviceCapabilities @ 0x1C001BB94 (UcxControllerGetDeviceCapabilities.c)
 *     _UcxControllerCreate @ 0x1C001C1C0 (_UcxControllerCreate.c)
 *     Etw_GetConfigurationUrbDispatch @ 0x1C0021310 (Etw_GetConfigurationUrbDispatch.c)
 *     Etw_GetInterfaceUrbDispatch @ 0x1C0021410 (Etw_GetInterfaceUrbDispatch.c)
 *     Etw_GetStatusUrbDispatch @ 0x1C0021510 (Etw_GetStatusUrbDispatch.c)
 *     Etw_SetClearFeatureUrbDispatch @ 0x1C002165C (Etw_SetClearFeatureUrbDispatch.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1C0021F80 (McTemplateK0_EtwWriteTransfer.c)
 *     Wmi_Create @ 0x1C0021FC4 (Wmi_Create.c)
 *     __GSHandlerCheckCommon @ 0x1C002279C (__GSHandlerCheckCommon.c)
 *     wil_details_UpdateFeatureConfiguredStates @ 0x1C00307AC (wil_details_UpdateFeatureConfiguredStates.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x1C00320D8 (wil_details_PopulateInitialConfiguredFeatureStates.c)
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
