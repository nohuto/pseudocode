/*
 * XREFs of RaidAdapterDeviceControlIrp
 * Callers:
 *     RaDriverDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pddd_EtwWriteTransfer
 *     RaAdapterProtocolCommandIoctl
 *     RaAdapterSetTemperatureThresholdIoctl
 *     RaForwardIrp
 *     RaidAcquireAdapterRemoveLock
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterHwFirmwareActivateIoctl
 *     RaidAdapterHwFirmwareDownloadIoctl
 *     RaidAdapterHwFirmwareGetInfoIoctl
 *     RaidAdapterMFNDChildPFControl
 *     RaidAdapterMFNDNameSpacePageMapControl
 *     RaidAdapterMFNDNameSpaceRead
 *     RaidAdapterMFNDNameSpaceWrite
 *     RaidAdapterMiniportProcessServiceRequest
 *     RaidAdapterPassThrough
 *     RaidAdapterPowerCapIoctl
 *     RaidAdapterQueryBootLunsIoctl
 *     RaidAdapterReconfigureMFND
 *     RaidAdapterRpmbRequest
 *     RaidAdapterScsiGetAddressIoctl
 *     RaidAdapterScsiGetCapabilitiesIoctl
 *     RaidAdapterScsiGetInquiryDataIoctl
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterSetBootLunIoctl
 *     RaidAdapterSetLedState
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
 *     RaidCompleteRequestEx
 *     RaInsertDFxQueue
 *     RaIsDeviceDFxPoweredDown
 *     WPP_SF_qqDD
 */

__int64 __fastcall RaidAdapterDeviceControlIrp(__int64 a1, PIRP Irp)
{
  signed int v4; // esi
  unsigned int LowPart; // ebp
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  unsigned int inserted; // esi
  unsigned int LockingObjectMetadata; // eax
  _DEVICE_OBJECT *v11; // rcx
  unsigned int v12; // r8d
  char v13; // r8
  _IO_STACK_LOCATION *v14; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 MinorFunction; // rcx
  const EVENT_DESCRIPTOR *v17; // rdx
  unsigned int v18; // edx
  int MajorFunction; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+28h] [rbp-50h]
  int v21; // [rsp+28h] [rbp-50h]
  __int64 v22; // [rsp+30h] [rbp-48h]
  unsigned int v23; // [rsp+30h] [rbp-48h]
  _BYTE v24[8]; // [rsp+40h] [rbp-38h] BYREF
  GUID Guid; // [rsp+48h] [rbp-30h] BYREF

  v24[0] = 0;
  Guid = 0LL;
  v4 = RaidAcquireAdapterRemoveLock(a1);
  LowPart = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp(Irp, &Guid);
    v6 = LowPart - 315412;
    if ( (unsigned int)v6 <= 0x34 && (v7 = 0x11000011000001LL, _bittest64(&v7, v6)) || LowPart == 315396 )
    {
      if ( (byte_1C0093A03 & 1) == 0 )
      {
        goto LABEL_6;
      }
      CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
      v23 = LowPart;
      MinorFunction = CurrentStackLocation->MinorFunction;
      v21 = CurrentStackLocation->MinorFunction;
      MajorFunction = CurrentStackLocation->MajorFunction;
      v17 = &EventPassThrough;
    }
    else
    {
      if ( (byte_1C0093A02 & 2) == 0 )
      {
        goto LABEL_6;
      }
      v14 = Irp->Tail.Overlay.CurrentStackLocation;
      v23 = LowPart;
      MinorFunction = v14->MinorFunction;
      v21 = v14->MinorFunction;
      MajorFunction = v14->MajorFunction;
      v17 = (const EVENT_DESCRIPTOR *)&EventIOCTL;
    }
    McTemplateK0pddd_EtwWriteTransfer(MinorFunction, v17, &Guid, Irp, MajorFunction, v21, v23);
  }
