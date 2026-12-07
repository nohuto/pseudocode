/*
 * XREFs of NdisMSetMiniportAttributes
 * Callers:
 *     ?ndisLWMInitializeHandler@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisMSetGeneralAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 *     ?ndisMSetHDSplitAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_HD_SPLIT_ATTRIBUTES@@@Z
 *     ?ndisMSetNative802_11Attributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_NATIVE_802_11_ATTRIBUTES@@@Z
 *     ?ndisMSetNDKAttributes@@YAHPEAXPEAT_NDIS_MINIPORT_ADAPTER_ATTRIBUTES@@@Z
 *     ?ndisMSetNicSwitchAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_HARDWARE_ASSIST_ATTRIBUTES@@@Z
 *     ?ndisMSetOffloadAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OFFLOAD@@1PEAU_NDIS_TCP_CONNECTION_OFFLOAD@@2@Z
 *     ?ndisMSetPacketDirectAttributes@@YAHPEAXPEBT_NDIS_MINIPORT_ADAPTER_ATTRIBUTES@@@Z
 *     ?ndisMSetQosAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_HARDWARE_ASSIST_ATTRIBUTES@@@Z
 *     ?ndisMSetReceiveFilterAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_HARDWARE_ASSIST_ATTRIBUTES@@@Z
 *     ?ndisMSetSriovAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_HARDWARE_ASSIST_ATTRIBUTES@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?NdisTraceLoggingNDKCapabilities@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAT_NDIS_MINIPORT_ADAPTER_ATTRIBUTES@@@Z
 *     ?NdisTraceLoggingOffloads@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OFFLOAD@@1@Z
 *     ?NdisTraceLoggingQosConfigOffloads@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAT_NDIS_MINIPORT_ADAPTER_ATTRIBUTES@@@Z
 *     ?NdisTraceLoggingQosHardwareOffloads@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAT_NDIS_MINIPORT_ADAPTER_ATTRIBUTES@@@Z
 *     ?ndisUpdateNoPauseOnSuspend@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     memmove
 *     NdisMSetAttributesEx
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLL
 */

