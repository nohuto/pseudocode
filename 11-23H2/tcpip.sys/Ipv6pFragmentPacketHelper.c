/*
 * XREFs of Ipv6pFragmentPacketHelper
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     ExtractAggregateFieldTypes
 *     InsertEventEntryInLookUpTable
 *     IppDiscardSendPackets
 *     IppGetPacketCount
 *     IPSecCleanupInboundPacketState
 *     IPSecCleanupOutboundPacketState
 *     IPSecIsInboundContextTunnel
 *     IPSecIsOutboundTunnelContextAllowOutboundClear
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled
 *     IPsecIsOutPktGoingToBeFragmented
 *     IPSecIsPacketContextOutbound
 *     IpSecOutboundPktTunnelProcessingCommon
 *     IPsecProcessOutboundFragList
 *     IPsecTunnelIsInnerPktIPsecRelated
 *     IPSecUnPendPacket
 *     Ipv6pPathMtuDiscoveryTimeout
 *     McTemplateK0z_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     ShimIpPacketOutV6
 */

void __fastcall Ipv6pFragmentPacketHelper(__int64 a1, __int64 a2)
{
  NET_BUFFER_LIST *v2; // rsi
  bool v3; // zf
  unsigned __int16 *v5; // r12
  _DWORD *v7; // rbx
  ULONG v8; // r8d
  char v9; // cl
  ULONG v10; // eax
  unsigned int v11; // r13d
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 DpcTimeCount; // rcx
  int v15; // r13d
  _QWORD *v16; // rax
  __int64 v17; // rbx
  _DWORD **v18; // rax
  _DWORD *v19; // rbx
  ULONG LowPart; // eax
  _DWORD *v21; // rcx
  _DWORD *v22; // rbx
  NET_BUFFER *Alignment; // rbx
  NET_BUFFER *FirstNetBuffer; // rcx
  unsigned int v25; // r8d
  int v26; // r8d
  __int64 v27; // rdx
  _DWORD *v28; // rcx
  __int64 v29; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v31; // rcx
  int v32; // r11d
  int PacketCount; // eax
  __int64 v34; // r9
  __int64 v35; // r10
  int v36; // r11d
  __int64 v37; // rcx
  __int64 CurrentProcess; // rax
  _BYTE *ProcessImageFileName; // rax
  char v40; // al
  unsigned __int8 AggregateFieldTypes; // al
  __int64 LockArray_high; // rdx
  __int64 v43; // rax
  int v44; // eax
  NET_BUFFER *v45; // r15
  unsigned __int64 v46; // rbx
  unsigned __int16 v47; // r12
  __int64 v48; // rcx
  __int64 v49; // r13
  volatile signed __int32 *v50; // r12
  int v51; // eax
  unsigned int v52; // ecx
  __int64 v53; // rbx
  __int64 v54; // r8
  int v55; // ecx
  __int64 v56; // rax
  int v57; // eax
  __int64 v58; // rax
  volatile signed __int32 *v59; // rax
  unsigned int v60; // r12d
  __int64 *v61; // r13
  unsigned __int32 v62; // r12d
  __int16 v63; // si
  unsigned int v64; // ebx
  _BYTE *v65; // rax
  __int16 v66; // dx
  unsigned __int16 v67; // r8
  _WORD *v68; // rax
  _WORD *v69; // rcx
  __int64 v70; // rax
  volatile signed __int32 *v71; // rax
  int v72; // eax
  __int64 v73; // r9
  int v74; // eax
  __int64 v75; // r10
  __int64 v76; // r9
  int v77; // eax
  char UserDataCount; // [rsp+20h] [rbp-E0h]
  __int64 UserDataCounta; // [rsp+20h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-D8h]
  int UserDataa; // [rsp+28h] [rbp-D8h]
  int v82; // [rsp+38h] [rbp-C8h]
  char v83; // [rsp+50h] [rbp-B0h]
  char v84; // [rsp+50h] [rbp-B0h]
  bool v85; // [rsp+51h] [rbp-AFh]
  bool v86; // [rsp+52h] [rbp-AEh]
  unsigned __int16 v87; // [rsp+52h] [rbp-AEh]
  unsigned int v88; // [rsp+54h] [rbp-ACh]
  __int16 v89; // [rsp+54h] [rbp-ACh]
  char v90; // [rsp+58h] [rbp-A8h] BYREF
  char v91; // [rsp+59h] [rbp-A7h] BYREF
  unsigned int v92; // [rsp+5Ch] [rbp-A4h]
  ULONG v93; // [rsp+60h] [rbp-A0h]
  unsigned int v94; // [rsp+64h] [rbp-9Ch]
  int v95; // [rsp+68h] [rbp-98h]
  _WORD *DataBuffer; // [rsp+70h] [rbp-90h]
  __int16 v97; // [rsp+78h] [rbp-88h] BYREF
  __int16 v98; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned __int16 *v99; // [rsp+80h] [rbp-80h] BYREF
  __int64 v100; // [rsp+88h] [rbp-78h]
  __int64 v101; // [rsp+90h] [rbp-70h] BYREF
  __int64 v102; // [rsp+98h] [rbp-68h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v104; // [rsp+B0h] [rbp-50h] BYREF
  __int64 DataLength; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v106; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v107; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v108; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v109; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v110; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v111; // [rsp+E8h] [rbp-18h]
  __int64 v112; // [rsp+F0h] [rbp-10h]
  _BYTE v113[8]; // [rsp+F8h] [rbp-8h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+100h] [rbp+0h] BYREF
  _KDPC_WATCHDOG_INFORMATION v115; // [rsp+118h] [rbp+18h] BYREF
  _BYTE Storage[48]; // [rsp+130h] [rbp+30h] BYREF
  _EVENT_DATA_DESCRIPTOR v117; // [rsp+160h] [rbp+60h] BYREF
  void *v118; // [rsp+170h] [rbp+70h]
  int v119; // [rsp+178h] [rbp+78h]
  int v120; // [rsp+17Ch] [rbp+7Ch]
  __int64 *v121; // [rsp+180h] [rbp+80h]
  __int64 v122; // [rsp+188h] [rbp+88h]
  __int64 *p_DataLength; // [rsp+190h] [rbp+90h]
  __int64 v124; // [rsp+198h] [rbp+98h]
  __int64 *v125; // [rsp+1A0h] [rbp+A0h]
  __int64 v126; // [rsp+1A8h] [rbp+A8h]
  __int64 *v127; // [rsp+1B0h] [rbp+B0h]
  __int64 v128; // [rsp+1B8h] [rbp+B8h]
  __int64 *v129; // [rsp+1C0h] [rbp+C0h]
  __int64 v130; // [rsp+1C8h] [rbp+C8h]
  __int64 *v131; // [rsp+1D0h] [rbp+D0h]
  __int64 v132; // [rsp+1D8h] [rbp+D8h]
  __int64 *v133; // [rsp+1E0h] [rbp+E0h]
  __int64 v134; // [rsp+1E8h] [rbp+E8h]
  __int64 *v135; // [rsp+1F0h] [rbp+F0h]
  __int64 v136; // [rsp+1F8h] [rbp+F8h]
  _BYTE v137[16]; // [rsp+200h] [rbp+100h] BYREF
  char *v138; // [rsp+210h] [rbp+110h]
  __int64 v139; // [rsp+218h] [rbp+118h]
  unsigned __int16 **v140; // [rsp+220h] [rbp+120h]
  __int64 v141; // [rsp+228h] [rbp+128h]
  char *v142; // [rsp+230h] [rbp+130h]
  __int64 v143; // [rsp+238h] [rbp+138h]
  __int16 *v144; // [rsp+240h] [rbp+140h]
  __int64 v145; // [rsp+248h] [rbp+148h]

  v2 = *(NET_BUFFER_LIST **)(a1 + 8);
  v3 = (*(_BYTE *)(a1 + 176) & 0x10) == 0;
  v5 = *(unsigned __int16 **)(a2 + 8);
  v101 = (__int64)v2;
  v85 = 0;
  v99 = v5;
  if ( v3 )
  {
    FirstNetBuffer = v2->FirstNetBuffer;
    if ( !v2->NetBufferListInfo[2] )
    {
      v25 = *(_DWORD *)(a2 + 84);
      if ( (v5[204] & 1) != 0 || FirstNetBuffer->DataLength > v25 )
      {
        v2->Status = -1073741306;
        IppDiscardSendPackets(
          *(_QWORD *)(*(_QWORD *)v5 + 40LL),
          a1,
          258,
          (HIDWORD(FirstNetBuffer->ProtocolReserved[1]) & 0x40) == 0,
          0,
          _byteswap_ulong(v25),
          3,
          -536854234);
        return;
      }
    }
    goto LABEL_36;
  }
  v7 = *(_DWORD **)(a1 + 200);
  if ( v7 )
  {
    if ( v7[23] < *(_DWORD *)(a2 + 84)
      && (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4) - v7[24] >= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 8LL) + 460LL) )
    {
      Ipv6pPathMtuDiscoveryTimeout((__int64)v7, *(_QWORD *)(*(_QWORD *)v7 + 8LL), a2);
    }
    v8 = v7[23];
    v85 = (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 40LL) & 0x10) != 0;
  }
  else
  {
    v8 = *(_DWORD *)(a2 + 84);
  }
  v9 = *(_BYTE *)(a1 + 90);
  v93 = v8;
  if ( (v9 & 0x30) == 0x30 || (v10 = v8, (v9 & 0x30) == 0x20) )
  {
    v10 = *(_DWORD *)(a2 + 84);
  }
  v11 = *(_DWORD *)(a1 + 108);
  if ( v10 < v11 )
  {
    v11 = v10;
  }
  v95 = *(_DWORD *)(a1 + 188);
  v88 = v11;
  v86 = (*(_BYTE *)(a1 + 88) & 4) != 0;
  v94 = *(unsigned __int16 *)(a1 + 60);
  v92 = *(_DWORD *)(a2 + 24);
  v100 = *(_QWORD *)(a1 + 216);
  v83 = 0;
  if ( KeGetCurrentIrql() == 2 )
  {
    v12 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( *(_DWORD *)v12 )
    {
      switch ( *(_DWORD *)v12 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v13 = v12 + 80;
          goto LABEL_13;
        case 2:
          v13 = v12 + 64;
          break;
        case 3:
          ++*(_DWORD *)(v12 + 104);
          v13 = v12 + 8;
          break;
        default:
          goto LABEL_14;
      }
    }
    else
    {
      *(_DWORD *)v12 = 3;
      v13 = v12 + 8;
      *(_OWORD *)(v12 + 56) = 0LL;
      *(_OWORD *)(v12 + 72) = 0LL;
      *(_OWORD *)(v12 + 88) = 0LL;
      *(_OWORD *)(v12 + 8) = 0LL;
      *(_OWORD *)(v12 + 24) = 0LL;
      *(_OWORD *)(v12 + 40) = 0LL;
      *(_DWORD *)(v12 + 104) = 1;
    }
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
LABEL_13:
    *(_QWORD *)(v13 + 32) = DpcTimeCount;
LABEL_14:
    v83 = 1;
  }
  v15 = ShimIpPacketOutV6(v100, a1 + 224, (__int64)v5, v92, v94, v95, v11, 0, (__int64)v2);
  v16 = (_QWORD *)WfpNblInfoGet((__int64)v2);
  if ( !v16 )
  {
    goto LABEL_18;
  }
  if ( v16 == MmBadPointer )
  {
    goto LABEL_18;
  }
  v17 = v16[3];
  if ( !v17 )
  {
    goto LABEL_18;
  }
  if ( !(unsigned int)IPSecIsPacketContextOutbound((_DWORD *)v16[3]) )
  {
    IPSecCleanupInboundPacketState((__int64)v2);
    goto LABEL_18;
  }
  v27 = *(_QWORD *)(v17 + 504);
  if ( v27 )
  {
    IPSecUnPendPacket(0, v27, 0LL);
    *(_QWORD *)(v17 + 504) = 0LL;
  }
  if ( !(unsigned int)IPSecIsInboundContextTunnel((_DWORD *)v17) || v15 )
  {
    v31 = (__int64)v2;
LABEL_68:
    IPSecCleanupOutboundPacketState(v31);
    goto LABEL_18;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled(v28)
    && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v29, 0LL, 0LL) )
  {
    IPSecCleanupOutboundPacketState((__int64)v2);
    _InterlockedAdd64(&qword_1C021E630, 1uLL);
    goto LABEL_18;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear((_DWORD *)v17);
  v31 = (__int64)v2;
  if ( IsOutboundTunnelContextAllowOutboundClear )
  {
    goto LABEL_68;
  }
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented((__int64)v2, v88, v86) )
  {
    v15 = IpSecOutboundPktTunnelProcessingCommon(41, v32, v2, 0);
  }
