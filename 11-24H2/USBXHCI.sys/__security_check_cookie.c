/*
 * XREFs of __security_check_cookie
 * Callers:
 *     __GSHandlerCheckCommon
 *     Bulk_TransferData_Initialize
 *     Command_PrepareHardware
 *     CommonBuffer_AcquireCommonBufferFromPhysicalAddress
 *     Control_WdfEvtIoCanceledOnQueue
 *     Control_WdfEvtIoDefault
 *     Controller_ConfigureSxWakeSettings
 *     Controller_Create
 *     Controller_CreateSecureObject
 *     Controller_CreateWdfDevice
 *     Controller_DestroySecureObject
 *     Controller_DriverInstalledDueToCompatibleIdMatch
 *     Controller_ExecuteDSM
 *     Controller_GetDeviceEnumerator
 *     Controller_InitiateRecovery
 *     Controller_LogDiagnosticsOnD0Exit
 *     Controller_PopulateDeviceFlagsFromKse
 *     Controller_PopulateHardwareVerifierFlags
 *     Controller_RetrieveAcpiData
 *     Controller_RetrievePciData
 *     Controller_SetDeviceDescription
 *     Controller_SetLogIdentifier
 *     Controller_TelemetryAddControllerData
 *     Controller_TelemetryReport
 *     Controller_UcxEvtReset
 *     Controller_UpdateIdleTimeout
 *     Controller_WdfEvtDeviceAdd
 *     Controller_WdfEvtDeviceD0Entry
 *     Controller_WdfEvtDevicePrepareHardware
 *     ControllerPreInterruptsDisableAcpiCallout
 *     Counter_CreateCommonBufferInstance
 *     Counter_CreateInterrupterInstance
 *     Counter_CreateTransferRingInstance
 *     Crashdump_Initialize
 *     Crashdump_UcxEvtGetDumpData
 *     Device_QueryCapabilities
 *     DriverEntry
 *     Endpoint_Enable
 *     Endpoint_EndpointStaticStreamsDisableCompletion
 *     Endpoint_EndpointStaticStreamsEnableCompletion
 *     Endpoint_SetLogIdentifier
 *     Endpoint_SM_ResetEndpoint
 *     Endpoint_SM_ShouldReconfigureEndpointOnResetWhenNotHalted
 *     Endpoint_UcxEvtDefaultEndpointUpdate
 *     Endpoint_UcxEvtEndpointStaticStreamsDisable
 *     Endpoint_UcxEvtEndpointStaticStreamsEnable
 *     Etw_ControllerRundown
 *     Etw_DeviceCreate
 *     Etw_DeviceDelete
 *     Etw_DeviceRundown
 *     Etw_DeviceUpdate
 *     Etw_EnableCallback
 *     Etw_ReportControllerHealthWithPortInfo
 *     Etw_ReportControllerHealthWithPortInfoWithVelocityDisabled
 *     Etw_StartDeviceFail
 *     Interrupter_DeferredWorkProcessor
 *     Interrupter_FilterAllMSIResources
 *     Interrupter_FilterMessageDescriptors
 *     Interrupter_PrepareInterrupter
 *     Interrupter_UpdateERDP
 *     Isoch_TransferData_Initialize
 *     Isoch_WdfEvtIoCanceledOnQueue
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pjqq_EtwWriteTransfer
 *     McTemplateK0pn_EtwWriteTransfer
 *     McTemplateK0ppb16_EtwWriteTransfer
 *     McTemplateK0ppb16qu_EtwWriteTransfer
 *     McTemplateK0ppb16u_EtwWriteTransfer
 *     McTemplateK0pppnnn_EtwWriteTransfer
 *     McTemplateK0pppqqQ6qqqqntttuuuqttttU32U32_EtwWriteTransfer
 *     McTemplateK0pppxsb16b16_EtwWriteTransfer
 *     McTemplateK0ppqqqq_EtwWriteTransfer
 *     McTemplateK0pptqqqq_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqqh_EtwWriteTransfer
 *     McTemplateK0pqqhq_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqsssxqqqt_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqsssxqqqtn_EtwWriteTransfer
 *     McTemplateK0pqqt_EtwWriteTransfer
 *     McTemplateK0pquuqqqqqqsssxqqqttqqqqtxxqqqqqqqqqqn_EtwWriteTransfer
 *     McTemplateK0pquuqqqqqqsssxqqqttqqqqtxxqqqqqqqqqqnn_EtwWriteTransfer
 *     McTemplateK0pqzr1q_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 *     McTemplateK0ptqqp_EtwWriteTransfer
 *     McTemplateK0pzquuqqqqqqsssxqq_EtwWriteTransfer
 *     McTemplateK0pzquuqqqqqqsssxqqqxx_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     McTemplateK0qqx_EtwWriteTransfer
 *     McTemplateK0qzq_EtwWriteTransfer
 *     McTemplateK0uqq_EtwWriteTransfer
 *     McTemplateK0uqqq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredWorker
 *     Register_CreateSecureObject
 *     Register_MapSecureMmio
 *     Register_ParseCapabilityRegister
 *     Register_PrepareHardware
 *     Register_ReadSecureMmio
 *     Register_SaveRestoreCHTNonArchitecturalRegisters
 *     Register_UnmapSecureMmio
 *     Register_WriteSecureMmio
 *     RootHub_PrepareHardware
 *     RootHub_UcxEvtClearHubFeature
 *     RootHub_UcxEvtClearPortFeature
 *     RootHub_UcxEvtGet20PortInfo
 *     RootHub_UcxEvtGet30PortInfo
 *     RootHub_UcxEvtGetHubStatus
 *     RootHub_UcxEvtGetInfo
 *     RootHub_UcxEvtGetPortErrorCount
 *     RootHub_UcxEvtGetPortStatus
 *     RootHub_UcxEvtInterruptTransfer
 *     RootHub_UcxEvtSetHubFeature
 *     RootHub_UcxEvtSetPortFeature
 *     SecureChannel_SendRequestSynchronously
 *     SecureDmaEnabler_CreateSecureObject
 *     SecureDmaEnabler_MapMemory
 *     SecureDmaEnabler_Unmap
 *     TelemetryData_CreateReport
 *     TelemetryData_pCreateDumpFile
 *     TelemetryData_pInitWerContext
 *     TR_AcquireSecureSegments
 *     TR_CreateSecureObject
 *     TR_FreeSecureTransferSegments
 *     TR_InitializeTransferSegment
 *     TR_SendCompleteStageRequest
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     UsbDevice_EnableCompletion
 *     UsbDevice_EndpointsConfigureCompletion
 *     UsbDevice_SetAddressCompletion
 *     UsbDevice_UcxEvtAddress
 *     UsbDevice_UcxEvtDeviceAdd
 *     UsbDevice_UcxEvtDisable
 *     UsbDevice_UcxEvtEnable
 *     UsbDevice_UcxEvtEndpointsConfigure
 *     UsbDevice_UcxEvtHubInfo
 *     UsbDevice_UcxEvtReset
 *     UsbDevice_UcxEvtUpdate
 *     UsbDevice_UpdateCompletion
 *     WerKernelSubmitReport
 *     WerStartSystemErrorHandler
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 *     wil_details_PopulateInitialConfiguredFeatureStates
 *     wil_details_RecordCachedUsage
 *     wil_details_UpdateFeatureConfiguredStates
 *     wil_RtlStagingConfig_QueryFeatureState
 *     Wmi_Create
 *     XilCommand_AllocateSecureResources
 *     XilCommand_CreateSecureObject
 *     XilCommand_FreeSecureResources
 *     XilCommand_InitializeSecureResources
 *     XilCommand_SendAbortRingCommandRequest
 *     XilCommand_SendAdvanceDequeuePointerRequest
 *     XilCommand_SendQueryIsRingRunningRequest
 *     XilCommand_SendRequestToRingDoorbell
 *     XilDeviceSlot_AllocateSecureResources
 *     XilDeviceSlot_CreateSecureObject
 *     XilDeviceSlot_FreeSecureResources
 *     XilDeviceSlot_InitializeSecureResources
 *     XilDeviceSlot_InitializeSecureScratchpadBuffers
 *     XilDeviceSlot_SendClearDeviceContextRequest
 *     XilDeviceSlot_SendQueryEndpointContextInfoRequest
 *     XilDeviceSlot_SendQuerySlotContextInfoRequest
 *     XilDeviceSlot_SendSetDeviceContextRequest
 *     XilEndpoint_CreateSecureObject
 *     XilEndpoint_DestroySecureObject
 *     XilEndpoint_SendRequestToAllocateSecureStreamContextArray
 *     XilEndpoint_SendRequestToFreeSecureStreamContextArray
 *     XilEndpoint_SendRequestToGetSecureStreamContextArray
 *     XilRegister_WriteUlong64
 *     XilUsbDevice_CreateSecureObject
 *     XilUsbDevice_DestroySecureObject
 *     XilUsbDevice_QueryAttributesFromTrustlet
 *     XilUsbDevice_SendRequestToRingDoorbell
 * Callees:
 *     __report_gsfailure
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
  {
ReportFailure:
    _report_gsfailure(StackCookie);
  }
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
