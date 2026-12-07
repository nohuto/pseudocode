/*
 * XREFs of RaUnitDeviceControlIrp
 * Callers:
 *     RaDriverDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pddd_EtwWriteTransfer
 *     RaidAdapterStorageDeviceResetIoctl
 *     RaidAdapterStorageResetBusIoctl
 *     RaidCompleteRequestEx
 *     RaidUnitSetLedState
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
 *     RaInsertDFxQueue
 *     RaIsDeviceDFxPoweredDown
 *     RaUnitAcquireRemoveLock
 *     RaUnitAtaPassThroughIoctl
 *     RaUnitAttributeManagement
 *     RaUnitGetQOSIoctl
 *     RaUnitHwFirmwareActivateIoctl
 *     RaUnitHwFirmwareDownloadIoctl
 *     RaUnitHwFirmwareGetInfoIoctl
 *     RaUnitPowerCapIoctl
 *     RaUnitProtocolCommandIoctl
 *     RaUnitRegisterForIdleDetection
 *     RaUnitReleaseRemoveLock
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitScsiGetAddressIoctl
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitScsiMiniportIoctl
 *     RaUnitScsiPassThroughIoctl
 *     RaUnitSetQOSIoctl
 *     RaUnitSetTemperatureThresholdIoctl
 *     RaUnitSmartDataIoctl
 *     RaUnitStorageBreakReservationIoctl
 *     RaUnitStorageDataCollectionIoctl
 *     RaUnitStorageDataSetManagementIoctl
 *     RaUnitStorageDiagnosticIoctl
 *     RaUnitStorageDumpNotification
 *     RaUnitStorageGetDumpInfoIoctl
 *     RaUnitStorageGetIdlePowerUpReason
 *     RaUnitStorageGetInternalDataIoctl
 *     RaUnitStorageInternalQueryPropertyIoctl
 *     RaUnitStorageInternalSetPropertyIoctl
 *     RaUnitStorageManageBypassIOIoctl
 *     RaUnitStoragePowerActive
 *     RaUnitStoragePowerIdle
 *     RaUnitStorageQueryPropertyIoctl
 *     RaUnitStorageSetPropertyIoctl
 *     RaUnitStreamsIoctl
 *     RaUnitTelemetryIdIoctl
 *     WPP_SF_qqD
 *     WPP_SF_qqDD
 */

__int64 __fastcall RaUnitDeviceControlIrp(PVOID CallbackContext, PIRP Irp, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int LowPart; // r14d
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // eax
  unsigned int inserted; // esi
  unsigned int LockingObjectMetadata; // eax
  unsigned int v13; // r8d
  _IO_STACK_LOCATION *v14; // rax
  int v15; // eax
  unsigned int v16; // r8d
  _IO_STACK_LOCATION *v17; // rax
  _IO_STACK_LOCATION *v18; // rax
  __int64 MinorFunction; // rcx
  const EVENT_DESCRIPTOR *v20; // rdx
  char v21; // r8
  __int64 v22; // rcx
  unsigned int v23; // edx
  int MajorFunction; // [rsp+20h] [rbp-68h]
  __int64 v25; // [rsp+28h] [rbp-60h]
  int v26; // [rsp+28h] [rbp-60h]
  __int64 v27; // [rsp+30h] [rbp-58h]
  unsigned int v28; // [rsp+30h] [rbp-58h]
  _BYTE v29[8]; // [rsp+40h] [rbp-48h] BYREF
  GUID Guid; // [rsp+48h] [rbp-40h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  Guid = 0LL;
  v29[0] = 0;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart == 2955532 )
  {
    if ( Irp->RequestorMode )
    {
      v16 = -1073741808;
    }
    else if ( CurrentStackLocation->Parameters.Read.Length )
    {
      LOBYTE(Irp->AssociatedIrp.MasterIrp->Type) = (*((_BYTE *)CallbackContext + 448) & 4) == 0;
      v16 = 0;
      Irp->IoStatus.Information = 1LL;
    }
    else
    {
      Irp->IoStatus.Information = 0LL;
      v16 = -1073741789;
    }
    return RaidCompleteRequestEx(Irp, 0, v16);
  }
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp(Irp, &Guid);
    v7 = LowPart - 315412;
    if ( (unsigned int)v7 <= 0x34 && (v8 = 0x11000011000001LL, _bittest64(&v8, v7)) || LowPart == 315396 )
    {
      if ( (byte_1C0093A03 & 1) == 0 )
      {
        goto LABEL_7;
      }
      v18 = Irp->Tail.Overlay.CurrentStackLocation;
      v28 = LowPart;
      MinorFunction = v18->MinorFunction;
      v26 = v18->MinorFunction;
      MajorFunction = v18->MajorFunction;
      v20 = &EventPassThrough;
    }
    else
    {
      if ( (byte_1C0093A02 & 2) == 0 )
      {
        goto LABEL_7;
      }
      v17 = Irp->Tail.Overlay.CurrentStackLocation;
      v28 = LowPart;
      MinorFunction = v17->MinorFunction;
      v26 = v17->MinorFunction;
      MajorFunction = v17->MajorFunction;
      v20 = (const EVENT_DESCRIPTOR *)&EventIOCTL;
    }
    McTemplateK0pddd_EtwWriteTransfer(MinorFunction, v20, &Guid, Irp, MajorFunction, v26, v28);
  }