LABEL_6:
  if ( v4 < 0 )
  {
    Irp->IoStatus.Information = 0LL;
    return RaidCompleteRequestEx(Irp, 0, v4);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v22) = (LowPart >> 2) & 0xFFF;
    LODWORD(v20) = HIWORD(LowPart);
    WPP_SF_qqDD(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
      a1,
      Irp,
      v20,
      v22);
  }
  inserted = -1073741822;
  if ( !DisableExtensionDriver && EnableExtensionCalls )
  {
    _InterlockedAdd(&ExtRefCount, 1u);
    inserted = ((__int64 (__fastcall *)(int *, __int64, PIRP))ExtAdapterIoctlReplace)(&dword_1C0093038, a1, Irp);
    _InterlockedDecrement(&ExtRefCount);
  }
  if ( inserted != -1073741822 )
  {
    goto LABEL_25;
  }
  if ( !DisableExtensionDriver && EnableExtensionCalls )
  {
    _InterlockedAdd(&ExtRefCount, 1u);
    ((void (__fastcall *)(int *, __int64, PIRP))ExtAdapterIoctlPre)(&dword_1C0093038, a1, Irp);
    _InterlockedDecrement(&ExtRefCount);
  }
  if ( LowPart > 0x2D5F90 )
  {
    if ( LowPart > 0x2DDF84 )
    {
      if ( LowPart > 0x2DDFA0 )
      {
        switch ( LowPart )
        {
          case 0x2DDFA4u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageTcgSetLockingObject(a1, Irp);
              goto LABEL_22;
            }
            goto LABEL_206;
          case 0x2DDFACu:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageTcgSetLockingObjectMetadata(a1, Irp);
              goto LABEL_22;
            }
            goto LABEL_206;
          case 0x2DDFB0u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageTcgResetState(a1, Irp);
              goto LABEL_22;
            }
            goto LABEL_206;
          case 0x32C000u:
          case 0x32C038u:
            LockingObjectMetadata = RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), Irp);
            goto LABEL_22;
        }
      }
      else
      {
        switch ( LowPart )
        {
          case 0x2DDFA0u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageTcgEraseLockingObject(a1, Irp);
              goto LABEL_22;
            }
            goto LABEL_206;
          case 0x2DDF88u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageTcgRevertConfig(a1, Irp);
              goto LABEL_22;
            }
            goto LABEL_206;
          case 0x2DDF8Cu:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageTcgSetSpAuthorityKey(a1, Irp);
              goto LABEL_22;
            }
            goto LABEL_206;
          case 0x2DDF94u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageTcgAssignLockingObject(a1, Irp);
              goto LABEL_22;
            }
            goto LABEL_206;
          case 0x2DDF98u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageTcgDeassignLockingObject(a1, Irp);
              goto LABEL_22;
            }
            goto LABEL_206;
          case 0x2DDF9Cu:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageTcgSetLockingObjectAuthKey(a1, Irp);
              goto LABEL_22;
            }
            goto LABEL_206;
        }
      }
    }
    else
    {
      if ( LowPart == 3006340 )
      {
        if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
          || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
        {
          LockingObjectMetadata = RaidAdapterStorageTcgActivateLocking(a1, Irp);
          goto LABEL_22;
        }
        goto LABEL_206;
      }
      if ( LowPart > 0x2DD200 )
      {
        switch ( LowPart )
        {
          case 0x2DD3C0u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaAdapterProtocolCommandIoctl(a1, Irp);
              goto LABEL_22;
            }
            goto LABEL_206;
          case 0x2DD684u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterSetBootLunIoctl(a1, Irp);
              goto LABEL_22;
            }
            goto LABEL_206;
          case 0x2DDC04u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterHwFirmwareDownloadIoctl(a1, Irp);
              goto LABEL_22;
            }
            goto LABEL_206;
          case 0x2DDC08u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterHwFirmwareActivateIoctl(a1, Irp);
              goto LABEL_22;
            }
            goto LABEL_206;
          case 0x2DDCD8u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterMFNDNameSpacePageMapControl(a1, Irp);
              goto LABEL_22;
            }
            goto LABEL_206;
        }
      }
      else
      {
        switch ( LowPart )
        {
          case 0x2DD200u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaAdapterSetTemperatureThresholdIoctl(a1, Irp);
              goto LABEL_22;
            }
            goto LABEL_206;
          case 0x2D5FA8u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageTcgGetLockingObjectMetadata(a1, Irp);
              goto LABEL_22;
            }
            goto LABEL_206;
          case 0x2D93F4u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageInternalSetPropertyIoctl(a1, Irp);
              goto LABEL_22;
            }
            goto LABEL_206;
          case 0x2D93FCu:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageSetPropertyIoctl(a1, Irp);
              goto LABEL_22;
            }
            goto LABEL_206;
          case 0x2D9CD0u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterReconfigureMFND(a1, Irp);
              goto LABEL_22;
            }
            goto LABEL_206;
          case 0x2D9CD4u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterMFNDChildPFControl(a1, Irp);
              goto LABEL_22;
            }
            goto LABEL_206;
          case 0x2D9CE2u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterMFNDNameSpaceWrite(a1, Irp);
              goto LABEL_22;
            }
            goto LABEL_206;
        }
      }
    }
    goto LABEL_196;
  }
  if ( LowPart == 2973584 )
  {
    if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
    {
      LockingObjectMetadata = RaidAdapterStorageTcgEnumerateLockingObjects(a1, Irp);
      goto LABEL_22;
    }
    goto LABEL_206;
  }
  if ( LowPart > 0x2D1400 )
  {
    if ( LowPart > 0x2D1CCC )
    {
      switch ( LowPart )
      {
        case 0x2D1F80u:
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaidAdapterStorageTcgQueryCapability(a1, Irp);
            goto LABEL_22;
          }
          goto LABEL_206;
        case 0x2D5000u:
          LockingObjectMetadata = RaidAdapterStorageResetBusIoctl(a1, (__int64)Irp);
          goto LABEL_22;
        case 0x2D5014u:
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaidAdapterStorageBreakReservationIoctl(a1, Irp);
            goto LABEL_22;
          }
          goto LABEL_206;
        case 0x2D5020u:
          LockingObjectMetadata = RaidAdapterStorageDeviceResetIoctl(a1, Irp);
          goto LABEL_22;
        case 0x2D5CDDu:
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaidAdapterMFNDNameSpaceRead(a1, Irp);
            goto LABEL_22;
          }
          goto LABEL_206;
      }
    }
    else
    {
      switch ( LowPart )
      {
        case 0x2D1CCCu:
          LockingObjectMetadata = RaidAdapterSetLedState(a1, Irp);
          goto LABEL_22;
        case 0x2D1680u:
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaidAdapterQueryBootLunsIoctl(a1, Irp);
            goto LABEL_22;
          }
          goto LABEL_206;
        case 0x2D1C00u:
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaidAdapterHwFirmwareGetInfoIoctl(a1, Irp);
            goto LABEL_22;
          }
          goto LABEL_206;
        case 0x2D1C94u:
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaidAdapterPowerCapIoctl(a1, Irp);
            goto LABEL_22;
          }
          goto LABEL_206;
        case 0x2D1C98u:
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaidAdapterRpmbRequest(a1, Irp);
            goto LABEL_22;
          }
          goto LABEL_206;
        case 0x2D1CA0u:
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaidAdapterDiagnosticIoctl(a1, Irp);
            goto LABEL_22;
          }
          goto LABEL_206;
      }
    }
    goto LABEL_196;
  }
  if ( LowPart != 2954240 )
  {
    if ( LowPart != 315412 )
    {
      if ( LowPart <= 0x4D014 )
      {
        switch ( LowPart )
        {
          case 0x4100Cu:
            LockingObjectMetadata = RaidAdapterScsiGetInquiryDataIoctl(a1, Irp);
            goto LABEL_22;
          case 0x41010u:
            LockingObjectMetadata = RaidAdapterScsiGetCapabilitiesIoctl(a1, Irp);
            goto LABEL_22;
          case 0x41018u:
            LockingObjectMetadata = RaidAdapterScsiGetAddressIoctl(a1, Irp);
            goto LABEL_22;
          case 0x4101Cu:
            v11 = *(_DEVICE_OBJECT **)(a1 + 32);
            *(_BYTE *)(a1 + 106) = 1;
            IoInvalidateDeviceRelations(v11, BusRelations);
            v12 = 0;
LABEL_37:
            LockingObjectMetadata = RaidCompleteRequestEx(Irp, 0, v12);
            goto LABEL_22;
        }
        if ( LowPart != 315396 )
        {
          if ( LowPart == 315400 )
          {
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
              || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterScsiMiniportIoctlWithAddress(a1, Irp, 0, 0, 0, 2);
              goto LABEL_22;
            }
LABEL_206:
            inserted = RaInsertDFxQueue(*(_QWORD **)(a1 + 8), (__int64)Irp);
            if ( !inserted )
            {
              inserted = 259;
            }
            goto LABEL_23;
          }
          goto LABEL_196;
        }
        goto LABEL_64;
      }
      if ( LowPart == 315448 )
      {
        if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
          || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
        {
          return RaidAdapterMiniportProcessServiceRequest(a1, Irp);
        }
        goto LABEL_206;
      }
      if ( LowPart == 315460 )
      {
LABEL_64:
        v13 = 0;
        goto LABEL_41;
      }
      if ( LowPart != 315464 )
      {
        if ( LowPart == 2953684 )
        {
          LockingObjectMetadata = RaidAdapterStorageGetInternalDataIoctl(a1, Irp);
          goto LABEL_22;
        }
        if ( LowPart == 2954232 )
        {
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
            || (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) != 0 )
          {
            LockingObjectMetadata = RaidAdapterStorageInternalQueryPropertyIoctl(a1, Irp, v24);
            goto LABEL_22;
          }
          goto LABEL_206;
        }
LABEL_196:
        v12 = -1073741637;
        goto LABEL_37;
      }
    }
    v13 = 1;
