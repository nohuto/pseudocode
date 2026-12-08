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
  __int64 v2; // rsi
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
  __int64 *v23; // rbx
  __int64 v24; // rcx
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
  __int64 CurrentProcess; // rax
  _BYTE *ProcessImageFileName; // rax
  char v39; // al
  unsigned __int8 AggregateFieldTypes; // al
  __int64 LockArray_high; // rdx
  __int64 v42; // rax
  int v43; // eax
  _NET_BUFFER *Alignment; // r15
  unsigned __int64 v45; // rbx
  unsigned __int16 v46; // r12
  __int64 v47; // rcx
  __int64 v48; // r13
  volatile signed __int32 *v49; // r12
  int v50; // eax
  unsigned int DataLength; // ecx
  __int64 v52; // rbx
  __int64 v53; // r8
  int v54; // ecx
  __int64 v55; // rax
  int v56; // eax
  __int64 v57; // rax
  volatile signed __int32 *v58; // rax
  unsigned int v59; // r12d
  __int64 *v60; // r13
  unsigned __int32 v61; // r12d
  __int16 v62; // si
  unsigned int v63; // ebx
  _BYTE *v64; // rax
  __int16 v65; // dx
  unsigned __int16 v66; // r8
  _WORD *v67; // rax
  _WORD *v68; // rcx
  __int64 v69; // rax
  volatile signed __int32 *v70; // rax
  int v71; // eax
  __int64 v72; // r9
  int v73; // eax
  __int64 v74; // r10
  __int64 v75; // r9
  int v76; // eax
  char UserDataCount; // [rsp+20h] [rbp-E0h]
  __int64 UserDataCounta; // [rsp+20h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-D8h]
  int UserDataa; // [rsp+28h] [rbp-D8h]
  int v81; // [rsp+38h] [rbp-C8h]
  char v82; // [rsp+50h] [rbp-B0h]
  char v83; // [rsp+50h] [rbp-B0h]
  bool v84; // [rsp+51h] [rbp-AFh]
  bool v85; // [rsp+52h] [rbp-AEh]
  unsigned __int16 v86; // [rsp+52h] [rbp-AEh]
  unsigned int v87; // [rsp+54h] [rbp-ACh]
  __int16 v88; // [rsp+54h] [rbp-ACh]
  char v89; // [rsp+58h] [rbp-A8h] BYREF
  char v90; // [rsp+59h] [rbp-A7h] BYREF
  unsigned int v91; // [rsp+5Ch] [rbp-A4h]
  ULONG v92; // [rsp+60h] [rbp-A0h]
  unsigned int v93; // [rsp+64h] [rbp-9Ch]
  int v94; // [rsp+68h] [rbp-98h]
  _WORD *DataBuffer; // [rsp+70h] [rbp-90h]
  __int16 v96; // [rsp+78h] [rbp-88h] BYREF
  __int16 v97; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned __int16 *v98; // [rsp+80h] [rbp-80h] BYREF
  __int64 v99; // [rsp+88h] [rbp-78h]
  __int64 v100; // [rsp+90h] [rbp-70h] BYREF
  __int64 v101; // [rsp+98h] [rbp-68h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v103; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v104; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v105; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v106; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v107; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v108; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v109; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v110; // [rsp+E8h] [rbp-18h]
  __int64 v111; // [rsp+F0h] [rbp-10h]
  _BYTE v112[8]; // [rsp+F8h] [rbp-8h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+100h] [rbp+0h] BYREF
  _KDPC_WATCHDOG_INFORMATION v114; // [rsp+118h] [rbp+18h] BYREF
  _BYTE Storage[48]; // [rsp+130h] [rbp+30h] BYREF
  _EVENT_DATA_DESCRIPTOR v116; // [rsp+160h] [rbp+60h] BYREF
  void *v117; // [rsp+170h] [rbp+70h]
  int v118; // [rsp+178h] [rbp+78h]
  int v119; // [rsp+17Ch] [rbp+7Ch]
  __int64 *v120; // [rsp+180h] [rbp+80h]
  __int64 v121; // [rsp+188h] [rbp+88h]
  __int64 *v122; // [rsp+190h] [rbp+90h]
  __int64 v123; // [rsp+198h] [rbp+98h]
  __int64 *v124; // [rsp+1A0h] [rbp+A0h]
  __int64 v125; // [rsp+1A8h] [rbp+A8h]
  __int64 *v126; // [rsp+1B0h] [rbp+B0h]
  __int64 v127; // [rsp+1B8h] [rbp+B8h]
  __int64 *v128; // [rsp+1C0h] [rbp+C0h]
  __int64 v129; // [rsp+1C8h] [rbp+C8h]
  __int64 *v130; // [rsp+1D0h] [rbp+D0h]
  __int64 v131; // [rsp+1D8h] [rbp+D8h]
  __int64 *v132; // [rsp+1E0h] [rbp+E0h]
  __int64 v133; // [rsp+1E8h] [rbp+E8h]
  __int64 *v134; // [rsp+1F0h] [rbp+F0h]
  __int64 v135; // [rsp+1F8h] [rbp+F8h]
  _BYTE v136[16]; // [rsp+200h] [rbp+100h] BYREF
  char *v137; // [rsp+210h] [rbp+110h]
  __int64 v138; // [rsp+218h] [rbp+118h]
  unsigned __int16 **v139; // [rsp+220h] [rbp+120h]
  __int64 v140; // [rsp+228h] [rbp+128h]
  char *v141; // [rsp+230h] [rbp+130h]
  __int64 v142; // [rsp+238h] [rbp+138h]
  __int16 *v143; // [rsp+240h] [rbp+140h]
  __int64 v144; // [rsp+248h] [rbp+148h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = (*(_BYTE *)(a1 + 176) & 0x10) == 0;
  v5 = *(unsigned __int16 **)(a2 + 8);
  v100 = v2;
  v84 = 0;
  v98 = v5;
  if ( v3 )
  {
    v24 = *(_QWORD *)(v2 + 8);
    if ( !*(_QWORD *)(v2 + 160) )
    {
      v25 = *(_DWORD *)(a2 + 84);
      if ( (v5[204] & 1) != 0 || *(_DWORD *)(v24 + 24) > v25 )
      {
        *(_DWORD *)(v2 + 140) = -1073741306;
        IppDiscardSendPackets(
          *(_QWORD *)(*(_QWORD *)v5 + 40LL),
          a1,
          258,
          (*(_DWORD *)(v24 + 92) & 0x40) == 0,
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
    v84 = (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 40LL) & 0x10) != 0;
  }
  else
  {
    v8 = *(_DWORD *)(a2 + 84);
  }
  v9 = *(_BYTE *)(a1 + 90);
  v92 = v8;
  if ( (v9 & 0x30) == 0x30 || (v10 = v8, (v9 & 0x30) == 0x20) )
  {
    v10 = *(_DWORD *)(a2 + 84);
  }
  v11 = *(_DWORD *)(a1 + 108);
  if ( v10 < v11 )
  {
    v11 = v10;
  }
  v94 = *(_DWORD *)(a1 + 188);
  v87 = v11;
  v85 = (*(_BYTE *)(a1 + 88) & 4) != 0;
  v93 = *(unsigned __int16 *)(a1 + 60);
  v91 = *(_DWORD *)(a2 + 24);
  v99 = *(_QWORD *)(a1 + 216);
  v82 = 0;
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
    v82 = 1;
  }
  v15 = ShimIpPacketOutV6(v99, a1 + 224, (__int64)v5, v91, v93, v94, v11, 0, v2);
  v16 = (_QWORD *)WfpNblInfoGet(v2);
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
    IPSecCleanupInboundPacketState(v2);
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
    v31 = v2;
LABEL_68:
    IPSecCleanupOutboundPacketState(v31);
    goto LABEL_18;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled(v28)
    && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v29, 0LL, 0LL) )
  {
    IPSecCleanupOutboundPacketState(v2);
    _InterlockedAdd64(&qword_1C021E630, 1uLL);
    goto LABEL_18;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear((_DWORD *)v17);
  v31 = v2;
  if ( IsOutboundTunnelContextAllowOutboundClear )
  {
    goto LABEL_68;
  }
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v2, v87, v85) )
  {
    v15 = IpSecOutboundPktTunnelProcessingCommon(41, v32, v2, 0);
  }