LABEL_7:
  LOBYTE(a3) = 1;
  v9 = RaUnitAcquireRemoveLock((__int64)CallbackContext, (__int64)Irp, a3);
  if ( v9 < 0 )
  {
    Irp->IoStatus.Information = 0LL;
    v16 = v9;
    return RaidCompleteRequestEx(Irp, 0, v16);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v25) = LowPart;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x1Bu,
      (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
      CallbackContext,
      Irp,
      v25);
  }
  inserted = -1073741822;
  if ( !DisableExtensionDriver && EnableExtensionCalls )
  {
    _InterlockedAdd(&ExtRefCount, 1u);
    inserted = ((__int64 (__fastcall *)(int *, PVOID, PIRP))ExtUnitIoctlReplace)(&dword_1C0093038, CallbackContext, Irp);
    _InterlockedDecrement(&ExtRefCount);
  }
  if ( inserted != -1073741822 )
  {
    goto LABEL_26;
  }
  if ( !DisableExtensionDriver && EnableExtensionCalls )
  {
    _InterlockedAdd(&ExtRefCount, 1u);
    ((void (__fastcall *)(int *, PVOID, PIRP))ExtUnitIoctlPre)(&dword_1C0093038, CallbackContext, Irp);
    _InterlockedDecrement(&ExtRefCount);
  }
  if ( LowPart > 0x2D2828 )
  {
    if ( LowPart > 0x2DDC04 )
    {
      if ( LowPart <= 0x2DDF98 )
      {
        switch ( LowPart )
        {
          case 0x2DDF98u:
            if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidUnitStorageTcgDeassignLockingObject((__int64)CallbackContext, Irp);
              goto LABEL_23;
            }
            goto LABEL_235;
          case 0x2DDC08u:
            if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaUnitHwFirmwareActivateIoctl((__int64)CallbackContext, Irp);
              goto LABEL_23;
            }
            goto LABEL_235;
          case 0x2DDC9Cu:
            LockingObjectMetadata = RaUnitAttributeManagement((__int64)CallbackContext, Irp);
            goto LABEL_23;
          case 0x2DDF84u:
            if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidUnitStorageTcgActivateLocking((__int64)CallbackContext, Irp);
              goto LABEL_23;
            }
            goto LABEL_235;
          case 0x2DDF88u:
            if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidUnitStorageTcgRevertConfig((__int64)CallbackContext, Irp);
              goto LABEL_23;
            }
            goto LABEL_235;
          case 0x2DDF8Cu:
            if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidUnitStorageTcgSetSpAuthorityKey((__int64)CallbackContext, Irp);
              goto LABEL_23;
            }
            goto LABEL_235;
          case 0x2DDF94u:
            if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidUnitStorageTcgAssignLockingObject((__int64)CallbackContext, Irp);
              goto LABEL_23;
            }
            goto LABEL_235;
        }
      }
      else
      {
        switch ( LowPart )
        {
          case 0x2DDF9Cu:
            if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidUnitStorageTcgSetLockingObjectAuthKey((__int64)CallbackContext, Irp);
              goto LABEL_23;
            }
            goto LABEL_235;
          case 0x2DDFA0u:
            if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidUnitStorageTcgEraseLockingObject((__int64)CallbackContext, Irp);
              goto LABEL_23;
            }
            goto LABEL_235;
          case 0x2DDFA4u:
            if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidUnitStorageTcgSetLockingObject((__int64)CallbackContext, Irp);
              goto LABEL_23;
            }
            goto LABEL_235;
          case 0x2DDFACu:
            if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidUnitStorageTcgSetLockingObjectMetadata((__int64)CallbackContext, Irp);
              goto LABEL_23;
            }
            goto LABEL_235;
          case 0x2DDFB0u:
            if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidUnitStorageTcgResetState((__int64)CallbackContext, Irp);
              goto LABEL_23;
            }
            goto LABEL_235;
          case 0x2DE814u:
            LockingObjectMetadata = RaUnitSetQOSIoctl((__int64)CallbackContext, Irp);
            goto LABEL_23;
        }
      }
      goto LABEL_42;
    }
    if ( LowPart == 3005444 )
    {
      if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
        || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
      {
        LockingObjectMetadata = RaUnitHwFirmwareDownloadIoctl((__int64)CallbackContext, Irp);
        goto LABEL_23;
      }
      goto LABEL_235;
    }
    if ( LowPart > 0x2D5FA8 )
    {
      switch ( LowPart )
      {
        case 0x2D93F4u:
          if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaUnitStorageInternalSetPropertyIoctl((__int64)CallbackContext, Irp);
            goto LABEL_23;
          }
          goto LABEL_235;
        case 0x2D93FCu:
          if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaUnitStorageSetPropertyIoctl((__int64)CallbackContext, (__int64)Irp);
            goto LABEL_23;
          }
          goto LABEL_235;
        case 0x2D9404u:
          if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaUnitStorageDataSetManagementIoctl((__int64)CallbackContext, Irp);
            goto LABEL_23;
          }
          goto LABEL_235;
        case 0x2DD200u:
          if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaUnitSetTemperatureThresholdIoctl((__int64)CallbackContext, Irp);
            goto LABEL_23;
          }
          goto LABEL_235;
        case 0x2DD3C0u:
          if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaUnitProtocolCommandIoctl((__int64)CallbackContext, Irp);
            goto LABEL_23;
          }
          goto LABEL_235;
      }
      if ( LowPart != 3004036 )
      {
        goto LABEL_42;
      }
      goto LABEL_175;
    }
    if ( LowPart == 2973608 )
    {
      if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
        || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
      {
        LockingObjectMetadata = RaidUnitStorageTcgGetLockingObjectMetadata((__int64)CallbackContext, Irp);
        goto LABEL_23;
      }
      goto LABEL_235;
    }
    if ( LowPart != 2959404 && LowPart != 2959408 )
    {
      switch ( LowPart )
      {
        case 0x2D5000u:
          LockingObjectMetadata = RaidAdapterStorageResetBusIoctl(*((_QWORD *)CallbackContext + 3), (__int64)Irp);
          goto LABEL_23;
        case 0x2D5014u:
          LockingObjectMetadata = RaUnitStorageBreakReservationIoctl((__int64)CallbackContext, Irp);
          goto LABEL_23;
        case 0x2D5020u:
          if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaidAdapterStorageDeviceResetIoctl(*((_QWORD *)CallbackContext + 3), Irp);
            goto LABEL_23;
          }
          goto LABEL_235;
        case 0x2D5644u:
          LockingObjectMetadata = RaUnitStorageDumpNotification((__int64)CallbackContext, Irp);
          goto LABEL_23;
        case 0x2D5F90u:
          if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaidUnitStorageTcgEnumerateLockingObjects((__int64)CallbackContext, Irp);
            goto LABEL_23;
          }
          goto LABEL_235;
      }
      goto LABEL_42;
    }
