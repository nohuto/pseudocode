/*
 * XREFs of Debug_FreAssertMsg
 * Callers:
 *     Command_Initialize
 *     Command_WdfEvtWatchdogTimerFunction
 *     CommonBuffer_RebalanceResources
 *     Control_Transfer_Map
 *     Controller_AllocateIrqlTrackingArray
 *     Controller_D0EntryRestoreState
 *     Controller_D0EntryRestoreStateWithVelocity61335410Disabled
 *     Controller_D0ExitSaveState
 *     Controller_DecrementNumberOfEndpointsOffloaded
 *     Controller_LowerAndTrackIrql
 *     Controller_Start
 *     Controller_WdfEvtDeviceArmWakeFromS0
 *     Controller_WdfEvtDeviceD0Entry
 *     Controller_WdfEvtDeviceDisarmWakeFromS0
 *     Controller_WdfEvtDevicePrepareHardware
 *     DeviceSlot_GetXilCoreDeviceSlotData
 *     Interrupter_PrepareHardware
 *     Interrupter_PrepareInterrupter
 *     Isoch_MapStage
 *     Isoch_WdfEvtIoQueueReadyNotification
 *     Register_DisableComplianceModeCapability
 *     Register_RestoreRyzenFeatureBitsPostReset
 *     RootHub_UcxEvtClearHubFeature
 *     RootHub_UcxEvtClearPortFeature
 *     RootHub_UcxEvtGetPortErrorCount
 *     RootHub_WdfEvtTimer20PortResumeComplete
 *     TR_AcquireSecureSegments
 *     TR_AddTRBRangeToSecureTransferRing
 *     TR_CreateSecureObject
 *     TR_FreeSecureTransferSegments
 *     TR_InitializeTransferSegment
 *     UsbDevice_GetEndpointOffloadInformation
 *     UsbDevice_HandleAssignPinsForEndpointsToOffloadState
 *     UsbDevice_HandleSendStopEndpointToOffloadedEndpointsState
 *     UsbDevice_HandleUnassignPinsForOffloadedEndpointsState
 *     UsbDevice_QueueConfigureEndpointEvent
 *     UsbDevice_QueueTunnelStateDSM
 *     UsbDevice_SetResourceAssignmentCompletion
 *     UsbDevice_UcxEvtEndpointsConfigure
 *     UsbDevice_ValidateEndpointConfigureRequest
 *     Wmi_CreateControllerCapabilities
 *     XilCommand_AllocateSecureResources
 *     XilCommand_Create
 *     XilCommand_CreateSecureObject
 *     XilCommand_FreeSecureResources
 *     XilCommand_InitializeSecureResources
 *     XilCommand_SendAbortRingCommandRequest
 *     XilCommand_SendAddCommandCRBToRingRequest
 *     XilCommand_SendAdvanceDequeuePointerRequest
 *     XilCommand_SendQueryIsRingRunningRequest
 *     XilDeviceSlot_AllocateSecureResources
 *     XilDeviceSlot_Create
 *     XilDeviceSlot_CreateSecureObject
 *     XilDeviceSlot_FreeSecureResources
 *     XilDeviceSlot_InitializeSecureResources
 *     XilDeviceSlot_InitializeSecureScratchpadBuffers
 *     XilDeviceSlot_PrepareHardware
 *     XilDeviceSlot_SendClearDeviceContextRequest
 *     XilDeviceSlot_SendQueryEndpointContextInfoRequest
 *     XilDeviceSlot_SendQuerySlotContextInfoRequest
 *     XilDeviceSlot_SendSetDeviceContextRequest
 *     XilDeviceSlot_SetDeviceContext
 *     XilEndpoint_Create
 *     XilEndpoint_CreateSecureObject
 *     XilEndpoint_GetRemoteHandle
 *     XilUsbDevice_Create
 *     XilUsbDevice_CreateSecureObject
 *     XilUsbDevice_QueryAttributesFromTrustlet
 * Callees:
 *     WPP_RECORDER_SF_sds
 */

void __fastcall Debug_FreAssertMsg(const char *a1, __int64 a2, const char *a3, __int64 a4)
{
  int v4; // [rsp+20h] [rbp-28h]

  if ( !(_BYTE)a2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(WPP_GLOBAL_Control->AutoLogContext, a2, (__int64)a3, a4, v4, a3, a4, a1);
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
}
