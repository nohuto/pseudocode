/*
 * XREFs of ?ndisWmiChangeSingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@QEAUtagWNODE_SINGLE_INSTANCE@@@Z
 * Callers:
 *     NdisWdfChangeSingleInstance
 *     ndisWMIDispatch
 * Callees:
 *     ?ndisCancelMediaDisconnectTimer@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisCancelWaitWake@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisInitializeNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEAU_KEVENT@@@Z
 *     ?ndisMDereferenceIfBlock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMReferenceIfBlock@@YAPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisNDKHandleWmiChangeRequest@@YAJPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisNsiScheduleIfBlockRodChangeNotification@@YAJPEAU_NDIS_IF_BLOCK@@PEAEKK@Z
 *     ?ndisPnPNotifyAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     ?ndisReferenceMiniportByName@@YAXPEBU_UNICODE_STRING@@PEAPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisSetMediaDisconnectTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisUpdateAndIndicatePMCapabilities@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWakeUpDevice@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWmiFindInstanceName@@YAJPEAPEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEA_WG@Z
 *     ?ndisWmiGetGuid@@YAJPEAPEAU_NDIS_GUID@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_GUID@@H@Z
 *     ?ndisWmiSetPMAdminConfig@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WMI_PM_ADMIN_CONFIG@@@Z
 *     __security_check_cookie
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     memset
 *     NdisCloseConfiguration
 *     NdisOpenConfiguration
 *     NdisWriteConfiguration
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDq
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisWmiChangeSingleInstance(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_GUID *a2,
        struct tagWNODE_SINGLE_INSTANCE *const a3)
{
  struct _NDIS_GUID *v4; // r14
  struct _NDIS_CO_VC_PTR_BLOCK *v6; // r13
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int InstanceName; // ebx
  _NDIS_BIND_PATHS *BindPaths; // rcx
  unsigned int Flags; // ecx
  ULONG SizeDataBlock; // r12d
  char *v14; // rsi
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v18; // ecx
  unsigned int v19; // eax
  unsigned int WSyncFlags; // edx
  int v21; // eax
  __int64 v22; // rax
  unsigned int PnPFlags; // ecx
  unsigned int v24; // eax
  unsigned int v25; // eax
  __int64 v26; // rax
  unsigned int v27; // eax
  __int64 v28; // rax
  _NDIS_IF_BLOCK *IfBlock; // rcx
  unsigned __int8 ifDeviceWakeUpEnable; // r9
  _NDIS_IF_BLOCK *v31; // rcx
  NDIS_HANDLE RequestHandle; // rbx
  __int64 v33; // r8
  ULONG v34; // r12d
  unsigned int Oid; // ecx
  struct _NDIS_MINIPORT_BLOCK *v36; // rcx
  __int64 v37; // rcx
  unsigned int v38; // esi
  int v39; // eax
  __int64 v40; // [rsp+30h] [rbp-D0h]
  int Status; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v42; // [rsp+54h] [rbp-ACh]
  NDIS_PORT_NUMBER v43; // [rsp+58h] [rbp-A8h]
  unsigned int v44; // [rsp+5Ch] [rbp-A4h]
  PVOID ConfigurationHandle; // [rsp+60h] [rbp-A0h] BYREF
  struct _NDIS_MINIPORT_BLOCK *v46; // [rsp+68h] [rbp-98h]
  struct _NDIS_CO_VC_PTR_BLOCK *v47; // [rsp+70h] [rbp-90h] BYREF
  struct _NDIS_MINIPORT_BLOCK *v48; // [rsp+78h] [rbp-88h] BYREF
  struct _NDIS_GUID *v49; // [rsp+80h] [rbp-80h] BYREF
  void *v50; // [rsp+88h] [rbp-78h]
  UNICODE_STRING Keyword; // [rsp+90h] [rbp-70h] BYREF
  _NDIS_CONFIGURATION_PARAMETER ParameterValue; // [rsp+A0h] [rbp-60h] BYREF
  struct _NDIS_OID_REQUEST v53; // [rsp+C0h] [rbp-40h] BYREF
  struct _NET_PNP_EVENT_NOTIFICATION v54; // [rsp+1C0h] [rbp+C0h] BYREF

  Status = 0;
  v4 = a2;
  v49 = a2;
  memset(&v53, 0, 0xF8uLL);
  v6 = 0LL;
  *(_QWORD *)&Keyword.Length = 2097182LL;
  v43 = 0;
  v44 = 0;
  v50 = 0LL;
  v42 = 0;
  ConfigurationHandle = 0LL;
  v47 = 0LL;
  Keyword.Buffer = L"PnPCapabilities";
  v46 = 0LL;
  v48 = 0LL;
  memset(&ParameterValue, 0, sizeof(ParameterValue));
  memset(&v54, 0, sizeof(v54));
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x31u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( (a3->WnodeHeader.Flags & 0x80u) != 0 )
  {
    goto LABEL_8;
  }
  InstanceName = ndisWmiFindInstanceName(
                   &v47,
                   a1,
                   (wchar_t *)((char *)&a3->WnodeHeader.BufferSize + a3->OffsetInstanceName + 2),
                   *(_WORD *)((char *)&a3->WnodeHeader.BufferSize + a3->OffsetInstanceName));
  if ( InstanceName < 0 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x32u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    goto LABEL_33;
  }
  v6 = v47;
  if ( !v47 )
  {
LABEL_8:
    BindPaths = a1->BindPaths;
    if ( BindPaths )
    {
      ndisReferenceMiniportByName(BindPaths->Paths, &v48, 0, 0x5Fu);
      v46 = v48;
    }
  }
  if ( !v4 )
  {
    ndisWmiGetGuid(&v49, a1, &a3->WnodeHeader.Guid, 0);
    v4 = v49;
    if ( !v49 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x12u,
          (_WORD)v49 + 51,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a1);
      }
      goto LABEL_14;
    }
  }
  Flags = v4->Flags;
  if ( (Flags & 0x40000000) != 0 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x34u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    InstanceName = -1073741637;
    goto LABEL_130;
  }
  SizeDataBlock = a3->SizeDataBlock;
  v14 = (char *)a3 + a3->DataBlockOffset;
  if ( !SizeDataBlock )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x35u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    goto LABEL_14;
  }
  if ( (Flags & 0x200) != 0 )
  {
    if ( SizeDataBlock < 0x20 || *((_QWORD *)v14 + 1) != a1->NetLuid.Value )
    {
LABEL_14:
      InstanceName = -1073741811;
      goto LABEL_130;
    }
    v43 = *((_DWORD *)v14 + 1);
    v50 = (void *)*((_QWORD *)v14 + 2);
    v42 = *((_DWORD *)v14 + 6);
    v44 = 32;
  }
  if ( v6 || (Flags & 0x20000000) == 0 )
  {
    if ( (Flags & 1) == 0 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x12u,
          0x38u,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a1);
      }
      InstanceName = -1073741808;
      goto LABEL_130;
    }
    if ( v4->Oid == 66076 && (SizeDataBlock != 4 || (*(_DWORD *)v14 & 0xFFFFF000) != 0) )
    {
      InstanceName = -1073741808;
      goto LABEL_130;
    }
    *(_DWORD *)&v53.NdisReserved[16] |= 8u;
    RequestHandle = &ndisIntReqWmi;
    *(_QWORD *)&v53.NdisReserved[32] = &ndisIntReqWmi;
    EtwActivityIdControl(3u, (LPGUID)&v53.NdisReserved[96]);
    v34 = SizeDataBlock - v44;
    v53.Header = (NDIS_OBJECT_HEADER)15466902;
    Oid = v4->Oid;
    v53.PortNumber = v43;
    v53.DATA.QUERY_INFORMATION.InformationBuffer = &v14[v44];
    v53.RequestId = v50;
    if ( !v50 )
    {
      RequestHandle = v53.RequestHandle;
    }
    v53.RequestHandle = RequestHandle;
    v53.DATA.QUERY_INFORMATION.Oid = Oid;
    v53.RequestType = NdisRequestSetInformation;
    v53.DATA.QUERY_INFORMATION.InformationBufferLength = v34;
    v53.Timeout = v42;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        v33,
        0x39u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        &v53,
        Oid,
        a1);
    }
    if ( v6 || (v36 = v46) == 0LL )
    {
      v36 = a1;
    }
    Status = ndisQuerySetMiniportEx(v36, v6, &v53, 0, 0LL, 0LL);
    v38 = Status;
    if ( Status == -1071448017 )
    {
      if ( (v4->Flags & 0x200) != 0 )
      {
        goto LABEL_109;
      }
      v38 = 0;
      Status = 0;
    }
    if ( !v38 )
    {
      InstanceName = 0;
      goto LABEL_130;
    }
LABEL_109:
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x3Au,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    if ( (byte_1C00F7641 & 0x10) != 0 )
    {
      McTemplateK0jqxddq_EtwWriteTransfer(
        v37,
        &ChangeInformationFailed,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        a1->IfIndex,
        a1->NetLuid.Value,
        v38,
        1,
        0);
    }
    if ( (v4->Flags & 0x200) != 0 )
    {
      if ( (v38 & 0xC0010000) == 0xC0010000 )
      {
        v38 = (unsigned __int16)v38 | 0xC0230000;
        Status = v38;
      }
    }
    else if ( v38 != 259 && v38 != -2147483643 )
    {
      v39 = -1073741823;
      if ( v38 != -1073741823 && v38 != -1073741670 && v38 != -1073741637 )
      {
        if ( v38 == -1073676266 )
        {
          InstanceName = -1073741789;
        }
        else if ( v38 == -1073676268 )
        {
          InstanceName = -1073741306;
        }
        else
        {
          if ( v38 == -1073676267 )
          {
            v39 = -1073741811;
          }
          InstanceName = v39;
        }
        goto LABEL_130;
      }
    }
    InstanceName = v38;
LABEL_130:
    if ( v6 )
    {
      ndisDereferenceVcPtr(v6, v7, v8, v9);
    }
    goto LABEL_31;
  }
  InstanceName = 0;
  if ( SizeDataBlock == 4 )
  {
    v42 = *(_DWORD *)v14;
    if ( v42 > 1 )
    {
      goto LABEL_30;
    }
  }
  v16 = *(_QWORD *)&v4->Guid.Data1 - *(_QWORD *)&GUID_NDIS_NDK_STATE.Data1;
  if ( *(_QWORD *)&v4->Guid.Data1 == *(_QWORD *)&GUID_NDIS_NDK_STATE.Data1 )
  {
    v16 = *(_QWORD *)v4->Guid.Data4 - *(_QWORD *)GUID_NDIS_NDK_STATE.Data4;
  }
  if ( !v16 )
  {
    InstanceName = ndisNDKHandleWmiChangeRequest(a1, *v14);
    goto LABEL_31;
  }
  v17 = *(_QWORD *)&v4->Guid.Data1 - *(_QWORD *)&GUID_POWER_DEVICE_ENABLE.Data1;
  if ( *(_QWORD *)&v4->Guid.Data1 == *(_QWORD *)&GUID_POWER_DEVICE_ENABLE.Data1 )
  {
    v17 = *(_QWORD *)v4->Guid.Data4 - *(_QWORD *)GUID_POWER_DEVICE_ENABLE.Data4;
  }
  if ( v17 )
  {
    v22 = *(_QWORD *)&v4->Guid.Data1 - *(_QWORD *)&GUID_POWER_DEVICE_WAKE_ENABLE.Data1;
    if ( *(_QWORD *)&v4->Guid.Data1 == *(_QWORD *)&GUID_POWER_DEVICE_WAKE_ENABLE.Data1 )
    {
      v22 = *(_QWORD *)v4->Guid.Data4 - *(_QWORD *)GUID_POWER_DEVICE_WAKE_ENABLE.Data4;
    }
    if ( v22 )
    {
      v26 = *(_QWORD *)&v4->Guid.Data1 - *(_QWORD *)&GUID_NDIS_WAKE_ON_MAGIC_PACKET_ONLY.Data1;
      if ( *(_QWORD *)&v4->Guid.Data1 == *(_QWORD *)&GUID_NDIS_WAKE_ON_MAGIC_PACKET_ONLY.Data1 )
      {
        v26 = *(_QWORD *)v4->Guid.Data4 - *(_QWORD *)GUID_NDIS_WAKE_ON_MAGIC_PACKET_ONLY.Data4;
      }
      if ( v26 )
      {
        v28 = *(_QWORD *)&v4->Guid.Data1 - *(_QWORD *)&GUID_NDIS_PM_ADMIN_CONFIG.Data1;
        if ( *(_QWORD *)&v4->Guid.Data1 == *(_QWORD *)&GUID_NDIS_PM_ADMIN_CONFIG.Data1 )
        {
          v28 = *(_QWORD *)v4->Guid.Data4 - *(_QWORD *)GUID_NDIS_PM_ADMIN_CONFIG.Data4;
        }
        if ( v28 )
        {
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x12u,
              0x37u,
              (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
              a1);
          }
          InstanceName = -1073741808;
          goto LABEL_31;
        }
        v21 = ndisWmiSetPMAdminConfig(a1, (struct _NDIS_WMI_PM_ADMIN_CONFIG *)v14);
        goto LABEL_79;
      }
      if ( (a1->PnPFlags & 0x4000001) == 0x4000001
        && (unsigned int)(a1->PMHardwareCapabilities.MinMagicPacketWakeUp - 2) <= 2 )
      {
        v27 = a1->PnPCapabilities & 0xEFFFFFFF;
        a1->PnPCapabilities = v27;
        if ( *v14 )
        {
          v25 = v27 | 0x100;
        }
        else
        {
          v25 = v27 & 0xFFFFFEFF;
        }
LABEL_65:
        a1->PnPCapabilities = v25;
        goto LABEL_81;
      }
    }
    else
    {
      PnPFlags = a1->PnPFlags;
      if ( (PnPFlags & 0x4000001) == 0x4000001 && !a1->AoAc )
      {
        v24 = a1->PnPCapabilities & 0xEFFFFFFF;
        a1->PnPCapabilities = v24;
        if ( !*v14 )
        {
          a1->PnPFlags = PnPFlags & 0xFFFFFFBF;
          a1->PnPCapabilities = v24 | 0x10;
          ndisCancelWaitWake(a1);
          goto LABEL_81;
        }
        a1->PnPFlags = PnPFlags | 0x40;
        v25 = v24 & 0xFFFFFFEF;
        goto LABEL_65;
      }
    }
LABEL_30:
    InstanceName = -1073741808;
    goto LABEL_31;
  }
  v18 = a1->PnPFlags;
  if ( (v18 & 0x8001) != 1 || a1->AoAc )
  {
    InstanceName = -1073741808;
    goto LABEL_80;
  }
  v19 = a1->PnPCapabilities & 0xEFFFFFFF;
  a1->PnPCapabilities = v19;
  if ( *v14 )
  {
    WSyncFlags = a1->WSyncFlags;
    if ( (WSyncFlags & 0x10) == 0 )
    {
      a1->PnPFlags = v18 | 0x20;
    }
    a1->PnPCapabilities = v19 & 0xFFFFFFF7;
    if ( (WSyncFlags & 8) != 0 )
    {
      a1->PMCurrentParameters.WakeUpFlags |= 1u;
      if ( a1->MediaConnectState == MediaConnectStateDisconnected )
      {
        ndisSetMediaDisconnectTimer(a1);
      }
    }
    goto LABEL_81;
  }
  a1->PMCurrentParameters.WakeUpFlags &= ~1u;
  a1->PnPFlags = v18 & 0xFFFFFFDF;
  a1->PnPCapabilities = v19 | 0x18;
  ndisCancelMediaDisconnectTimer(a1);
  if ( a1->CurrentDevicePowerState == PowerDeviceD0 || (a1->Flags & 0x20000000) != 0 || (a1->WSyncFlags & 8) == 0 )
  {
LABEL_81:
    ndisUpdateAndIndicatePMCapabilities(a1);
    NdisOpenConfiguration(&Status, &ConfigurationHandle, a1->ConfigurationHandle);
    if ( Status >= 0 )
    {
      ParameterValue.ParameterData.IntegerData = a1->PnPCapabilities;
      NdisWriteConfiguration(&Status, ConfigurationHandle, &Keyword, &ParameterValue);
      NdisCloseConfiguration(ConfigurationHandle);
    }
    ndisInitializeNetPnPEvent(&v54, 0LL);
    v54.NetPnPEvent.NetEvent = NetEventPnPCapabilities;
    v54.NetPnPEvent.Buffer = &a1->PMCapabilities61;
    v54.NetPnPEvent.BufferLength = 4;
    ndisPnPNotifyAllTransports(a1, &v54);
    if ( ndisMReferenceIfBlock(a1, 0x10u) )
    {
      IfBlock = a1->IfBlock;
      ifDeviceWakeUpEnable = IfBlock->ifDeviceWakeUpEnable;
      IfBlock->ifDeviceWakeUpEnable = a1->PMCapabilities61.Flags & 1;
      v31 = a1->IfBlock;
      if ( ifDeviceWakeUpEnable != v31->ifDeviceWakeUpEnable )
      {
        ndisNsiScheduleIfBlockRodChangeNotification(
          v31,
          (void (__fastcall *)(_NDIS_WORK_ITEM *, void *))&v31->ifDeviceWakeUpEnable,
          1,
          641);
      }
      ndisMDereferenceIfBlock(a1, 0x10u);
    }
    goto LABEL_31;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x36u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
  v21 = ndisWakeUpDevice(a1);
LABEL_79:
  InstanceName = v21;
LABEL_80:
  if ( InstanceName >= 0 )
  {
    goto LABEL_81;
  }
LABEL_31:
  if ( v46 )
  {
    ndisDereferenceMiniport(v46, 0x5Fu);
  }
LABEL_33:
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v40) = InstanceName;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x3Bu,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1,
      v40);
  }
  return (unsigned int)InstanceName;
}