LABEL_100:
    if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
      || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
    {
      LockingObjectMetadata = RaUnitStreamsIoctl((__int64)CallbackContext, Irp);
      goto LABEL_23;
    }
    goto LABEL_235;
  }
  if ( LowPart == 2959400 )
  {
    goto LABEL_100;
  }
  if ( LowPart > 0x2D1400 )
  {
    if ( LowPart > 0x2D1C94 )
    {
      switch ( LowPart )
      {
        case 0x2D1CA0u:
          LockingObjectMetadata = RaUnitStorageDiagnosticIoctl((__int64)CallbackContext, Irp);
          goto LABEL_23;
        case 0x2D1CC8u:
          if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaUnitSmartDataIoctl((__int64)CallbackContext, Irp);
            goto LABEL_23;
          }
          goto LABEL_235;
        case 0x2D1CCCu:
          LockingObjectMetadata = RaidUnitSetLedState((__int64)CallbackContext, Irp);
          goto LABEL_23;
        case 0x2D1F80u:
          if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaidUnitStorageTcgQueryCapability((__int64)CallbackContext, Irp);
            goto LABEL_23;
          }
          goto LABEL_235;
        case 0x2D280Cu:
          LockingObjectMetadata = RaUnitTelemetryIdIoctl((__int64)CallbackContext, Irp);
          goto LABEL_23;
        case 0x2D2810u:
          LockingObjectMetadata = RaUnitGetQOSIoctl((__int64)CallbackContext, Irp);
          goto LABEL_23;
      }
      goto LABEL_42;
    }
    if ( LowPart == 2956436 )
    {
      if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
        || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
      {
        LockingObjectMetadata = RaUnitPowerCapIoctl((__int64)CallbackContext, Irp);
        goto LABEL_23;
      }
      goto LABEL_235;
    }
    if ( LowPart == 2954827 )
    {
      LockingObjectMetadata = RaUnitStorageGetDumpInfoIoctl((__int64)CallbackContext, Irp);
      goto LABEL_23;
    }
    if ( LowPart != 2954880 )
    {
      switch ( LowPart )
      {
        case 0x2D1C00u:
          if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaUnitHwFirmwareGetInfoIoctl((__int64)CallbackContext, Irp);
            goto LABEL_23;
          }
LABEL_235:
          inserted = RaInsertDFxQueue(*((_QWORD **)CallbackContext + 1), (__int64)Irp);
          if ( !inserted )
          {
            inserted = 259;
          }
          goto LABEL_24;
        case 0x2D1C80u:
          v14 = Irp->Tail.Overlay.CurrentStackLocation;
          Irp->IoStatus.Information = 0LL;
          if ( v14->Parameters.Create.Options < 0x10 )
          {
            v15 = -1073741811;
          }
          else
          {
            v15 = RaUnitRegisterForIdleDetection(
                    (unsigned __int8 *)CallbackContext,
                    (__int64)Irp->AssociatedIrp.MasterIrp);
          }
          v13 = v15;
          goto LABEL_43;
        case 0x2D1C84u:
          LockingObjectMetadata = RaUnitStorageGetIdlePowerUpReason((__int64)CallbackContext, Irp);
          goto LABEL_23;
        case 0x2D1C88u:
          if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaUnitStoragePowerActive((__int64)CallbackContext, Irp);
            goto LABEL_23;
          }
          goto LABEL_235;
        case 0x2D1C8Cu:
          LockingObjectMetadata = RaUnitStoragePowerIdle((__int64)CallbackContext, Irp);
          goto LABEL_23;
      }