LABEL_18:
  if ( v2 )
  {
    *(_DWORD *)(v2 + 136) &= ~0x800000u;
  }
  if ( !v82 )
  {
    goto LABEL_28;
  }
  v18 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v19 = *v18;
  switch ( **v18 )
  {
    case 1:
      memset(&v114, 0, sizeof(v114));
      KeQueryDpcWatchdogInformation(&v114);
      LowPart = v114.DpcTimeCount;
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
    PacketCount = IppGetPacketCount((_QWORD *)v2);
    *(_DWORD *)(v35 + v34 + 172) += PacketCount;
    v81 = -536854228;
    UserDataa = v36;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
    UserDataCount = v36;
    v26 = 9;
    if ( v15 != 1 )
    {
      v26 = 11;
    }
LABEL_47:
    IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), a1, v26, 0, UserDataCount, UserDataa, 3, v81);
    return;
  }
  if ( (v5[204] & 1) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
    IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), a1, 290, 0, 0, 0, 3, -536854233);
    return;
  }
  if ( !v84 )
  {
    if ( *(_QWORD *)(v2 + 160) )
    {
      goto LABEL_36;
    }
    if ( *(_QWORD *)(v2 + 320) )
    {
      goto LABEL_36;
    }
    v23 = *(__int64 **)(v2 + 8);
    if ( !v23 )
    {
      goto LABEL_36;
    }
    while ( *((_DWORD *)v23 + 6) <= v87 )
    {
      v23 = (__int64 *)*v23;
      if ( !v23 )
      {
        goto LABEL_36;
      }
    }
    if ( (*(_BYTE *)(a1 + 88) & 4) != 0 )
    {
      *(_DWORD *)(v2 + 140) = -1073741306;
      IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), a1, 258, 0, 0, 0, 3, -536854232);
      if ( *(_DWORD *)(a1 + 108) != -1 && (unsigned int)dword_1C021B798 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1C021B798, 0x400000000000LL) )
        {
          v103 = 1LL;
          v120 = &v103;
          v104 = *((unsigned int *)v23 + 6);
          v105 = v104;
          v106 = v104;
          v126 = &v106;
          v122 = &v104;
          v107 = v92;
          v108 = v92;
          v109 = v92;
          v124 = &v105;
          v132 = &v109;
          v128 = &v107;
          v134 = &v100;
          v121 = 8LL;
          v123 = 8LL;
          v125 = 8LL;
          v127 = 8LL;
          v129 = 8LL;
          v130 = &v108;
          v131 = 8LL;
          v133 = 8LL;
          v100 = 0x2000000LL;
          v135 = 8LL;
          CurrentProcess = PsGetCurrentProcess();
          ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(CurrentProcess);
          tlgCreate1Sz_char((__int64)v136, ProcessImageFileName);
          v89 = 23;
          v137 = &v89;
          LODWORD(v98) = *(_DWORD *)(a1 + 108);
          v139 = &v98;
          v39 = (*(_BYTE *)(a1 + 90) >> 4) & 3;
          v144 = 2LL;
          v90 = v39;
          v141 = &v90;
          v96 = *(_WORD *)(a1 + 104);
          v143 = &v96;
          *(_DWORD *)&EventDescriptor.Level = 5;
          EventDescriptor.Keyword = 0x400000000000LL;
          v116.Ptr = (ULONGLONG)off_1C021B7A0;
          v138 = 1LL;
          v140 = 4LL;
          v142 = 1LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          v116.Size = *(unsigned __int16 *)off_1C021B7A0;
          v117 = &unk_1C01EA8D4;
          v116.Reserved = 2;
          v118 = 230;
          v119 = 1;
          LODWORD(DataBuffer) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C021B7C0 == TlgAggregateInternalRegisteredProviderEtwCallback )
          {
            AggregateFieldTypes = ExtractAggregateFieldTypes((__int64)&TraceLoggingMetadata, (__int64)&v116);
            if ( AggregateFieldTypes )
            {
              InsertEventEntryInLookUpTable(
                (__int64)&dword_1C021B798,
                (__int128 *)&EventDescriptor,
                0xFu,
                (unsigned __int8 *)&v116,
                AggregateFieldTypes);
            }
            else
            {
              EtwWriteTransfer(qword_1C021B7B8, &EventDescriptor, 0LL, 0LL, 0xFu, &v116);
            }
          }
        }
      }
      return;
    }
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v42 = *(_QWORD *)v5;
  v101 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 8 * LockArray_high);
  v99 = *(_QWORD *)(*(_QWORD *)(v42 + 40) + 20232LL) + 192 * LockArray_high;
  v43 = IppGetPacketCount((_QWORD *)v2);
  Alignment = *(_NET_BUFFER **)(v2 + 8);
  v45 = 40LL;
  v94 = v43;
  if ( (unsigned __int64)Alignment->DataLength - 40 > 0xFFFF )
  {
    v81 = -536854231;
    UserDataa = 0;
    v26 = 259;
    UserDataCount = 0;
    *(_DWORD *)(v2 + 140) = -1073741285;
    goto LABEL_47;
  }
  v86 = 40;
  v46 = 40;
  v93 = 6;
  LOBYTE(v45) = *((_BYTE *)NdisGetDataBuffer(Alignment, 0x28u, Storage, 1u, 0) + 6);
  v83 = v45;
  NetioAdvanceNetBuffer(Alignment, 0x28u);
  while ( (unsigned __int8)v45 <= 0x3Cu )
  {
    v47 = 0x1000080000000001LL;
    if ( !_bittest64(&v47, v45) )
    {
      break;
    }
    v97 = 0;
    DataBuffer = NdisGetDataBuffer(Alignment, 2u, &v97, 1u, 0);
    v45 = (unsigned __int16)(8 * (*((unsigned __int8 *)DataBuffer + 1) + 1));
    NetioAdvanceNetBuffer(Alignment, (unsigned __int16)v45);
    v46 += v45;
    if ( v83 != 60 )
    {
      v86 = v46;
      v93 = v46 - (unsigned __int16)v45;
    }
    LOBYTE(v45) = *(_BYTE *)DataBuffer;
    v83 = *(_BYTE *)DataBuffer;
  }
  NetioRetreatNetBuffer(Alignment, v46, 0);
  v48 = v99;
  v92 = v86;
  if ( (unsigned int)v86 + 16 > v87 )
  {
    v49 = (volatile signed __int32 *)v98;
    v50 = -536854230;
LABEL_103:
    IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v49 + 40LL), a1, 259, 0, 0, 0, 3, v50);
    v54 = v94;
    v55 = v101;
    *(_DWORD *)(v2 + 140) = -1073741670;
    *(_DWORD *)(v55 + 80) += v54;
    *(_DWORD *)(v48 + 160) += v54;
    return;
  }
  if ( *(_QWORD *)(v2 + 160) || *(_QWORD *)(v2 + 320) )
  {
    DataLength = Alignment->DataLength;
  }
  else
  {
    DataLength = ((_WORD)v87 - v86 - 8) & 0xFFF8;
  }
  v49 = (volatile signed __int32 *)v98;
  LOBYTE(UserData) = 0;
  v91 = DataLength;
  LODWORD(UserDataCounta) = v98[65];
  v52 = NetioAllocateAndReferenceFragmentNetBufferList(
          v2,
          v86,
          DataLength,
          (unsigned int)v86 + 8,
          UserDataCounta,
          (__int64)UserData);
  v111 = v52;
  if ( !v52 )
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v53,
        L"IPv6 send fragment (IPNG)");
    }
    v50 = -536854229;
    goto LABEL_103;
  }
  v88 = 0;
  v56 = *((unsigned __int16 *)&Alignment->NetBufferHeader.Link + 12);
  LOWORD(v56) = v56 - v86;
  LODWORD(DataBuffer) = v56;
  NetioAdvanceNetBufferList(v52, (unsigned __int16)(v92 + 8));
  v57 = *(_QWORD *)(a1 + 200);
  if ( v57 )
  {
    v58 = (volatile signed __int32 *)(v57 + 100);
  }
  else
  {
    v58 = v49 + 254;
  }
  v59 = _InterlockedExchangeAdd(v58, 1u);
  v60 = *(__int64 **)(v52 + 8);
  v61 = _byteswap_ulong(v59);
  if ( v60 )
  {
    v62 = (__int16)DataBuffer;
    v63 = v91;
    v110 = v86;
    do
    {
      LOWORD(v91) = *((_WORD *)v60 + 12);
      if ( Alignment->DataLength - v92 > v63 || (DataBuffer = 0LL, v84) )
      {
        NetioRetreatNetBuffer((_NET_BUFFER *)v60, 8u, 0);
        v64 = NdisGetDataBuffer((PNET_BUFFER)v60, 8u, 0LL, 1u, 0);
        DataBuffer = v64;
        *v64 = v83;
        v64[1] = 0;
        *((_WORD *)v64 + 1) = __ROR2__(v88, 8);
        *((_DWORD *)v64 + 1) = v61;
      }
      NetioRetreatNetBuffer((_NET_BUFFER *)v60, v92, 0);
      RtlCopyMdlToMdl(
        (__int64)Alignment->MdlChain,
        Alignment->DataOffset,
        v60[4],
        *((unsigned int *)v60 + 10),
        v110,
        (__int64)v112);
      if ( Alignment->DataLength - v92 > v63 || v84 )
      {
        v67 = NdisGetDataBuffer((PNET_BUFFER)v60, 0x28u, 0LL, 1u, 0);
        v65 = v91;
        v66 = v86;
        v67[2] = __ROR2__(v86 + v91 - 32, 8);
        *((_BYTE *)v67 + v93) = 44;
      }
      else
      {
        v65 = v91;
        v66 = v86;
      }
      if ( v62 == v65 )
      {
        Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
        v88 = 0;
        if ( Alignment )
        {
          v62 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v66;
        }
        else
        {
          v62 = 0;
        }
        v68 = DataBuffer;
      }
      else
      {
        v68 = DataBuffer;
        v88 += v65;
        DataBuffer[1] |= 0x100u;
        v62 -= v65;
      }
      if ( !v68 || (v68[1] & 0x100) == 0 )
      {
        v69 = *(_QWORD *)(a1 + 200);
        if ( v69 )
        {
          v70 = (volatile signed __int32 *)(v69 + 100);
        }
        else
        {
          v70 = (volatile signed __int32 *)(v98 + 508);
        }
        v61 = _byteswap_ulong(_InterlockedExchangeAdd(v70, 1u));
      }
      v60 = (__int64 *)*v60;
    }
    while ( v60 );
    v2 = v100;
    v52 = v111;
  }
  if ( *(_QWORD *)(v52 + 160) )
  {
    *(_DWORD *)(v52 + 160) ^= (*(_DWORD *)(v52 + 160) ^ (*(_DWORD *)(v52 + 160) + 0x800000)) & 0x3FF00000;
  }
  else if ( *(_QWORD *)(v52 + 320) )
  {
    *(_DWORD *)(v52 + 320) ^= (*(_DWORD *)(v52 + 320) ^ (*(_DWORD *)(v52 + 320) + 0x800000)) & 0x3FF00000;
  }
  v71 = v94;
  v72 = v99;
  *(_DWORD *)(v101 + 76) += v94;
  *(_DWORD *)(v72 + 156) += v71;
  v73 = IppGetPacketCount((_QWORD *)v52);
  *(_DWORD *)(v74 + 84) += v73;
  *(_DWORD *)(v75 + 164) += v73;
  v76 = IPsecProcessOutboundFragList(41, v2, v52);
  if ( v76 < 1 )
  {
    NetioDereferenceNetBufferList(v2, 0LL);
    *(_QWORD *)(a1 + 8) = v52;
LABEL_36:
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = 0;
    return;
  }
  if ( v76 == 1 )
  {
    IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v98 + 40LL), a1, 9, 0, 0, 0, 3, -536854227);
  }
  NetioDereferenceNetBufferList(v2, 0LL);
  NetioDereferenceNetBufferList(v52, 0LL);
  *(_QWORD *)(a1 + 8) = 0LL;
}