LABEL_18:
  if ( v2 )
  {
    v2->Flags &= ~0x800000u;
  }
  if ( !v83 )
  {
    goto LABEL_28;
  }
  v18 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v19 = *v18;
  switch ( **v18 )
  {
    case 1:
      memset(&v115, 0, sizeof(v115));
      KeQueryDpcWatchdogInformation(&v115);
      LowPart = v115.DpcTimeCount;
      v21 = v19 + 30;
      v22 = v19 + 28;
LABEL_27:
      *v21 += LowPart - *v22;
      break;
    case 2:
      v21 = v19 + 26;
      v22 = v19 + 24;
      LowPart = SharedUserData.InterruptTime.LowPart;
      goto LABEL_27;
    case 3:
      --v19[26];
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v19[26] )
      {
        *v19 = 0;
      }
      v21 = v19 + 12;
      v22 = v19 + 10;
      goto LABEL_27;
  }
LABEL_28:
  if ( v15 >= 1 )
  {
    if ( (unsigned int)(v15 - 1) > 1 )
    {
      NetioDereferenceNetBufferList(*(_QWORD *)(a1 + 8), 0LL);
      *(_QWORD *)(a1 + 8) = 0LL;
      return;
    }
    PacketCount = IppGetPacketCount(v2);
    *(_DWORD *)(v35 + v34 + 172) += PacketCount;
    v82 = -536854228;
    UserDataa = v36;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
    UserDataCount = v36;
    v26 = 9;
    if ( v15 != 1 )
    {
      v26 = 11;
    }
LABEL_47:
    IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), a1, v26, 0, UserDataCount, UserDataa, 3, v82);
    return;
  }
  if ( (v5[204] & 1) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
    IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), a1, 290, 0, 0, 0, 3, -536854233);
    return;
  }
  if ( !v85 )
  {
    if ( v2->NetBufferListInfo[2] )
    {
      goto LABEL_36;
    }
    if ( v2->NetBufferListInfo[22] )
    {
      goto LABEL_36;
    }
    Alignment = v2->FirstNetBuffer;
    if ( !Alignment )
    {
      goto LABEL_36;
    }
    while ( Alignment->DataLength <= v88 )
    {
      Alignment = (NET_BUFFER *)Alignment->Link.Alignment;
      if ( !Alignment )
      {
        goto LABEL_36;
      }
    }
    if ( (*(_BYTE *)(a1 + 88) & 4) != 0 )
    {
      v2->Status = -1073741306;
      IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), a1, 258, 0, 0, 0, 3, -536854232);
      if ( *(_DWORD *)(a1 + 108) != -1 && (unsigned int)dword_1C021B798 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1C021B798, 0x400000000000LL) )
        {
          v104 = 1LL;
          v121 = &v104;
          DataLength = Alignment->DataLength;
          v106 = DataLength;
          v107 = DataLength;
          v127 = &v107;
          p_DataLength = &DataLength;
          v108 = v93;
          v109 = v93;
          v110 = v93;
          v125 = &v106;
          v133 = &v110;
          v129 = &v108;
          v135 = &v101;
          v122 = 8LL;
          v124 = 8LL;
          v126 = 8LL;
          v128 = 8LL;
          v130 = 8LL;
          v131 = &v109;
          v132 = 8LL;
          v134 = 8LL;
          v101 = 0x2000000LL;
          v136 = 8LL;
          CurrentProcess = PsGetCurrentProcess(v37);
          ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(CurrentProcess);
          tlgCreate1Sz_char((__int64)v137, ProcessImageFileName);
          v90 = 23;
          v138 = &v90;
          LODWORD(v99) = *(_DWORD *)(a1 + 108);
          v140 = &v99;
          v40 = (*(_BYTE *)(a1 + 90) >> 4) & 3;
          v145 = 2LL;
          v91 = v40;
          v142 = &v91;
          v97 = *(_WORD *)(a1 + 104);
          v144 = &v97;
          *(_DWORD *)&EventDescriptor.Level = 5;
          EventDescriptor.Keyword = 0x400000000000LL;
          v117.Ptr = (ULONGLONG)off_1C021B7A0;
          v139 = 1LL;
          v141 = 4LL;
          v143 = 1LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          v117.Size = *(unsigned __int16 *)off_1C021B7A0;
          v118 = &unk_1C01EA8D4;
          v117.Reserved = 2;
          v119 = 230;
          v120 = 1;
          LODWORD(DataBuffer) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          if ( (void (__fastcall *)(const struct _GUID *, __int64, char, __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, _QWORD *))qword_1C021B7C0 == TlgAggregateInternalRegisteredProviderEtwCallback )
          {
            AggregateFieldTypes = ExtractAggregateFieldTypes((__int64)&TraceLoggingMetadata, (__int64)&v117);
            if ( AggregateFieldTypes )
            {
              InsertEventEntryInLookUpTable(
                (__int64)&dword_1C021B798,
                (__int128 *)&EventDescriptor,
                0xFu,
                (unsigned __int8 *)&v117,
                AggregateFieldTypes);
            }
            else
            {
              EtwWriteTransfer(qword_1C021B7B8, &EventDescriptor, 0LL, 0LL, 0xFu, &v117);
            }
          }
        }
      }
      return;
    }
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v43 = *(_QWORD *)v5;
  v102 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 8 * LockArray_high);
  v100 = *(_QWORD *)(*(_QWORD *)(v43 + 40) + 20232LL) + 192 * LockArray_high;
  v44 = IppGetPacketCount(v2);
  v45 = v2->FirstNetBuffer;
  v46 = 40LL;
  v95 = v44;
  if ( (unsigned __int64)v45->DataLength - 40 > 0xFFFF )
  {
    v82 = -536854231;
    UserDataa = 0;
    v26 = 259;
    UserDataCount = 0;
    v2->Status = -1073741285;
    goto LABEL_47;
  }
  v87 = 40;
  v47 = 40;
  v94 = 6;
  LOBYTE(v46) = *((_BYTE *)NdisGetDataBuffer(v45, 0x28u, Storage, 1u, 0) + 6);
  v84 = v46;
  NetioAdvanceNetBuffer(v45, 0x28u);
  while ( (unsigned __int8)v46 <= 0x3Cu )
  {
    v48 = 0x1000080000000001LL;
    if ( !_bittest64(&v48, v46) )
    {
      break;
    }
    v98 = 0;
    DataBuffer = NdisGetDataBuffer(v45, 2u, &v98, 1u, 0);
    v46 = (unsigned __int16)(8 * (*((unsigned __int8 *)DataBuffer + 1) + 1));
    NetioAdvanceNetBuffer(v45, (unsigned __int16)v46);
    v47 += v46;
    if ( v84 != 60 )
    {
      v87 = v47;
      v94 = v47 - (unsigned __int16)v46;
    }
    LOBYTE(v46) = *(_BYTE *)DataBuffer;
    v84 = *(_BYTE *)DataBuffer;
  }
  NetioRetreatNetBuffer(v45, v47, 0);
  v49 = v100;
  v93 = v87;
  if ( (unsigned int)v87 + 16 > v88 )
  {
    v50 = (volatile signed __int32 *)v99;
    v51 = -536854230;
LABEL_103:
    IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v50 + 40LL), a1, 259, 0, 0, 0, 3, v51);
    v55 = v95;
    v56 = v102;
    v2->Status = -1073741670;
    *(_DWORD *)(v56 + 80) += v55;
    *(_DWORD *)(v49 + 160) += v55;
    return;
  }
  if ( v2->NetBufferListInfo[2] || v2->NetBufferListInfo[22] )
  {
    v52 = v45->DataLength;
  }
  else
  {
    v52 = ((_WORD)v88 - v87 - 8) & 0xFFF8;
  }
  v50 = (volatile signed __int32 *)v99;
  LOBYTE(UserData) = 0;
  v92 = v52;
  LODWORD(UserDataCounta) = v99[65];
  v53 = NetioAllocateAndReferenceFragmentNetBufferList(
          (__int64)v2,
          v87,
          v52,
          (unsigned int)v87 + 8,
          UserDataCounta,
          (__int64)UserData);
  v112 = v53;
  if ( !v53 )
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v54,
        L"IPv6 send fragment (IPNG)");
    }
    v51 = -536854229;
    goto LABEL_103;
  }
  v89 = 0;
  v57 = *((unsigned __int16 *)&v45->NetBufferHeader.Link + 12);
  LOWORD(v57) = v57 - v87;
  LODWORD(DataBuffer) = v57;
  NetioAdvanceNetBufferList(v53, (unsigned __int16)(v93 + 8));
  v58 = *(_QWORD *)(a1 + 200);
  if ( v58 )
  {
    v59 = (volatile signed __int32 *)(v58 + 100);
  }
  else
  {
    v59 = v50 + 254;
  }
  v60 = _InterlockedExchangeAdd(v59, 1u);
  v61 = *(__int64 **)(v53 + 8);
  v62 = _byteswap_ulong(v60);
  if ( v61 )
  {
    v63 = (__int16)DataBuffer;
    v64 = v92;
    v111 = v87;
    do
    {
      LOWORD(v92) = *((_WORD *)v61 + 12);
      if ( v45->DataLength - v93 > v64 || (DataBuffer = 0LL, v85) )
      {
        NetioRetreatNetBuffer((_NET_BUFFER *)v61, 8u, 0);
        v65 = NdisGetDataBuffer((PNET_BUFFER)v61, 8u, 0LL, 1u, 0);
        DataBuffer = v65;
        *v65 = v84;
        v65[1] = 0;
        *((_WORD *)v65 + 1) = __ROR2__(v89, 8);
        *((_DWORD *)v65 + 1) = v62;
      }
      NetioRetreatNetBuffer((_NET_BUFFER *)v61, v93, 0);
      RtlCopyMdlToMdl((__int64)v45->MdlChain, v45->DataOffset, v61[4], *((unsigned int *)v61 + 10), v111, (__int64)v113);
      if ( v45->DataLength - v93 > v64 || v85 )
      {
        v68 = NdisGetDataBuffer((PNET_BUFFER)v61, 0x28u, 0LL, 1u, 0);
        v66 = v92;
        v67 = v87;
        v68[2] = __ROR2__(v87 + v92 - 32, 8);
        *((_BYTE *)v68 + v94) = 44;
      }
      else
      {
        v66 = v92;
        v67 = v87;
      }
      if ( v63 == v66 )
      {
        v45 = (NET_BUFFER *)v45->Link.Alignment;
        v89 = 0;
        if ( v45 )
        {
          v63 = *((_WORD *)&v45->NetBufferHeader.Link + 12) - v67;
        }
        else
        {
          v63 = 0;
        }
        v69 = DataBuffer;
      }
      else
      {
        v69 = DataBuffer;
        v89 += v66;
        DataBuffer[1] |= 0x100u;
        v63 -= v66;
      }
      if ( !v69 || (v69[1] & 0x100) == 0 )
      {
        v70 = *(_QWORD *)(a1 + 200);
        if ( v70 )
        {
          v71 = (volatile signed __int32 *)(v70 + 100);
        }
        else
        {
          v71 = (volatile signed __int32 *)(v99 + 508);
        }
        v62 = _byteswap_ulong(_InterlockedExchangeAdd(v71, 1u));
      }
      v61 = (__int64 *)*v61;
    }
    while ( v61 );
    v2 = (NET_BUFFER_LIST *)v101;
    v53 = v112;
  }
  if ( *(_QWORD *)(v53 + 160) )
  {
    *(_DWORD *)(v53 + 160) ^= (*(_DWORD *)(v53 + 160) ^ (*(_DWORD *)(v53 + 160) + 0x800000)) & 0x3FF00000;
  }
  else if ( *(_QWORD *)(v53 + 320) )
  {
    *(_DWORD *)(v53 + 320) ^= (*(_DWORD *)(v53 + 320) ^ (*(_DWORD *)(v53 + 320) + 0x800000)) & 0x3FF00000;
  }
  v72 = v95;
  v73 = v100;
  *(_DWORD *)(v102 + 76) += v95;
  *(_DWORD *)(v73 + 156) += v72;
  v74 = IppGetPacketCount((_QWORD *)v53);
  *(_DWORD *)(v75 + 84) += v74;
  *(_DWORD *)(v76 + 164) += v74;
  v77 = IPsecProcessOutboundFragList(41, (__int64)v2, v53);
  if ( v77 < 1 )
  {
    NetioDereferenceNetBufferList((__int64)v2, 0LL);
    *(_QWORD *)(a1 + 8) = v53;
LABEL_36:
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = 0;
    return;
  }
  if ( v77 == 1 )
  {
    IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v99 + 40LL), a1, 9, 0, 0, 0, 3, -536854227);
  }
  NetioDereferenceNetBufferList((__int64)v2, 0LL);
  NetioDereferenceNetBufferList(v53, 0LL);
  *(_QWORD *)(a1 + 8) = 0LL;
}