LABEL_42:
      v13 = -1073741808;
LABEL_43:
      LockingObjectMetadata = RaidCompleteRequestEx(Irp, 0, v13);
      goto LABEL_23;
    }
LABEL_175:
    if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
      || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
    {
      v22 = *((_QWORD *)CallbackContext + 3);
      ++Irp->CurrentLocation;
      ++Irp->Tail.Overlay.CurrentStackLocation;
      LockingObjectMetadata = IofCallDriver(*(PDEVICE_OBJECT *)(v22 + 8), Irp);
      goto LABEL_23;
    }
    goto LABEL_235;
  }
  if ( LowPart != 2954240 )
  {
    if ( LowPart > 0x4D030 )
    {
      switch ( LowPart )
      {
        case 0x4D044u:
        case 0x4D048u:
          goto LABEL_95;
        case 0x2D08C0u:
          LockingObjectMetadata = RaUnitStorageManageBypassIOIoctl((__int64)CallbackContext, Irp);
          goto LABEL_23;
        case 0x2D11D0u:
          LockingObjectMetadata = RaUnitStorageDataCollectionIoctl((__int64)CallbackContext, Irp);
          goto LABEL_23;
        case 0x2D11D4u:
          LockingObjectMetadata = RaUnitStorageGetInternalDataIoctl((__int64)CallbackContext, Irp);
          goto LABEL_23;
        case 0x2D13F8u:
          if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaUnitStorageInternalQueryPropertyIoctl((__int64)CallbackContext, (__int64)Irp, v29);
            goto LABEL_23;
          }
          goto LABEL_235;
      }
    }
    else
    {
      switch ( LowPart )
      {
        case 0x4D030u:
          if ( RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
            && (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) == 0 )
          {
            goto LABEL_235;
          }
          v21 = 1;
LABEL_122:
          LockingObjectMetadata = RaUnitAtaPassThroughIoctl((__int64)CallbackContext, Irp, v21);
          goto LABEL_23;
        case 0x41018u:
          LockingObjectMetadata = RaUnitScsiGetAddressIoctl((__int64)CallbackContext, Irp);
          goto LABEL_23;
        case 0x41020u:
          LockingObjectMetadata = RaUnitScsiGetDumpPointersIoctl((__int64)CallbackContext, Irp);
          goto LABEL_23;
        case 0x41024u:
          LockingObjectMetadata = RaUnitScsiFreeDumpPointersIoctl((__int64)CallbackContext, Irp);
          goto LABEL_23;
        case 0x4D004u:
          goto LABEL_95;
        case 0x4D008u:
          if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaUnitScsiMiniportIoctl((__int64)CallbackContext, Irp);
            goto LABEL_23;
          }
          goto LABEL_235;
        case 0x4D014u:
LABEL_95:
          if ( !RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaUnitScsiPassThroughIoctl((__int64)CallbackContext, Irp);
            goto LABEL_23;
          }
          goto LABEL_235;
        case 0x4D02Cu:
          if ( RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
            && (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) == 0 )
          {
            goto LABEL_235;
          }
          v21 = 0;
          goto LABEL_122;
      }
    }
    goto LABEL_42;
  }
  if ( RaIsDeviceDFxPoweredDown(*((_QWORD *)CallbackContext + 1))
    && (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) == 0 )
  {
    goto LABEL_235;
  }
  LockingObjectMetadata = RaUnitStorageQueryPropertyIoctl((__int64)CallbackContext, (__int64)Irp);
LABEL_23:
  inserted = LockingObjectMetadata;
LABEL_24:
  if ( !DisableExtensionDriver )
  {
    if ( EnableExtensionCalls )
    {
      _InterlockedAdd(&ExtRefCount, 1u);
      v23 = ((__int64 (__fastcall *)(int *, PVOID, PIRP))ExtUnitIoctlPost)(&dword_1C0093038, CallbackContext, Irp);
      _InterlockedDecrement(&ExtRefCount);
      if ( v23 != -1073741822 )
      {
        inserted = v23;
      }
    }
  }
LABEL_26:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v27) = inserted;
    LODWORD(v25) = LowPart;
    WPP_SF_qqDD(
      WPP_GLOBAL_Control->Logger,
      0x1Cu,
      (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
      CallbackContext,
      Irp,
      v25,
      v27);
  }
  if ( !v29[0] )
  {
    RaUnitReleaseRemoveLock((__int64)CallbackContext);
  }
  return inserted;
}
