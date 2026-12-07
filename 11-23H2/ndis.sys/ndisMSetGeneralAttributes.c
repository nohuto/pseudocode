/*
 * XREFs of ?ndisMSetGeneralAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     NdisMSetMiniportAttributes
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisConvertPnpCapabilitiesToPM@@YAXPEAU_NDIS_PNP_CAPABILITIES@@PEAU_NDIS_PM_CAPABILITIES@@@Z
 *     ?ndisIfSetInterfaceState@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisMDereferenceIfBlock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMReferenceIfBlock@@YAPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMSetRssCapabilities@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_RECEIVE_SCALE_CAPABILITIES@@@Z
 *     ?ndisReadDataLinkLayerKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     memmove
 *     ndisMSetPowerManagementCapabilities
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisMSetGeneralAttributes(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *a2)
{
  int v4; // esi
  __int64 v5; // rdx
  unsigned int InterlockedFlags; // eax
  unsigned int v7; // ett
  bool v8; // zf
  _NDIS_MEDIUM MediaType; // eax
  unsigned __int8 LinkStateIndicationFlags; // dl
  _NET_IF_MEDIA_CONNECT_STATE MediaConnectState; // eax
  unsigned int Flags; // ecx
  unsigned int v13; // ecx
  KIRQL v14; // dl
  __int64 v15; // r8
  UCHAR Revision; // al
  _NDIS_PM_CAPABILITIES *PowerManagementCapabilitiesEx; // rdx
  struct _NDIS_RECEIVE_SCALE_CAPABILITIES *RecvScaleCapabilities; // rdx
  unsigned int SupportedPacketFilters; // ecx
  __int64 v20; // rdx
  unsigned int v21; // r8d
  unsigned int LookaheadSize; // eax
  _NDIS_PHYSICAL_MEDIUM PhysicalMediumType; // ecx
  _NDIS_PHYSICAL_MEDIUM v24; // eax
  bool v25; // cf
  unsigned int SupportedOidListLength; // eax
  unsigned int *Pool2; // rax
  __int128 v28; // xmm0
  int v29; // eax
  unsigned int v30; // ecx
  unsigned int *p_SupportedOidListLength; // rax
  unsigned int *v32; // rax
  __int64 result; // rax
  struct _NDIS_IF_BLOCK *v34; // rax
  struct _NDIS_PNP_CAPABILITIES *PowerManagementCapabilities; // rcx
  unsigned int SupportedStatistics; // eax
  int NewIrql; // [rsp+60h] [rbp+8h] BYREF

  LOBYTE(NewIrql) = 0;
  v4 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x77u,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      a1);
  }
  if ( (a1->Flags & 0x80u) != 0 )
  {
    v34 = ndisMReferenceIfBlock(a1, 0x17u);
    if ( !v34 )
    {
      return 3221291025LL;
    }
    a2->IfType = v34->ifType;
    a2->MediaType = v34->MediaType;
    a2->PhysicalMediumType = v34->PhysicalMediumType;
    a2->IfConnectorPresent = v34->ifConnectorPresent;
    a2->AccessType = v34->AccessType;
    a2->ConnectionType = v34->ConnectionType;
    a2->DirectionType = v34->DirectionType;
    a2->LookaheadSize = 1500;
    a2->MacOptions = 581;
    ndisMDereferenceIfBlock(a1, 0x17u);
  }
  v5 = 0LL;
  if ( !(_DWORD)ndisMediumArraySize )
  {
    return 3221291033LL;
  }
  do
  {
    if ( a2->MediaType == *((_DWORD *)ndisMediumArray + v5) )
    {
      break;
    }
    v5 = (unsigned int)(v5 + 1);
  }
  while ( (unsigned int)v5 < (unsigned int)ndisMediumArraySize );
  if ( (unsigned int)v5 >= (unsigned int)ndisMediumArraySize )
  {
    return 3221291033LL;
  }
  ndisReadDataLinkLayerKeywords(a1);
  _m_prefetchw(&a1->InterlockedFlags);
  InterlockedFlags = a1->InterlockedFlags;
  do
  {
    v7 = InterlockedFlags;
    InterlockedFlags = _InterlockedCompareExchange(
                         (volatile signed __int32 *)&a1->InterlockedFlags,
                         InterlockedFlags,
                         InterlockedFlags);
  }
  while ( v7 != InterlockedFlags );
  v8 = (InterlockedFlags & 0x100) == 0;
  MediaType = a2->MediaType;
  if ( !v8 )
  {
    a1->MpSpecifiedMediaType = MediaType;
    MediaType = a1->DataLinkLayerType;
  }
  a1->MediaType = MediaType;
  a1->MiniportMediaType = MediaType;
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, (unsigned __int8 *)&NewIrql);
  LinkStateIndicationFlags = a1->LinkStateIndicationFlags;
  if ( (LinkStateIndicationFlags & 8) == 0 )
  {
    a1->MiniportMediaConnectState = a2->MediaConnectState;
  }
  if ( (LinkStateIndicationFlags & 0x10) == 0 )
  {
    a1->MiniportRcvLinkSpeed = a2->RcvLinkSpeed;
    a1->MiniportXmitLinkSpeed = a2->XmitLinkSpeed;
    a1->MiniportMediaDuplexState = a2->MediaDuplexState;
    a1->MiniportAutoNegotiationFlags = a2->AutoNegotiationFlags;
  }
  if ( (LinkStateIndicationFlags & 1) == 0 )
  {
    MediaConnectState = a2->MediaConnectState;
    Flags = a1->Flags;
    a1->MediaConnectState = MediaConnectState;
    if ( MediaConnectState == MediaConnectStateConnected )
    {
      v13 = Flags | 0x20000000;
    }
    else
    {
      v13 = Flags & 0xDFFFFFFF;
    }
    a1->Flags = v13;
  }
  if ( (LinkStateIndicationFlags & 2) == 0 )
  {
    a1->RcvLinkSpeed = a2->RcvLinkSpeed;
    a1->XmitLinkSpeed = a2->XmitLinkSpeed;
  }
  if ( (LinkStateIndicationFlags & 4) == 0 )
  {
    a1->MediaDuplexState = a2->MediaDuplexState;
  }
  ndisIfSetInterfaceState(a1, 0, NewIrql);
  v14 = NewIrql;
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v14);
  a1->MP6SupportPM = 1;
  *(_QWORD *)&a1->PMCurrentParameters.EnabledWoLPacketPatterns = 0LL;
  *(_QWORD *)&a1->PMCurrentParameters.WakeUpFlags = 0LL;
  NewIrql = 1311360;
  a1->PMCurrentParameters.Header = (_NDIS_OBJECT_HEADER)1311360;
  Revision = a2->Header.Revision;
  if ( Revision == 1 )
  {
    PowerManagementCapabilities = a2->PowerManagementCapabilities;
    if ( PowerManagementCapabilities )
    {
      ndisConvertPnpCapabilitiesToPM(PowerManagementCapabilities, &a1->PMHardwareCapabilities);
      goto LABEL_28;
    }
    goto LABEL_26;
  }
  if ( Revision < 2u || (PowerManagementCapabilitiesEx = a2->PowerManagementCapabilitiesEx) == 0LL )
  {
LABEL_26:
    if ( a1->MajorNdisVersion >= 6u )
    {
      a1->MP6SupportPM = 0;
    }
    goto LABEL_28;
  }
  result = ndisMSetPowerManagementCapabilities((__int64)a1, (__int64)PowerManagementCapabilitiesEx, v15);
  v4 = result;
  if ( (_DWORD)result )
  {
    return result;
  }
LABEL_28:
  RecvScaleCapabilities = a2->RecvScaleCapabilities;
  if ( RecvScaleCapabilities )
  {
    result = ndisMSetRssCapabilities(a1, RecvScaleCapabilities);
    v4 = result;
    if ( (_DWORD)result )
    {
      return result;
    }
  }
  v8 = (a1->DeviceFlags & 1) == 0;
  SupportedPacketFilters = a2->SupportedPacketFilters;
  a1->SupportedPacketFilters = SupportedPacketFilters;
  if ( !v8 )
  {
    a1->SupportedPacketFilters = SupportedPacketFilters | 0x20;
  }
  v20 = a1->MediaType;
  a1->MaxXmitLinkSpeed = a2->MaxXmitLinkSpeed;
  a1->MaxRcvLinkSpeed = a2->MaxRcvLinkSpeed;
  v21 = a1->MacOptions | a2->MacOptions;
  a1->MacOptions = v21;
  if ( (_DWORD)v20 )
  {
    if ( (_DWORD)v20 == 3 )
    {
      a1->MiniportMaximumLookahead = 512;
    }
    else
    {
      if ( (_DWORD)v20 == 4
        || (_DWORD)v20 == 9
        || (_DWORD)v20 == 10
        || (_DWORD)v20 == 15
        || (_DWORD)v20 == 16
        || (unsigned int)(v20 - 18) <= 1 )
      {
        a1->MiniportMaximumLookahead = a2->LookaheadSize;
      }
      if ( (int)v20 >= 20 )
      {
        a1->MiniportMaximumLookahead = a2->LookaheadSize;
      }
      if ( (unsigned int)v20 > 0x13 )
      {
LABEL_92:
        if ( (_DWORD)v20 != 3 )
        {
          goto LABEL_38;
        }
        goto LABEL_36;
      }
    }
  }
  else
  {
    LookaheadSize = a2->LookaheadSize;
    if ( LookaheadSize > 0x200 )
    {
      LookaheadSize = 512;
    }
    a1->MiniportMaximumLookahead = LookaheadSize;
  }
  if ( !ndisMediaTypeCl[v20] )
  {
    goto LABEL_92;
  }
LABEL_36:
  if ( (v21 & 0x80000001) == 0x80000001 )
  {
    a1->MiniportMaximumLookahead = 512;
  }
LABEL_38:
  if ( (int)v20 > 10 )
  {
    if ( (_DWORD)v20 != 11
      && (_DWORD)v20 != 12
      && (_DWORD)v20 != 13
      && (_DWORD)v20 != 14
      && (_DWORD)v20 != 15
      && (_DWORD)v20 != 17
      && (int)v20 < 20 )
    {
      goto LABEL_46;
    }
  }
  else if ( (_DWORD)v20 != 10
         && (_DWORD)v20 != 2
         && (_DWORD)v20 != 3
         && (_DWORD)v20 != 4
         && (_DWORD)v20 != 5
         && (_DWORD)v20 != 6
         && (unsigned int)(v20 - 7) >= 2 )
  {
LABEL_46:
    PhysicalMediumType = a2->PhysicalMediumType;
    goto LABEL_47;
  }
  PhysicalMediumType = NdisPhysicalMediumUnspecified;
LABEL_47:
  a1->PhysicalMediumType = PhysicalMediumType;
  if ( (a1->MacOptions & 8) != 0 )
  {
    a1->Flags |= 0x8000000u;
  }
  if ( (_DWORD)v20 )
  {
    v24 = PhysicalMediumType;
    if ( (_DWORD)v20 == 16 )
    {
      a1->MaximumLongAddresses = a2->MaxMulticastListSize;
      v24 = PhysicalMediumType;
    }
  }
  else
  {
    a1->MaximumLongAddresses = a2->MaxMulticastListSize;
    v24 = PhysicalMediumType;
    if ( PhysicalMediumType == NdisPhysicalMediumWirelessLan && a1->MajorNdisVersion >= 6u )
    {
      return 3221225659LL;
    }
  }
  if ( v24 == NdisPhysicalMediumUnspecified && a1->PhysicalMediumInInf == 14 )
  {
    a1->PhysicalMediumType = NdisPhysicalMedium802_3;
    v24 = NdisPhysicalMedium802_3;
  }
  v25 = a1->MajorNdisVersion < 6u;
  a1->MiniportPhysicalMediumType = v24;
  if ( v25 && (SupportedStatistics = a1->SupportedStatistics) != 0 )
  {
    a2->SupportedStatistics = SupportedStatistics;
  }
  else
  {
    a1->SupportedStatistics = a2->SupportedStatistics;
  }
  a1->DataBackFillSize = a2->DataBackFillSize;
  a1->ContextBackFillSize = a2->ContextBackFillSize;
  SupportedOidListLength = a2->SupportedOidListLength;
  if ( SupportedOidListLength )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, SupportedOidListLength, 'maDN');
    a1->SupportedOidList = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, a2->SupportedOidList, a2->SupportedOidListLength);
      a1->SupportedOidListLength = a2->SupportedOidListLength;
    }
  }
  v28 = *(_OWORD *)&a1->RecvScaleCapabilities.Header.Type;
  a1->TopFilterRestartAttributes.AccessType = a2->AccessType;
  a1->TopFilterRestartAttributes.ConnectionType = a2->ConnectionType;
  a1->TopFilterRestartAttributes.ContextBackFillSize = a2->ContextBackFillSize;
  a1->TopFilterRestartAttributes.DataBackFillSize = a2->DataBackFillSize;
  a1->TopFilterRestartAttributes.Header = a2->Header;
  a1->TopFilterRestartAttributes.LookaheadSize = a2->LookaheadSize;
  a1->TopFilterRestartAttributes.MacOptions = a1->MacOptions;
  a1->TopFilterRestartAttributes.MaxMulticastListSize = a2->MaxMulticastListSize;
  a1->TopFilterRestartAttributes.MtuSize = a2->MtuSize;
  v29 = *(_DWORD *)&a1->RecvScaleCapabilities.NumberOfIndirectionTableEntries;
  *(_OWORD *)&a1->TopRecvScaleCapabilities.Header.Type = v28;
  *(_DWORD *)&a1->TopRecvScaleCapabilities.NumberOfIndirectionTableEntries = v29;
  a1->TopFilterRestartAttributes.RecvScaleCapabilities = &a1->TopRecvScaleCapabilities;
  a1->TopFilterRestartAttributes.SupportedPacketFilters = a2->SupportedPacketFilters;
  a1->TopFilterRestartAttributes.SupportedStatistics = a2->SupportedStatistics;
  a1->TopFilterRestartAttributes.MaxXmitLinkSpeed = a2->MaxXmitLinkSpeed;
  a1->TopFilterRestartAttributes.MaxRcvLinkSpeed = a2->MaxRcvLinkSpeed;
  v30 = a2->SupportedOidListLength;
  if ( v30 )
  {
    p_SupportedOidListLength = &a1->SupportedOidListLength;
    if ( a1->MajorNdisVersion >= 6u )
    {
      goto LABEL_59;
    }
    goto LABEL_111;
  }
  if ( a1->MajorNdisVersion < 6u )
  {
    p_SupportedOidListLength = &a1->SupportedOidListLength;
    if ( a1->SupportedOidListLength )
    {
LABEL_111:
      v30 = *p_SupportedOidListLength;
      a2->SupportedOidListLength = *p_SupportedOidListLength;
      a2->SupportedOidList = a1->SupportedOidList;
LABEL_59:
      v32 = (unsigned int *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v30, 'maDN');
      a1->TopFilterRestartAttributes.SupportedOidList = v32;
      if ( v32 )
      {
        memmove(v32, a2->SupportedOidList, a2->SupportedOidListLength);
        a1->TopFilterRestartAttributes.SupportedOidListLength = a2->SupportedOidListLength;
      }
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x78u,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      a1,
      v4);
  }
  return 0LL;
}
