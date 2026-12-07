/*
 * XREFs of RaidCompleteRequestEx
 * Callers:
 *     RaAdapterProtocolCommandIoctl
 *     RaAdapterSetTemperatureThresholdIoctl
 *     RaidAdapterCheckWaitTimeout
 *     RaidAdapterDeviceControlIrp
 *     RaidAdapterDeviceUsageNotificationIrp
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterFilterResourceRequirementsIrp
 *     RaidAdapterHwFirmwareActivateIoctl
 *     RaidAdapterHwFirmwareDownloadIoctl
 *     RaidAdapterHwFirmwareGetInfoIoctl
 *     RaidAdapterMFNDChildPFControl
 *     RaidAdapterMFNDNameSpacePageMapControl
 *     RaidAdapterMFNDNameSpaceRead
 *     RaidAdapterMFNDNameSpaceWrite
 *     RaidAdapterMiniportProcessServiceRequest
 *     RaidAdapterPassThrough
 *     RaidAdapterPnpIrp
 *     RaidAdapterPowerCapIoctl
 *     RaidAdapterPowerIrp
 *     RaidAdapterPowerUpDeviceCompletionLastStep
 *     RaidAdapterQueryBootLunsIoctl
 *     RaidAdapterQueryDevicePowerCompletionRoutine
 *     RaidAdapterQueryDeviceRelationsIrp
 *     RaidAdapterQueryInterfaceIrp
 *     RaidAdapterReconfigureMFND
 *     RaidAdapterRemoveDeviceIrp
 *     RaidAdapterRpmbRequest
 *     RaidAdapterScsiGetAddressIoctl
 *     RaidAdapterScsiGetCapabilitiesIoctl
 *     RaidAdapterScsiGetInquiryDataIoctl
 *     RaidAdapterScsiIrp
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterSetBootLunIoctl
 *     RaidAdapterSetDevicePowerCompletionRoutine
 *     RaidAdapterSetLedState
 *     RaidAdapterStartDeviceIrp
 *     RaidAdapterStorageBreakReservationIoctl
 *     RaidAdapterStorageDeviceResetIoctl
 *     RaidAdapterStorageGetInternalDataIoctl
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 *     RaidAdapterStorageInternalSetPropertyIoctl
 *     RaidAdapterStorageQueryPropertyIoctl
 *     RaidAdapterStorageResetBusIoctl
 *     RaidAdapterStorageSetPropertyIoctl
 *     RaidAdapterStorageTcgActivateLocking
 *     RaidAdapterStorageTcgAssignLockingObject
 *     RaidAdapterStorageTcgDeassignLockingObject
 *     RaidAdapterStorageTcgEnumerateLockingObjects
 *     RaidAdapterStorageTcgEraseLockingObject
 *     RaidAdapterStorageTcgGetLockingObjectMetadata
 *     RaidAdapterStorageTcgQueryCapability
 *     RaidAdapterStorageTcgResetState
 *     RaidAdapterStorageTcgRevertConfig
 *     RaidAdapterStorageTcgSetLockingObject
 *     RaidAdapterStorageTcgSetLockingObjectAuthKey
 *     RaidAdapterStorageTcgSetLockingObjectMetadata
 *     RaidAdapterStorageTcgSetSpAuthorityKey
 *     RaidCancelIrp
 *     RaidCompleteWmiIrp
 *     RaidHandleCreateCloseIrp
 *     RaidPnPAsyncStartComplete
 *     RaidPnPAsyncStartCompleteWorker
 *     RaidStartIoPacket
 *     RaidUnitCompleteRequest
 *     RaidUnitCompleteResetRequest
 *     RaidUnitProcessBusyRequest
 *     RaidUnitProcessSetDevicePowerIrpComplete
 *     RaidUnitQuiesceDeviceWorkRoutine
 *     RaidUnitSetDevicePowerCompletionRoutine
 *     RaidUnitSetLedState
 *     RaidUnitSetPowerIrp
 *     RaidUnitSetSystemPowerIrp
 *     RaidUnitStorageTcgActivateLocking
 *     RaidUnitStorageTcgAssignLockingObject
 *     RaidUnitStorageTcgDeassignLockingObject
 *     RaidUnitStorageTcgEnumerateLockingObjects
 *     RaidUnitStorageTcgEraseLockingObject
 *     RaidUnitStorageTcgGetLockingObjectMetadata
 *     RaidUnitStorageTcgQueryCapability
 *     RaidUnitStorageTcgResetState
 *     RaidUnitStorageTcgRevertConfig
 *     RaidUnitStorageTcgSetLockingObject
 *     RaidUnitStorageTcgSetLockingObjectAuthKey
 *     RaidUnitStorageTcgSetLockingObjectMetadata
 *     RaidUnitStorageTcgSetSpAuthorityKey
 *     RaidUnitSubmitResetRequest
 *     RaidUpdateUnitIdentityWorkRoutine
 *     RaProcessDFxPendingIrp
 *     RaUnitAsyncError
 *     RaUnitAttributeManagement
 *     RaUnitCancelStopDeviceIrp
 *     RaUnitClaimDeviceSrb
 *     RaUnitDeleteDeviceIrp
 *     RaUnitDeviceControlIrp
 *     RaUnitDeviceUsageNotificationIrp
 *     RaUnitDisableDeviceIrp
 *     RaUnitFlushQueueSrb
 *     RaUnitGetQOSIoctl
 *     RaUnitHwFirmwareActivateIoctl
 *     RaUnitHwFirmwareDownloadIoctl
 *     RaUnitHwFirmwareGetInfoIoctl
 *     RaUnitIgnorePnpIrp
 *     RaUnitPnpIrp
 *     RaUnitPowerCapIoctl
 *     RaUnitPowerIrp
 *     RaUnitProtocolCommandIoctl
 *     RaUnitQueryCapabilitiesIrp
 *     RaUnitQueryDeviceRelationsIrp
 *     RaUnitQueryDeviceTextIrp
 *     RaUnitQueryIdIrp
 *     RaUnitQueryInterfaceIrp
 *     RaUnitQueryPnpDeviceStateIrp
 *     RaUnitQueryRemoveDeviceIrp
 *     RaUnitQueryStopDeviceIrp
 *     RaUnitReleaseDeviceSrb
 *     RaUnitRemoveDeviceIrp
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitScsiGetAddressIoctl
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitScsiIrp
 *     RaUnitScsiMiniportIoctl
 *     RaUnitScsiPassThroughIoctl
 *     RaUnitSetQOSIoctl
 *     RaUnitSetTemperatureThresholdIoctl
 *     RaUnitSmartDataIoctl
 *     RaUnitStartDeviceIrp
 *     RaUnitStartIo
 *     RaUnitStartResetIo
 *     RaUnitStopDeviceIrp
 *     RaUnitStorageBreakReservationIoctl
 *     RaUnitStorageDataCollectionIoctl
 *     RaUnitStorageDataSetManagementIoctl
 *     RaUnitStorageDiagnosticIoctl
 *     RaUnitStorageGetDumpInfoIoctl
 *     RaUnitStorageGetIdlePowerUpReason
 *     RaUnitStorageGetInternalDataIoctl
 *     RaUnitStorageInternalQueryPropertyIoctl
 *     RaUnitStorageInternalSetPropertyIoctl
 *     RaUnitStorageManageBypassIOIoctl
 *     RaUnitStoragePowerActive
 *     RaUnitStoragePowerIdle
 *     RaUnitStorageQueryDeviceEndurancePropertyIoctl
 *     RaUnitStorageQueryDeviceFruIdPropertyIoctl
 *     RaUnitStorageQueryDeviceIdPropertyIoctl
 *     RaUnitStorageQueryDeviceIoCapabilityPropertyIoctl
 *     RaUnitStorageQueryDeviceLedStatePropertyIoctl
 *     RaUnitStorageQueryDeviceNumaPropertyIoctl
 *     RaUnitStorageQueryDevicePhysicalTopologyPropertyIoctl
 *     RaUnitStorageQueryDevicePowerPropertyIoctl
 *     RaUnitStorageQueryDevicePropertyIoctl
 *     RaUnitStorageQueryDeviceProtocolSpecificPropertyIoctl
 *     RaUnitStorageQueryDeviceSelfEncryptionPropertyIoctl
 *     RaUnitStorageQueryDeviceTemperaturePropertyIoctl
 *     RaUnitStorageQueryPropertyIoctl
 *     RaUnitStorageSetDeviceProtocolSpecificPropertyIoctl
 *     RaUnitStorageSetPropertyIoctl
 *     RaUnitStreamsIoctl
 *     RaUnitSucceedPnpIrp
 *     RaUnitSurpriseRemovalIrp
 *     RaUnitTelemetryIdIoctl
 *     RaUnitUnknownSrb
 *     RaWmiDispatchIrp
 *     StorASyncScsiPassThroughCompletion
 *     StorExtCompleteServiceIrp
 *     StorpCompleteServiceIrp
 *     StorUnitExecuteNvmeSrbComplete
 *     StorUnitQueryBypassIOProperty
 *     StorUnitQueryDeviceIdentifyIoCommandSetProperty
 *     StorUnitQueryDeviceIdentifyNamespaceProperty
 *     StorUnitQueryNamespaceIdProperty
 *     StorUnitStartBypassIo
 * Callees:
 *     __security_check_cookie
 *     GetSrbScsiData
 *     IsReadWriteRequest
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

__int64 __fastcall RaidCompleteRequestEx(PIRP Irp, CCHAR a2, unsigned int a3)
{
  bool v3; // zf
  __int64 v7; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned __int8 MajorFunction; // al
  __int64 SecurityContext; // rbp
  char v12; // r12
  char v13; // r13
  char v14; // r14
  int v15; // eax
  char v16; // r15
  int v17; // ecx
  char v18; // al
  unsigned __int64 Information; // rcx
  char *SrbScsiData; // rax
  unsigned __int64 v21; // rdx
  _BYTE *v22; // r10
  unsigned __int8 v23; // r11
  _BYTE *v24; // rcx
  _BYTE *v25; // rax
  unsigned int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // [rsp+20h] [rbp-A8h]
  __int64 v29; // [rsp+28h] [rbp-A0h]
  char v30; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v31[3]; // [rsp+61h] [rbp-67h] BYREF
  unsigned int v32; // [rsp+64h] [rbp-64h]
  int v33; // [rsp+68h] [rbp-60h]
  __int64 v34; // [rsp+70h] [rbp-58h] BYREF
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  v3 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = a3;
  if ( v3 )
  {
    goto LABEL_4;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  MajorFunction = CurrentStackLocation->MajorFunction;
  if ( CurrentStackLocation->MajorFunction == 15 )
  {
    if ( byte_1C0093A01 < 0 )
    {
      SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
      v12 = 0;
      v13 = 0;
      v14 = 0;
      v15 = *(unsigned __int8 *)(SecurityContext + 2);
      v16 = 0;
      v30 = 0;
      v34 = 0LL;
      v31[0] = 0;
      LOBYTE(v32) = 0;
      if ( (_BYTE)v15 == 40 )
      {
        v33 = *(_DWORD *)(SecurityContext + 20);
        SrbScsiData = (char *)GetSrbScsiData(SecurityContext, 0LL, 0LL, &v30, &v34, v31);
        v17 = v33;
        if ( SrbScsiData )
        {
          v13 = *SrbScsiData;
        }
        v18 = v30;
      }
      else
      {
        v13 = *(_BYTE *)(SecurityContext + 72);
        v17 = v15;
        v18 = *(_BYTE *)(SecurityContext + 4);
      }
      v30 = v18;
      if ( (unsigned int)IsReadWriteRequest(v17, v13) )
      {
        if ( *(_BYTE *)(SecurityContext + 3) == 1 || !v22 || !v23 )
        {
          v27 = v32;
LABEL_42:
          if ( byte_1C0093A01 < 0 )
          {
            if ( !(_BYTE)v27 )
            {
              v14 = 0;
              v12 = 0;
              v16 = 0;
            }
            LOBYTE(v29) = *(_BYTE *)(SecurityContext + 3);
            LODWORD(v28) = Irp->IoStatus.Status;
            McTemplateK0pduuuuup_EtwWriteTransfer(v27, v21, &Guid, Irp, v28, v29, v30, v16, v12, v14, Irp);
          }
          goto LABEL_4;
        }
        LOBYTE(v21) = 0;
        v24 = &v22[v23];
        v25 = v22 + 8;
        if ( (unsigned __int8)((*v22 & 0x7F) - 114) <= 1u )
        {
          if ( v25 > v24 )
          {
            goto LABEL_38;
          }
          v12 = v22[2];
          v16 = v22[1] & 0xF;
          v14 = v22[3];
        }
        else
        {
          if ( v25 > v24 )
          {
            goto LABEL_38;
          }
          v16 = v22[2] & 0xF;
          v26 = v23;
          if ( (unsigned int)(unsigned __int8)v22[7] + 8 <= v23 )
          {
            v26 = (unsigned __int8)v22[7] + 8;
          }
          v21 = (unsigned __int64)&v22[v26];
          if ( (unsigned __int64)(v22 + 13) <= v21 )
          {
            v12 = v22[12];
          }
          if ( (unsigned __int64)(v22 + 14) <= v21 )
          {
            v14 = v22[13];
          }
        }
        LOBYTE(v21) = 1;
LABEL_38:
        v27 = (unsigned __int8)v32;
        if ( (_BYTE)v21 )
        {
          v27 = 1LL;
        }
        goto LABEL_42;
      }
    }
  }
  else if ( MajorFunction == 14 )
  {
    if ( (byte_1C0093A02 & 8) != 0 )
    {
      McTemplateK0pd_EtwWriteTransfer(
        (__int64)CurrentStackLocation,
        &EventNonReadWriteRequestComplete,
        &Guid,
        Irp,
        Irp->IoStatus.Status);
    }
  }
  else if ( MajorFunction == 27 )
  {
    if ( CurrentStackLocation->MinorFunction != 7 || CurrentStackLocation->Parameters.Read.Length )
    {
      if ( (byte_1C0093A02 & 0x20) != 0 )
      {
        McTemplateK0pd_EtwWriteTransfer(
          (__int64)CurrentStackLocation,
          &EventPnpRequestComplete,
          &Guid,
          Irp,
          Irp->IoStatus.Status);
      }
    }
    else if ( (byte_1C0093A02 & 0x40) != 0 )
    {
      Information = Irp->IoStatus.Information;
      if ( Information )
      {
        Information = *(unsigned int *)Information;
      }
      McTemplateK0pqd_EtwWriteTransfer(Information, v7, &Guid, Irp, Information, Irp->IoStatus.Status);
    }
  }
LABEL_4:
  IofCompleteRequest(Irp, a2);
  return a3;
}