LABEL_41:
    LockingObjectMetadata = RaidAdapterPassThrough(a1, Irp, v13);
    goto LABEL_22;
  }
  if ( RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) && (Irp->Tail.Overlay.CurrentStackLocation->Control & 1) == 0 )
  {
    goto LABEL_206;
  }
  LockingObjectMetadata = RaidAdapterStorageQueryPropertyIoctl((_DWORD *)a1, Irp);
LABEL_22:
  inserted = LockingObjectMetadata;
LABEL_23:
  if ( !DisableExtensionDriver )
  {
    if ( EnableExtensionCalls )
    {
      _InterlockedAdd(&ExtRefCount, 1u);
      v18 = ((__int64 (__fastcall *)(int *, __int64, PIRP))ExtAdapterIoctlPost)(&dword_1C0093038, a1, Irp);
      _InterlockedDecrement(&ExtRefCount);
      if ( v18 != -1073741822 )
      {
        inserted = v18;
      }
    }
  }
LABEL_25:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v22) = inserted;
    LODWORD(v20) = LowPart;
    WPP_SF_qqDD(
      WPP_GLOBAL_Control->Logger,
      0xBu,
      (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
      a1,
      Irp,
      v20,
      v22);
  }
  if ( !v24[0] )
  {
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 296));
  }
  return inserted;
}
