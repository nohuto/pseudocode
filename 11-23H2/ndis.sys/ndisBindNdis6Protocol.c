/*
 * XREFs of ?ndisBindNdis6Protocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 * Callers:
 *     ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 * Callees:
 *     ?MiniportSupportsReceiveThrottle@@YA_NPEBU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisBindUnbindPeriodicReceives@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_M_PERIODIC_RECEIVE_ACTION@@@Z
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisGetNDKBlock@@YAPEAU_NDIS_NDK_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisGetPortList@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_NDIS_PORT@@@Z
 *     ?ndisIfQueryBindingMiniportIfIndex@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAKPEAT_NET_LUID_LH@@12@Z
 *     ?ndisIndicateInitialStateToBinding@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisInvokeBindAdapter@@YAHPEAU_NDIS_PROTOCOL_BLOCK@@PEAXPEAU_NDIS_BIND_PARAMETERS@@@Z
 *     ?ndisIovGetNicSwitchList@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_NDIS_NIC_SWITCH_INFO_ARRAY@@@Z
 *     ?ndisIsMiniportStarted@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDereferenceOpenUnlocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMDoMiniportOp@@YAJPEAU_NDIS_MINIPORT_BLOCK@@EKPEAXJJE@Z
 *     ?ndisNotifyBindFailure@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisNotifyWmiBindUnbind@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisReferenceOpenByHandle@@YAEPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisReferenceProtocol@@YAEPEAU_NDIS_PROTOCOL_BLOCK@@W4_NDIS_PT_REFTAG@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ?RELEASE_PROT_MUTEX@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?WAIT_FOR_PROTO_MUTEX@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     __security_check_cookie
 *     McTemplateK0jqxzd_EtwWriteTransfer
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_ZZL
 */

