/*
 * XREFs of ?ndisPnPDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisPnPIrpCancelRemove@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpCancelStop@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpDeviceUsageNotification@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpFilterResourceRequirements@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpQueryCapabilities@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpQueryInterface@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpQueryPnPDeviceState@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpQueryRemove@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpQueryStop@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpStopDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpSurpriseRemoval@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     McTemplateK0jqxq_EtwWriteTransfer
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisPnPDispatch(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  unsigned __int32 v2; // edi
  unsigned int MinorFunction; // r14d
  struct _DEVICE_OBJECT *v6; // rcx
  unsigned __int8 *v7; // r9
  struct _NDIS_MINIPORT_BLOCK *DeviceExtension; // rsi
  __int64 v9; // rdx
  unsigned __int32 Stop; // eax
  char v12[8]; // [rsp+30h] [rbp-10h]
  unsigned __int8 v13; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int8 v14; // [rsp+80h] [rbp+40h] BYREF

  v2 = 0;
  v13 = 1;
  MinorFunction = 0;
  v14 = 1;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x30u,
      (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
      a1,
      a2);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  DeviceExtension = (struct _NDIS_MINIPORT_BLOCK *)a1->DeviceExtension;
  if ( DeviceExtension->Header.Type != 17 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xDu,
        0x31u,
        (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
        a1,
        a2);
    }
    v2 = -1073741808;
LABEL_31:
    a2->IoStatus.Status = v2;
    IofCompleteRequest(a2, 0);
    goto LABEL_27;
  }
  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x32u,
      (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
      DeviceExtension,
      *(_QWORD *)v12);
  }
  if ( Microsoft_Windows_NDISEnableBits < 0 )
  {
    McTemplateK0jqxq_EtwWriteTransfer(
      (__int64)v6,
      &DispatchPnPIrp,
      &DeviceExtension->InterfaceGuid,
      (__int64)&DeviceExtension->InterfaceGuid,
      DeviceExtension->IfIndex,
      DeviceExtension->NetLuid.Value,
      MinorFunction);
  }
  if ( MinorFunction <= 0xA )
  {
    if ( MinorFunction != 10 )
    {
      if ( MinorFunction <= 5 )
      {
        if ( MinorFunction == 5 )
        {
          Stop = ndisPnPIrpQueryStop(v6, DeviceExtension, a2, v7, (bool *)&v13);
        }
        else if ( MinorFunction )
        {
          switch ( MinorFunction )
          {
            case 1u:
              Stop = ndisPnPIrpQueryRemove(v6, DeviceExtension, a2, v7, (bool *)&v13);
              break;
            case 2u:
              Stop = ndisPnPIrpRemoveDevice(a1, DeviceExtension, a2, &v14, &v13);
              break;
            case 3u:
              Stop = ndisPnPIrpCancelRemove(v6, DeviceExtension, a2, &v14, &v13);
              break;
            default:
              Stop = ndisPnPIrpStopDevice(v6, DeviceExtension, a2, v7, &v13);
              break;
          }
        }
        else
        {
          Stop = ndisPnPIrpStartDevice(v6, DeviceExtension, a2, &v14, &v13);
        }
        goto LABEL_23;
      }
      if ( MinorFunction == 6 )
      {
        Stop = ndisPnPIrpCancelStop(v6, DeviceExtension, a2, &v14, &v13);
        goto LABEL_23;
      }
      if ( MinorFunction != 7 )
      {
        if ( MinorFunction == 8 )
        {
          Stop = ndisPnPIrpQueryInterface(v6, DeviceExtension, a2, v7, &v13);
        }
        else
        {
          Stop = ndisPnPIrpQueryCapabilities(v6, DeviceExtension, a2, v7, &v13);
        }
        goto LABEL_23;
      }
    }
  }
  else if ( MinorFunction <= 0x12 )
  {
    if ( MinorFunction == 13 )
    {
      Stop = ndisPnPIrpFilterResourceRequirements(v6, DeviceExtension, a2, v7, &v13);
      goto LABEL_23;
    }
  }
  else if ( MinorFunction != 19 )
  {
    switch ( MinorFunction )
    {
      case 0x14u:
        Stop = ndisPnPIrpQueryPnPDeviceState(v6, DeviceExtension, a2, v7, &v13);
        goto LABEL_23;
      case 0x16u:
        Stop = ndisPnPIrpDeviceUsageNotification(a1, DeviceExtension, a2, v7, &v13);
        goto LABEL_23;
      case 0x17u:
        Stop = ndisPnPIrpSurpriseRemoval(v6, DeviceExtension, a2, &v14, &v13);
LABEL_23:
        v2 = Stop;
        goto LABEL_24;
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = MinorFunction;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x33u,
      (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
      DeviceExtension,
      *(_QWORD *)v12);
  }
LABEL_24:
  if ( v13 && DeviceExtension->NextDeviceObject )
  {
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    v2 = IofCallDriver(DeviceExtension->NextDeviceObject, a2);
    goto LABEL_27;
  }
  if ( v14 )
  {
    goto LABEL_31;
  }
LABEL_27:
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = MinorFunction;
    WPP_RECORDER_SF_qLL(
      WPP_GLOBAL_Control->AutoLogContext,
      v9,
      0xDu,
      0x34u,
      (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
      DeviceExtension,
      *(_QWORD *)v12,
      v2);
  }
  return v2;
}
