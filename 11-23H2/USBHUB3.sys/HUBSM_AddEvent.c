/*
 * XREFs of HUBSM_AddEvent
 * Callers:
 *     FWUPDATE_HubVendorControlTransferComplete
 *     HUBDSM_ArmingDeviceForWake
 *     HUBDSM_ConfiguringDevice
 *     HUBDSM_DeconfiguringEndpointsInControllerForDeviceConfiguration
 *     HUBDSM_DisablingEndpointsForTheNewInterfaceOnFailure
 *     HUBDSM_DisablingU1
 *     HUBDSM_DisablingU2
 *     HUBDSM_EnablingLTM
 *     HUBDSM_EnablingU1
 *     HUBDSM_EnablingU2
 *     HUBDSM_GetMsOs20DescriptorSet
 *     HUBDSM_GettingAlternateModeStringDescriptor
 *     HUBDSM_GettingBillboardStringDescriptor
 *     HUBDSM_GettingDeviceQualifierDescriptor
 *     HUBDSM_GettingLanguageIdStringDescriptor
 *     HUBDSM_GettingMSOSContainerIdDescriptor
 *     HUBDSM_GettingMSOSContainerIdHeaderDescriptor
 *     HUBDSM_GettingMSOSDescriptor
 *     HUBDSM_GettingMSOSExtendedDescriptor
 *     HUBDSM_GettingMSOSExtendedDescriptorHeader
 *     HUBDSM_GettingMSOSExtendedPropertyDescriptor
 *     HUBDSM_GettingMSOSExtendedPropertyDescriptorHeader
 *     HUBDSM_GettingRemoteWakeCapability
 *     HUBDSM_ResettingPipeInUCXOnClientReset
 *     HUBDSM_ResettingPipeInUCXOnClientSyncResetPipe
 *     HUBDSM_SendingDisallowFirmwareUpdateCommand
 *     HUBDSM_SendingFirmwareImageHashQuery
 *     HUBDSM_SendingGetDeviceDescriptorRequestForExemptSecureBioDevice
 *     HUBDSM_SendingUsbFeaturesVendorCmd
 *     HUBDSM_SetttingIsochDelay
 *     HUBDTX_ClearEndpointHaltUsingControlTransfer
 *     HUBDTX_ControlTransferComplete
 *     HUBDTX_DisarmDeviceForWakeUsingControlTransfer
 *     HUBDTX_GetBOSDescriptorHeaderUsingControlTransfer
 *     HUBDTX_GetBOSDescriptorUsingControlTransfer
 *     HUBDTX_GetConfigDescriptorWithDefaultSizeUsingControlTransfer
 *     HUBDTX_GetConfigDescriptorWithReturnedLengthUsingControlTransfer
 *     HUBDTX_GetDescriptorForFdoRequestUsingPreformattedUrb
 *     HUBDTX_GetDeviceDescriptorComplete
 *     HUBDTX_GetDeviceDescriptorUsingControlTransfer
 *     HUBDTX_GetInitialDeviceDescriptorUsingControlTransfer
 *     HUBDTX_GetProductIdStringDescriptorUsingControlTransfer
 *     HUBDTX_GetSerialNumberStringDescriptorUsingControlTransfer
 *     HUBDTX_SendMsOs20AltEnumCommandUsingControlTransfer
 *     HUBDTX_SetDeviceInterfaceUsingControlTransfer
 *     HUBDTX_SetDeviceNullConfigurationUsingControlTransfer
 *     HUBDTX_SetDevicePDChargingPolicyUsingControlTransfer
 *     HUBDTX_SetSelUsingControlTransfer
 *     HUBFDO_EvtDeviceCleanupCallback
 *     HUBFDO_EvtDeviceD0Entry
 *     HUBFDO_EvtDeviceD0Exit
 *     HUBFDO_EvtIoInternalDeviceControlFromPDO
 *     HUBHSM_GettingHubConfigurationDescriptorWithDefaultLength
 *     HUBHSM_GettingHubConfigurationDescriptorWithReturnedLength
 *     HUBHSM_GettingHubStatus
 *     HUBHSM_QueueingPortStatusChangeEvents
 *     HUBHSM_ReadingUsb4DromDwordOffset
 *     HUBHSM_ReadingUsb4DromStatus
 *     HUBHSM_SendingAckForHubChange
 *     HUBHSM_SettingHubDepth
 *     HUBHSM_WaitingForPortsToReleaseReferenceOnSuspend
 *     HUBHSM_WritingUsb4DromMetaData
 *     HUBHSM_WritingUsb4DromReadOpcode
 *     HUBHTX_GetHubDescriptorUsingControlTransfer
 *     HUBHTX_GetHubStatusUsingControlTransfer
 *     HUBHTX_GetRequestedPortStatusUsingControlTransfer
 *     HUBHTX_HubControlTransferComplete
 *     HUBHTX_SendInterruptTransfer
 *     HUBHTX_SendInterruptTransferComplete
 *     HUBMISC_AttachDevice
 *     HUBMISC_DetachDevice
 *     HUBMISC_DsmEventTimer
 *     HUBMISC_HubEventTimer
 *     HUBMISC_ReAttachDevice
 *     HUBMUX_AckStopAfterSuspend
 *     HUBMUX_AcquireDevicePowerReference
 *     HUBMUX_AcquirePortPowerReference
 *     HUBMUX_CheckAndQueueIfResetHubIsEnabled
 *     HUBMUX_QueuePowerDownEventToDSMs
 *     HUBMUX_QueuePowerUpEventToDSMs
 *     HUBMUX_QueuePowerUpEventToPSMs
 *     HUBMUX_QueueStopAfterSuspendToAllDSMs
 *     HUBMUX_QueueStopToAllPSMs
 *     HUBMUX_ReEnableInterruptTransfer
 *     HUBMUX_ReleaseDevicePowerReference
 *     HUBMUX_ReleaseInterruptReference
 *     HUBMUX_ReleasePortPowerReference
 *     HUBMUX_ReleaseResetReference
 *     HUBMUX_UnregisterWithHSM
 *     HUBPARENT_GetInfoFromParentUsingParentIoctl
 *     HUBPARENT_GetInfoFromParentUsingParentIoctlComplete
 *     HUBPARENT_ResetHub
 *     HUBPARENT_ResetHubComplete
 *     HUBPARENT_ResetInterruptPipe
 *     HUBPARENT_ResetInterruptPipeComplete
 *     HUBPARENT_SetHubConfiguration
 *     HUBPARENT_SetHubConfigurationComplete
 *     HUBPDO_EvtDeviceCleanup
 *     HUBPDO_EvtDeviceD0Entry
 *     HUBPDO_EvtDeviceD0Exit
 *     HUBPDO_EvtDeviceWdmIrpPreprocess
 *     HUBPDO_EvtDeviceWdmIrpQueryDeviceTextPreprocess
 *     HUBPDO_EvtDeviceWdmIrpQueryIdPreprocess
 *     HUBPDO_EvtIoInternalDeviceControl
 *     HUBPDO_NoPingResponse
 *     HUBPDO_PowerSettingCallback
 *     HUBSM_AddDsmEvent
 *     HUBSM_AddHsmEvent
 *     HUBSM_AddPsm20Event
 *     HUBUCX_ClientRequestCompleteFromUCX
 *     HUBUCX_DisableAllEndpointsForCurrentConfigurationUsingUCXIoctl
 *     HUBUCX_EnableDisableEndpointsUsingUCXIoctl
 *     HUBUCX_EvtResetActionCompletion
 *     HUBUCX_ForwardRequestToUCX
 *     HUBUCX_GetRootHub20PortsInfoUsingUCXIoctl
 *     HUBUCX_GetRootHub20PortsInfoUsingUCXIoctlComplete
 *     HUBUCX_GetRootHub30PortsInfoUsingUCXIoctl
 *     HUBUCX_GetRootHub30PortsInfoUsingUCXIoctlComplete
 *     HUBUCX_GetRootHubInfoUsingUCXIoctl
 *     HUBUCX_GetRootHubInfoUsingUCXIoctlComplete
 *     HUBUCX_SubmitUcxIoctl
 *     HUBUCX_UCXIoctlComplete
 *     HUBUCX_UpdateDeviceExitLatencyUsingUCXIoctl
 *     HUBUCX_UpdateHubInformationUsingUCXIoctl
 *     HUBUCX_UpdateHubInformationUsingUCXIoctlComplete
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState
 *     HUBSM_RunStateMachine
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall HUBSM_AddEvent(__int64 a1, int a2)
{
  __int64 v4; // rax
  KIRQL v5; // al
  __int64 v6; // rcx
  KIRQL v7; // si
  unsigned __int8 v8; // cl
  char v9; // r9
  char v10; // al
  unsigned __int8 i; // dl
  int v12; // r8d
  __int64 v13; // rax
  char v14; // dl
  __int64 v15; // rax
  int v16; // eax
  int v17; // edx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  KIRQL v22; // [rsp+58h] [rbp+10h] BYREF

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1632))(
         WdfDriverGlobals,
         *(_QWORD *)(a1 + 960));
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    v4,
    "Add Event Tag",
    1136LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\smengine.c");
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 840));
  v6 = *(unsigned __int8 *)(a1 + 833);
  v7 = v5;
  v22 = v5;
  *(_DWORD *)(a1 + 4 * v6 + 768) = a2;
  *(_BYTE *)(a1 + 833) = (*(_BYTE *)(a1 + 833) + 1) & 0xF;
  if ( a2 == 3039 || a2 == 3043 || a2 == 4055 || a2 == 4059 )
  {
    v8 = *(_BYTE *)(a1 + 948);
    v9 = 0;
    v10 = *(_BYTE *)(a1 + 949);
    for ( i = v8; i != v10; i = (i + 1) & 0xF )
    {
      v12 = *(_DWORD *)(a1 + 4LL * i + 884);
      if ( v12 == a2 )
      {
        v9 = 1;
      }
      else
      {
        v13 = v8;
        v8 = (v8 + 1) & 0xF;
        *(_DWORD *)(a1 + 4 * v13 + 884) = v12;
      }
      v10 = *(_BYTE *)(a1 + 949);
    }
    v14 = v8;
    if ( v8 != v10 )
    {
      do
      {
        v15 = v14 & 0xF;
        v14 = (v14 + 1) & 0xF;
        *(_DWORD *)(a1 + 4 * v15 + 884) = 1000;
      }
      while ( v14 != *(_BYTE *)(a1 + 949) );
    }
    *(_BYTE *)(a1 + 949) = v8;
    if ( v9 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 840), v7);
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 840));
      v22 = v7;
    }
  }
  if ( *(_BYTE *)(a1 + 1048) )
  {
    if ( a2 == 1002 )
    {
      *(_BYTE *)(a1 + 1048) = 0;
      v16 = HUBSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState(a1);
      if ( v16 != 1003 )
      {
        v17 = v16;
LABEL_21:
        HUBSM_RunStateMachine(a1, v17, &v22, 0);
        v7 = v22;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 4LL * *(unsigned __int8 *)(a1 + 949) + 884) = a2;
      *(_BYTE *)(a1 + 949) = (*(_BYTE *)(a1 + 949) + 1) & 0xF;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 4LL * *(unsigned __int8 *)(a1 + 949) + 884) = a2;
    *(_BYTE *)(a1 + 949) = (*(_BYTE *)(a1 + 949) + 1) & 0xF;
    if ( !*(_BYTE *)(a1 + 848) )
    {
      v18 = *(_QWORD *)(a1 + 960);
      *(_BYTE *)(a1 + 848) = 1;
      v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v18);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015
                                                                                                + 1640))(
        WdfDriverGlobals,
        v19,
        "State Machine Tag",
        1235LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\smengine.c");
      v17 = 1000;
      goto LABEL_21;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 840), v7);
  v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1632))(
          WdfDriverGlobals,
          *(_QWORD *)(a1 + 960));
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1648))(
           WdfDriverGlobals,
           v20,
           "Add Event Tag",
           1252LL,
           "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\smengine.c");
}