__int64 __fastcall ndisBindNdis6Protocol(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_PROTOCOL_BLOCK *a2)
{
  unsigned int Blink; // esi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // r12
  _NDIS_PNP_DEVICE_STATE PnPDeviceState; // ecx
  _UNICODE_STRING *Paths; // r13
  UNICODE_STRING v11; // xmm0
  __int16 v12; // ax
  unsigned __int8 MajorNdisVersion; // r8
  UCHAR v14; // dl
  USHORT v15; // ax
  unsigned int v16; // eax
  _NDIS_FILTER_BLOCK *HighestFilter; // rcx
  _NET_IF_MEDIA_DUPLEX_STATE MediaDuplexStateIndicateUp; // eax
  _NDIS_MINIPORT_OFFLOAD *Offload; // rcx
  _NDIS_HD_SPLIT_CURRENT_CONFIG *HDSplitCurrentConfig; // rax
  _NDIS_RECEIVE_FILTER_CAPABILITIES *TopReceiveFilterCurrentCapabilities; // rcx
  _NDIS_RECEIVE_FILTER_CAPABILITIES *ReceiveFilterCapabilities; // rax
  _NDIS_NIC_SWITCH_CAPABILITIES *TopNicSwitchCurrentCapabilities; // rcx
  _NDIS_NIC_SWITCH_CAPABILITIES *NicSwitchCapabilities; // rax
  struct _NDIS_NDK_BLOCK *NDKBlock; // rax
  _NDIS_IF_BLOCK *v26; // rdx
  _NDIS_IF_BLOCK *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  _NDIS_IF_BLOCK *IfBlock; // rcx
  unsigned __int8 v34; // cl
  int v35; // edx
  int BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  char v37; // [rsp+40h] [rbp-C0h]
  UNICODE_STRING Destination; // [rsp+48h] [rbp-B8h] BYREF
  int v39; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING Source; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _KEVENT BugCheckParameter3[6]; // [rsp+90h] [rbp-70h] BYREF
  struct _NDIS_BIND_PARAMETERS v43; // [rsp+120h] [rbp+20h] BYREF

  memset(&v43, 0, sizeof(v43));
  memset(BugCheckParameter3, 0, sizeof(BugCheckParameter3));
  v37 = 0;
  Blink = 0;
  v39 = 0;
  Destination = 0LL;
  Source = 0LL;
  DestinationString = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x1Au,
      (LPGUID)&WPP_a3a0dfe1e6d739a64d48f097d248e118_Traceguids,
      a1,
      a2);
  }
  if ( a1->MajorNdisVersion < 6u && (a1->LinkStateIndicationFlags & 1) == 0 )
  {
    ndisMDoMiniportOp(a1, 1, 0x10114u, &v39, 4u, 1u, 1u);
  }
  if ( ndisReferenceProtocol(a2, 8u) )
  {
    if ( !a1->EthDB )
    {
      Blink = -1073741823;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          6u,
          0x1Bu,
          (LPGUID)&WPP_a3a0dfe1e6d739a64d48f097d248e118_Traceguids,
          a1,
          a2);
      }
      goto LABEL_53;
    }
    v8 = 1;
    WAIT_FOR_PROTO_MUTEX(a2);
    if ( a2->Ref.Closing )
    {
      goto LABEL_50;
    }
    if ( !ndisIsMiniportStarted(a1)
      || (PnPDeviceState = a1->PnPDeviceState, ((PnPDeviceState - 1) & 0xFFFFFFFC) != 0)
      || PnPDeviceState == NdisPnPDeviceStopped )
    {
      v8 = 0;
      goto LABEL_50;
    }
    Paths = a1->BindPaths->Paths;
    a2->BindDeviceName = &a1->MiniportName;
    a2->RootDeviceName = Paths;
    RtlInitUnicodeString(&DestinationString, L"\\Parameters\\Adapters\\");
    Source = *Paths;
    v11 = Source;
    Source.MaximumLength -= ndisDeviceStr.Length;
    Source.Length = _mm_cvtsi128_si32((__m128i)v11) - ndisDeviceStr.Length;
    v12 = a2->Name.Length - ndisDeviceStr.Length;
    Source.Buffer += (unsigned __int64)ndisDeviceStr.Length >> 1;
    Destination.MaximumLength = Paths->Length + DestinationString.Length + v12 + 2;
    Destination.Length = 0;
    Destination.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, Destination.MaximumLength, '  DN');
    if ( !Destination.Buffer )
    {
      goto LABEL_50;
    }
    RtlCopyUnicodeString(&Destination, &a2->Name);
    RtlAppendUnicodeStringToString(&Destination, &DestinationString);
    RtlAppendUnicodeStringToString(&Destination, &Source);
    MajorNdisVersion = a2->MajorNdisVersion;
    v43.Header.Type = -122;
    if ( MajorNdisVersion > 6u )
    {
      goto LABEL_14;
    }
    if ( MajorNdisVersion == 6 )
    {
      if ( a2->MinorNdisVersion >= 0x1Eu )
      {
LABEL_14:
        v14 = 4;
        v15 = 312;
LABEL_15:
        v43.Header.Size = v15;
        v43.Header.Revision = v14;
        v43.ProtocolSection = &Destination;
        v43.PhysicalDeviceObject = a1->PhysicalDeviceObject;
        v16 = a1->MacOptions & 0x80000001;
        v43.AdapterName = Paths;
        v43.BoundAdapterName = &a1->MiniportName;
        if ( v16 == -2147483647 )
        {
          v43.MediaType = NdisMediumWan;
        }
        else
        {
          v43.MediaType = a1->MediaType;
        }
        HighestFilter = a1->HighestFilter;
        if ( HighestFilter )
        {
          v43.XmitLinkSpeed = HighestFilter->XmitLinkSpeedIndicateUp;
          v43.RcvLinkSpeed = HighestFilter->RcvLinkSpeedIndicateUp;
          v43.MediaConnectState = HighestFilter->MediaConnectStateIndicateUp;
          MediaDuplexStateIndicateUp = HighestFilter->MediaDuplexStateIndicateUp;
        }
        else
        {
          IfBlock = a1->IfBlock;
          v43.XmitLinkSpeed = a1->XmitLinkSpeed;
          v43.RcvLinkSpeed = a1->RcvLinkSpeed;
          v43.MediaConnectState = IfBlock->MediaConnectState;
          MediaDuplexStateIndicateUp = IfBlock->MediaDuplexState;
        }
        v43.MediaDuplexState = MediaDuplexStateIndicateUp;
        v43.MtuSize = a1->TopFilterRestartAttributes.MtuSize;
        v43.MaxXmitLinkSpeed = a1->TopFilterRestartAttributes.MaxXmitLinkSpeed;
        v43.MaxRcvLinkSpeed = a1->TopFilterRestartAttributes.MaxRcvLinkSpeed;
        v43.LookaheadSize = a1->TopFilterRestartAttributes.LookaheadSize;
        v43.SupportedPacketFilters = a1->TopFilterRestartAttributes.SupportedPacketFilters;
        v43.MaxMulticastListSize = a1->TopFilterRestartAttributes.MaxMulticastListSize;
        v43.PhysicalMediumType = a1->PhysicalMediumType;
        v43.RcvScaleCapabilities = &a1->TopRecvScaleCapabilities;
        if ( MajorNdisVersion > 6u || MajorNdisVersion == 6 && a2->MinorNdisVersion >= 0x14u )
        {
          v43.PowerManagementCapabilitiesEx = &a1->PMAdvertisedCapabilities;
        }
        else
        {
          v43.PowerManagementCapabilities = &a1->PMCapabilities61;
        }
        Offload = a1->Offload;
        if ( Offload )
        {
          if ( Offload->SupportsTopOffload == 1 )
          {
            v43.DefaultOffloadConfiguration = &Offload->TopCapabilities;
          }
          if ( Offload->SupportsTopTcpConnectionOffload == 1 )
          {
            v43.TcpConnectionOffloadCapabilities = &Offload->TopTcpConnectionOffloadCapabilities;
          }
        }
        HDSplitCurrentConfig = v43.HDSplitCurrentConfig;
        if ( a1->HDSplitCurrentConfig )
        {
          HDSplitCurrentConfig = a1->HDSplitCurrentConfig;
        }
        TopReceiveFilterCurrentCapabilities = a1->TopReceiveFilterCurrentCapabilities;
        v43.HDSplitCurrentConfig = HDSplitCurrentConfig;
        ReceiveFilterCapabilities = v43.ReceiveFilterCapabilities;
        if ( TopReceiveFilterCurrentCapabilities )
        {
          ReceiveFilterCapabilities = TopReceiveFilterCurrentCapabilities;
        }
        TopNicSwitchCurrentCapabilities = a1->TopNicSwitchCurrentCapabilities;
        v43.ReceiveFilterCapabilities = ReceiveFilterCapabilities;
        NicSwitchCapabilities = v43.NicSwitchCapabilities;
        if ( TopNicSwitchCurrentCapabilities )
        {
          NicSwitchCapabilities = TopNicSwitchCurrentCapabilities;
        }
        v43.NicSwitchCapabilities = NicSwitchCapabilities;
        if ( MajorNdisVersion > 6u || MajorNdisVersion == 6 && a2->MinorNdisVersion >= 0x1Eu )
        {
          NDKBlock = ndisGetNDKBlock(a1);
          if ( NDKBlock )
          {
            v34 = *((_BYTE *)NDKBlock + 24);
            v43.NDKCapabilities = (_NDIS_NDK_CAPABILITIES *)((char *)NDKBlock + 32);
            v43.NDKEnabled = v34;
          }
          else
          {
            v43.NDKEnabled = 0;
            v43.NDKCapabilities = 0LL;
          }
        }
        if ( v14 >= 4u )
        {
          if ( a1->SriovCurrentCapabilities )
          {
            v43.SriovCapabilities = a1->SriovCurrentCapabilities;
            if ( (unsigned int)ndisIovGetNicSwitchList(a1, &v43.NicSwitchArray) )
            {
              goto LABEL_50;
            }
          }
        }
        v26 = a1->IfBlock;
        v43.MacAddressLength = v26->ifPhysAddress.Length;
        memmove(v43.CurrentMacAddress, v26->ifPhysAddress.Address, v43.MacAddressLength);
        ndisIfQueryBindingMiniportIfIndex(
          a1,
          &v43.BoundIfIndex,
          &v43.BoundIfNetluid,
          &v43.LowestIfIndex,
          &v43.LowestIfNetluid);
        v27 = a1->IfBlock;
        v43.AccessType = a1->TopFilterRestartAttributes.AccessType;
        v43.DirectionType = v27->DirectionType;
        v43.ConnectionType = a1->TopFilterRestartAttributes.ConnectionType;
        v43.IfType = v27->ifType;
        v43.IfConnectorPresent = v27->ifConnectorPresent;
        v43.DataBackFillSize = a1->TopFilterRestartAttributes.DataBackFillSize;
        v43.ContextBackFillSize = a1->TopFilterRestartAttributes.ContextBackFillSize;
        v43.MacOptions = a1->TopFilterRestartAttributes.MacOptions;
        v43.CompartmentId = v27->CompartmentId;
        if ( !(unsigned int)ndisGetPortList(a1, &v43.ActivePorts) )
        {
          BugCheckParameter3[0].Header.WaitListHead.Flink = (_LIST_ENTRY *)a2;
          *(_QWORD *)&BugCheckParameter3[1].Header.Lock = a1;
          BugCheckParameter3[1].Header.WaitListHead = (_LIST_ENTRY)Destination;
          *(_QWORD *)&BugCheckParameter3[2].Header.Lock = Paths;
          BugCheckParameter3[0].Header.WaitListHead.Blink = 0LL;
          KeInitializeEvent(&BugCheckParameter3[4], NotificationEvent, 0);
          a2->BindingAdapter = a1;
          v8 = 0;
          Blink = ndisInvokeBindAdapter(a2, BugCheckParameter3, &v43);
          if ( Blink == 259 )
          {
            ndisWaitForKernelObject(&BugCheckParameter3[4]);
            Blink = (unsigned int)BugCheckParameter3[3].Header.WaitListHead.Blink;
          }
          if ( Blink )
          {
            goto LABEL_46;
          }
          if ( BugCheckParameter3[0].Header.WaitListHead.Blink )
          {
            if ( !ndisReferenceOpenByHandle((__int64)BugCheckParameter3[0].Header.WaitListHead.Blink, 2u) )
            {
              KeBugCheckEx(
                0x7Cu,
                0x16uLL,
                (ULONG_PTR)a2,
                (ULONG_PTR)BugCheckParameter3,
                (ULONG_PTR)BugCheckParameter3[0].Header.WaitListHead.Blink);
            }
            v37 = 1;
            ndisIndicateInitialStateToBinding((struct _NDIS_OPEN_BLOCK *)BugCheckParameter3[0].Header.WaitListHead.Blink);
          }
          if ( MiniportSupportsReceiveThrottle(a1) )
          {
LABEL_45:
            ndisNotifyWmiBindUnbind(a1, a2, 1u);
LABEL_46:
            ExFreePoolWithTag(Destination.Buffer, 0);
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_ZZL(
                WPP_GLOBAL_Control->AutoLogContext,
                v29,
                v31,
                0x1Cu,
                BugCheckParameter4,
                &a2->Name.Length,
                &a1->pAdapterInstanceName->Length);
            }
            if ( (byte_1C00F7641 & 2) != 0 )
            {
              McTemplateK0jqxzd_EtwWriteTransfer(
                v30,
                v29,
                &a1->InterfaceGuid,
                (__int64)&a1->InterfaceGuid,
                a1->IfIndex,
                a1->NetLuid.Value,
                a2->Name.Buffer,
                Blink);
            }
            goto LABEL_50;
          }
          if ( a2->IsIPv4 == 1 )
          {
            v35 = 0;
          }
          else if ( a2->IsIPv6 == 1 )
          {
            v35 = 1;
          }
          else
          {
            if ( a2->IsNdisTest6 != 1 )
            {
              goto LABEL_45;
            }
            v35 = 2;
          }
          ndisBindUnbindPeriodicReceives(v28, v35);
          goto LABEL_45;
        }
        ExFreePoolWithTag(Destination.Buffer, 0);
LABEL_50:
        RELEASE_PROT_MUTEX(a2);
        if ( v37 )
        {
          ndisMDereferenceOpenUnlocked((__int64)BugCheckParameter3[0].Header.WaitListHead.Blink, 2u);
          BugCheckParameter3[0].Header.WaitListHead.Blink = 0LL;
        }
        if ( v8 && Blink )
        {
          ndisNotifyBindFailure(a1, a2);
        }
LABEL_53:
        LOBYTE(v6) = 8;
        ndisDereferenceProtocol(a2, v5, v6, v7);
        goto LABEL_54;
      }
      if ( a2->MinorNdisVersion >= 0x14u )
      {
        v14 = 3;
        v15 = 280;
        goto LABEL_15;
      }
      if ( a2->MinorNdisVersion )
      {
        v14 = 2;
        v15 = 256;
        goto LABEL_15;
      }
    }
    v14 = 1;
    v15 = 248;
    goto LABEL_15;
  }
  Blink = -1073741823;
LABEL_54:
  if ( v43.ActivePorts )
  {
    ExFreePoolWithTag(v43.ActivePorts, 0);
  }
  if ( v43.NicSwitchArray )
  {
    ExFreePoolWithTag(v43.NicSwitchArray, 0);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x1Du,
      (LPGUID)&WPP_a3a0dfe1e6d739a64d48f097d248e118_Traceguids,
      a1,
      a2);
  }
  return Blink;
}