NDIS_STATUS __stdcall NdisMSetMiniportAttributes(
        NDIS_HANDLE NdisMiniportHandle,
        PNDIS_MINIPORT_ADAPTER_ATTRIBUTES MiniportAttributes)
{
  NDIS_STATUS v4; // ebx
  int Type; // r15d
  __int64 v6; // r8
  __int64 v7; // r9
  PVOID Pool2; // rax
  NDIS_STATUS v9; // eax
  __int64 v10; // rdx
  int v12; // edx
  unsigned int Flags; // r9d
  int v14; // ecx
  int v15; // r8d
  int v16; // edx
  int v17; // ecx
  ULONG v18; // ebx
  int v19; // ecx
  unsigned int v20; // ecx
  UCHAR Revision; // al
  USHORT Size; // cx
  __int64 v23; // r8
  __int64 v24; // r9
  struct _NDIS_TCP_CONNECTION_OFFLOAD *DefaultTcpConnectionOffloadConfiguration; // r9
  struct _NDIS_TCP_CONNECTION_OFFLOAD *TcpConnectionOffloadHardwareCapabilities; // rax
  struct _NDIS_OFFLOAD *DefaultOffloadConfiguration; // rbp
  struct _NDIS_OFFLOAD *HardwareOffloadCapabilities; // r14
  __int64 v29; // [rsp+30h] [rbp-28h]

  v4 = 0;
  Type = MiniportAttributes->Header.Type;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x6Fu,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      NdisMiniportHandle,
      MiniportAttributes->Header.Type);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( Type == 158 )
  {
    v12 = 16 * ((*(_WORD *)(*((_QWORD *)NdisMiniportHandle + 470) + 26LL) & 1) + 34);
    if ( (MiniportAttributes->AddDeviceRegistrationAttributes.Flags & 1) != 0 )
    {
      *((_DWORD *)NdisMiniportHandle + 31) |= 0x200000u;
    }
    if ( (MiniportAttributes->AddDeviceRegistrationAttributes.Flags & 2) != 0 )
    {
      *((_DWORD *)NdisMiniportHandle + 31) |= 0x400000u;
    }
    Flags = MiniportAttributes->AddDeviceRegistrationAttributes.Flags;
    v14 = v12 | 0x80;
    if ( (Flags & 4) == 0 )
    {
      v14 = v12;
    }
    v15 = v14 | 0x100;
    if ( (Flags & 8) == 0 )
    {
      v15 = v14;
    }
    v16 = v15 | 0x400;
    if ( (Flags & 0x10) == 0 )
    {
      v16 = v15;
    }
    v17 = v16 | 0x40;
    if ( (Flags & 0x20) == 0 )
    {
      v17 = v16;
    }
    v18 = v17 | 8;
    if ( (Flags & 0x40) == 0 )
    {
      v18 = v17;
    }
    if ( (Flags & 0x100) != 0 )
    {
      *((_DWORD *)NdisMiniportHandle + 468) |= 0x80000000;
      ndisUpdateNoPauseOnSuspend((struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle);
    }
    if ( (MiniportAttributes->AddDeviceRegistrationAttributes.Flags & 0x200) != 0 )
    {
      *((_DWORD *)NdisMiniportHandle + 468) |= 0x200u;
    }
    if ( (MiniportAttributes->AddDeviceRegistrationAttributes.Flags & 0x400) != 0
      || *((_BYTE *)NdisMiniportHandle + 32) <= 6u
      && (*((_BYTE *)NdisMiniportHandle + 32) != 6 || *((_BYTE *)NdisMiniportHandle + 33) < 0x1Eu) )
    {
      *((_DWORD *)NdisMiniportHandle + 30) |= 0x400u;
    }
    NdisMSetAttributesEx(
      NdisMiniportHandle,
      MiniportAttributes->AddDeviceRegistrationAttributes.MiniportAddDeviceContext,
      MiniportAttributes->RegistrationAttributes.CheckForHangTimeInSeconds,
      v18,
      MiniportAttributes->RegistrationAttributes.InterfaceType);
    v19 = *((_DWORD *)NdisMiniportHandle + 30);
    if ( (MiniportAttributes->AddDeviceRegistrationAttributes.Flags & 0x80u) != 0 )
    {
      *((_DWORD *)NdisMiniportHandle + 31) |= 0x80u;
      v20 = v19 & 0xFFFEFFFF;
    }
    else
    {
      v20 = v19 | 0x10000;
    }
    *((_DWORD *)NdisMiniportHandle + 30) = v20;
    v4 = 0;
    goto LABEL_8;
  }
  if ( Type != 159 )
  {
    switch ( Type )
    {
      case 160:
        DefaultTcpConnectionOffloadConfiguration = 0LL;
        TcpConnectionOffloadHardwareCapabilities = 0LL;
        DefaultOffloadConfiguration = 0LL;
        HardwareOffloadCapabilities = 0LL;
        if ( MiniportAttributes->Header.Size >= 0x28u )
        {
          DefaultOffloadConfiguration = MiniportAttributes->OffloadAttributes.DefaultOffloadConfiguration;
          HardwareOffloadCapabilities = MiniportAttributes->OffloadAttributes.HardwareOffloadCapabilities;
          DefaultTcpConnectionOffloadConfiguration = MiniportAttributes->OffloadAttributes.DefaultTcpConnectionOffloadConfiguration;
          TcpConnectionOffloadHardwareCapabilities = MiniportAttributes->OffloadAttributes.TcpConnectionOffloadHardwareCapabilities;
        }
        v4 = ndisMSetOffloadAttributes(
               (struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle,
               DefaultOffloadConfiguration,
               HardwareOffloadCapabilities,
               DefaultTcpConnectionOffloadConfiguration,
               TcpConnectionOffloadHardwareCapabilities);
        if ( !v4 && dword_1C00F4210 )
        {
          NdisTraceLoggingOffloads(
            (struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle,
            HardwareOffloadCapabilities,
            DefaultOffloadConfiguration);
        }
        goto LABEL_8;
      case 161:
        v9 = ndisMSetNative802_11Attributes(
               (struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle,
               (struct _NDIS_MINIPORT_ADAPTER_NATIVE_802_11_ATTRIBUTES *)MiniportAttributes);
        goto LABEL_7;
      case 164:
        *((_QWORD *)NdisMiniportHandle + 514) = MiniportAttributes->AddDeviceRegistrationAttributes.MiniportAddDeviceContext;
        goto LABEL_8;
    }
    if ( Type != 175 )
    {
      if ( Type == 179 )
      {
        v4 = ndisMSetNDKAttributes((struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle, MiniportAttributes);
        if ( !v4 && dword_1C00F4210 )
        {
          NdisTraceLoggingNDKCapabilities((struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle, MiniportAttributes);
        }
        goto LABEL_8;
      }
      if ( Type == 197 )
      {
        v9 = ndisMSetPacketDirectAttributes(NdisMiniportHandle, MiniportAttributes, v6, v7);
        goto LABEL_7;
      }
LABEL_52:
      v4 = -1073741811;
      goto LABEL_8;
    }
    Revision = MiniportAttributes->Header.Revision;
    if ( !Revision )
    {
      goto LABEL_52;
    }
    Size = MiniportAttributes->Header.Size;
    if ( Size < 0x10u )
    {
      goto LABEL_52;
    }
    if ( Revision == 2 )
    {
      if ( Size < 0x30u )
      {
        goto LABEL_52;
      }
    }
    else if ( Revision >= 3u && Size < 0x50u )
    {
      goto LABEL_52;
    }
    if ( *((_BYTE *)NdisMiniportHandle + 32) > 6u
      || *((_BYTE *)NdisMiniportHandle + 32) == 6 && *((_BYTE *)NdisMiniportHandle + 33) )
    {
      v4 = ndisMSetHDSplitAttributes(
             (struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle,
             MiniportAttributes->HardwareAssistAttributes.HDSplitAttributes);
      if ( v4 < 0 )
      {
        goto LABEL_8;
      }
      if ( MiniportAttributes->Header.Revision >= 2u )
      {
        if ( *((_BYTE *)NdisMiniportHandle + 32) <= 6u
          && (*((_BYTE *)NdisMiniportHandle + 32) != 6 || *((_BYTE *)NdisMiniportHandle + 33) < 0x14u) )
        {
          goto LABEL_58;
        }
        if ( MiniportAttributes->OffloadAttributes.HardwareOffloadCapabilities )
        {
          if ( MiniportAttributes->GeneralAttributes.MaxXmitLinkSpeed )
          {
            v4 = ndisMSetReceiveFilterAttributes(
                   (struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle,
                   (struct _NDIS_MINIPORT_ADAPTER_HARDWARE_ASSIST_ATTRIBUTES *)MiniportAttributes,
                   v23,
                   v24);
            if ( v4 < 0 )
            {
              goto LABEL_8;
            }
          }
        }
        if ( MiniportAttributes->Header.Revision >= 2u )
        {
          if ( *((_BYTE *)NdisMiniportHandle + 32) <= 6u
            && (*((_BYTE *)NdisMiniportHandle + 32) != 6 || *((_BYTE *)NdisMiniportHandle + 33) < 0x14u) )
          {
            goto LABEL_58;
          }
          if ( MiniportAttributes->GeneralAttributes.XmitLinkSpeed )
          {
            if ( MiniportAttributes->GeneralAttributes.MaxRcvLinkSpeed )
            {
              v4 = ndisMSetNicSwitchAttributes(
                     (struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle,
                     (struct _NDIS_MINIPORT_ADAPTER_HARDWARE_ASSIST_ATTRIBUTES *)MiniportAttributes);
              if ( v4 < 0 )
              {
                goto LABEL_8;
              }
            }
          }
        }
      }
      if ( MiniportAttributes->Header.Revision < 3u )
      {
        goto LABEL_8;
      }
      if ( *((_BYTE *)NdisMiniportHandle + 32) > 6u
        || *((_BYTE *)NdisMiniportHandle + 32) == 6 && *((_BYTE *)NdisMiniportHandle + 33) >= 0x1Eu )
      {
        if ( !MiniportAttributes->GeneralAttributes.RcvLinkSpeed
          || !MiniportAttributes->Native_802_11_Attributes.WFDAttributes
          || (v4 = ndisMSetSriovAttributes(
                     (struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle,
                     (struct _NDIS_MINIPORT_ADAPTER_HARDWARE_ASSIST_ATTRIBUTES *)MiniportAttributes),
              v4 >= 0) )
        {
          if ( MiniportAttributes->HardwareAssistAttributes.HardwareQosCapabilities )
          {
            if ( MiniportAttributes->GeneralAttributes.PowerManagementCapabilities )
            {
              v4 = ndisMSetQosAttributes(
                     (struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle,
                     (struct _NDIS_MINIPORT_ADAPTER_HARDWARE_ASSIST_ATTRIBUTES *)MiniportAttributes);
              if ( v4 >= 0 )
              {
                NdisTraceLoggingQosHardwareOffloads(
                  (struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle,
                  MiniportAttributes);
                NdisTraceLoggingQosConfigOffloads((struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle, MiniportAttributes);
              }
            }
          }
        }
        goto LABEL_8;
      }
    }
LABEL_58:
    v4 = -1073741637;
    goto LABEL_8;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, MiniportAttributes->Header.Size, '  DN');
  *((_QWORD *)NdisMiniportHandle + 339) = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, MiniportAttributes, MiniportAttributes->Header.Size);
    v9 = ndisMSetGeneralAttributes(
           (struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle,
           *((struct _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES **)NdisMiniportHandle + 339));
LABEL_7:
    v4 = v9;
    goto LABEL_8;
  }
  v4 = -1073741670;
LABEL_8:
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v29) = Type;
    WPP_RECORDER_SF_qLL(
      WPP_GLOBAL_Control->AutoLogContext,
      v10,
      1u,
      0x70u,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      NdisMiniportHandle,
      v29,
      v4);
  }
  return v4;
}
