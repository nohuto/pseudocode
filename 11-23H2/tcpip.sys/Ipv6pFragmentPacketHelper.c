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
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rbx
  _DWORD **v21; // rax
  _DWORD *v22; // rbx
  ULONG LowPart; // eax
  _DWORD *v24; // rcx
  _DWORD *v25; // rbx
  __int64 *v26; // rbx
  __int64 v27; // rcx
  unsigned int v28; // r8d
  __int64 v29; // r8
  __int64 v30; // rdx
  _DWORD *v31; // rcx
  __int64 v32; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v34; // rcx
  int v35; // r11d
  int PacketCount; // eax
  __int64 v37; // r9
  __int64 v38; // r10
  int v39; // r11d
  __int64 CurrentProcess; // rax
  _BYTE *ProcessImageFileName; // rax
  char v42; // al
  unsigned __int8 AggregateFieldTypes; // al
  __int64 LockArray_high; // rdx
  __int64 v45; // rax
  int v46; // eax
  _NET_BUFFER *Alignment; // r15
  unsigned __int64 v48; // rbx
  unsigned __int16 v49; // r12
  __int64 v50; // rcx
  __int64 v51; // r13
  volatile signed __int32 *v52; // r12
  int v53; // eax
  unsigned int DataLength; // ecx
  __int64 v55; // rbx
  __int64 v56; // r8
  int v57; // ecx
  __int64 v58; // rax
  int v59; // eax
  __int64 v60; // rdx
  __int64 v61; // r8
  __int64 v62; // rax
  volatile signed __int32 *v63; // rax
  unsigned int v64; // r12d
  __int64 *v65; // r13
  unsigned __int32 v66; // r12d
  __int16 v67; // si
  unsigned int v68; // ebx
  _BYTE *v69; // rax
  unsigned __int16 v70; // r8
  _WORD *v71; // rax
  _WORD *v72; // rcx
  __int64 v73; // rax
  volatile signed __int32 *v74; // rax
  int v75; // eax
  __int64 v76; // r9
  int v77; // eax
  __int64 v78; // r10
  __int64 v79; // r9
  int v80; // eax
  char UserDataCount; // [rsp+20h] [rbp-E0h]
  __int64 UserDataCounta; // [rsp+20h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-D8h]
  int UserDataa; // [rsp+28h] [rbp-D8h]
  int v85; // [rsp+38h] [rbp-C8h]
  char v86; // [rsp+50h] [rbp-B0h]
  char v87; // [rsp+50h] [rbp-B0h]
  bool v88; // [rsp+51h] [rbp-AFh]
  bool v89; // [rsp+52h] [rbp-AEh]
  unsigned __int16 v90; // [rsp+52h] [rbp-AEh]
  unsigned int v91; // [rsp+54h] [rbp-ACh]
  __int16 v92; // [rsp+54h] [rbp-ACh]
  char v93; // [rsp+58h] [rbp-A8h] BYREF
  char v94; // [rsp+59h] [rbp-A7h] BYREF
  unsigned int v95; // [rsp+5Ch] [rbp-A4h]
  ULONG v96; // [rsp+60h] [rbp-A0h]
  unsigned int v97; // [rsp+64h] [rbp-9Ch]
  int v98; // [rsp+68h] [rbp-98h]
  _WORD *DataBuffer; // [rsp+70h] [rbp-90h]
  __int16 v100; // [rsp+78h] [rbp-88h] BYREF
  __int16 v101; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned __int16 *v102; // [rsp+80h] [rbp-80h] BYREF
  __int64 v103; // [rsp+88h] [rbp-78h]
  __int64 v104; // [rsp+90h] [rbp-70h] BYREF
  __int64 v105; // [rsp+98h] [rbp-68h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v107; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v108; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v109; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v110; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v111; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v112; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v113; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v114; // [rsp+E8h] [rbp-18h]
  __int64 v115; // [rsp+F0h] [rbp-10h]
  _BYTE v116[8]; // [rsp+F8h] [rbp-8h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+100h] [rbp+0h] BYREF
  _KDPC_WATCHDOG_INFORMATION v118; // [rsp+118h] [rbp+18h] BYREF
  _BYTE Storage[48]; // [rsp+130h] [rbp+30h] BYREF
  _EVENT_DATA_DESCRIPTOR v120; // [rsp+160h] [rbp+60h] BYREF
  void *v121; // [rsp+170h] [rbp+70h]
  int v122; // [rsp+178h] [rbp+78h]
  int v123; // [rsp+17Ch] [rbp+7Ch]
  __int64 *v124; // [rsp+180h] [rbp+80h]
  __int64 v125; // [rsp+188h] [rbp+88h]
  __int64 *v126; // [rsp+190h] [rbp+90h]
  __int64 v127; // [rsp+198h] [rbp+98h]
  __int64 *v128; // [rsp+1A0h] [rbp+A0h]
  __int64 v129; // [rsp+1A8h] [rbp+A8h]
  __int64 *v130; // [rsp+1B0h] [rbp+B0h]
  __int64 v131; // [rsp+1B8h] [rbp+B8h]
  __int64 *v132; // [rsp+1C0h] [rbp+C0h]
  __int64 v133; // [rsp+1C8h] [rbp+C8h]
  __int64 *v134; // [rsp+1D0h] [rbp+D0h]
  __int64 v135; // [rsp+1D8h] [rbp+D8h]
  __int64 *v136; // [rsp+1E0h] [rbp+E0h]
  __int64 v137; // [rsp+1E8h] [rbp+E8h]
  __int64 *v138; // [rsp+1F0h] [rbp+F0h]
  __int64 v139; // [rsp+1F8h] [rbp+F8h]
  _BYTE v140[16]; // [rsp+200h] [rbp+100h] BYREF
  char *v141; // [rsp+210h] [rbp+110h]
  __int64 v142; // [rsp+218h] [rbp+118h]
  unsigned __int16 **v143; // [rsp+220h] [rbp+120h]
  __int64 v144; // [rsp+228h] [rbp+128h]
  char *v145; // [rsp+230h] [rbp+130h]
  __int64 v146; // [rsp+238h] [rbp+138h]
  __int16 *v147; // [rsp+240h] [rbp+140h]
  __int64 v148; // [rsp+248h] [rbp+148h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = (*(_BYTE *)(a1 + 176) & 0x10) == 0;
  v5 = *(unsigned __int16 **)(a2 + 8);
  v104 = v2;
  v88 = 0;
  v102 = v5;
  if ( v3 )
  {
    v27 = *(_QWORD *)(v2 + 8);
    if ( !*(_QWORD *)(v2 + 160) )
    {
      v28 = *(_DWORD *)(a2 + 84);
      if ( (v5[204] & 1) != 0 || *(_DWORD *)(v27 + 24) > v28 )
      {
        *(_DWORD *)(v2 + 140) = -1073741306;
        IppDiscardSendPackets(
          *(_QWORD *)(*(_QWORD *)v5 + 40LL),
          a1,
          258LL,
          (*(_DWORD *)(v27 + 92) & 0x40) == 0,
          0,
          _byteswap_ulong(v28),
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
    v88 = (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 40LL) & 0x10) != 0;
  }
  else
  {
    v8 = *(_DWORD *)(a2 + 84);
  }
  v9 = *(_BYTE *)(a1 + 90);
  v96 = v8;
  if ( (v9 & 0x30) == 0x30 || (v10 = v8, (v9 & 0x30) == 0x20) )
  {
    v10 = *(_DWORD *)(a2 + 84);
  }
  v11 = *(_DWORD *)(a1 + 108);
  if ( v10 < v11 )
  {
    v11 = v10;
  }
  v98 = *(_DWORD *)(a1 + 188);
  v91 = v11;
  v89 = (*(_BYTE *)(a1 + 88) & 4) != 0;
  v97 = *(unsigned __int16 *)(a1 + 60);
  v95 = *(_DWORD *)(a2 + 24);
  v103 = *(_QWORD *)(a1 + 216);
  v86 = 0;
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
    v86 = 1;
  }
  v15 = ShimIpPacketOutV6(v103, a1 + 224, (__int64)v5, v95, v97, v98, v11, 0, v2);
  v16 = (_QWORD *)WfpNblInfoGet(v2);
  if ( !v16 )
  {
    goto LABEL_18;
  }
  if ( v16 == MmBadPointer )
  {
    goto LABEL_18;
  }
  v20 = v16[3];
  if ( !v20 )
  {
    goto LABEL_18;
  }
  if ( !(unsigned int)IPSecIsPacketContextOutbound((_DWORD *)v16[3]) )
  {
    IPSecCleanupInboundPacketState(v2);
    goto LABEL_18;
  }
  v30 = *(_QWORD *)(v20 + 504);
  if ( v30 )
  {
    IPSecUnPendPacket(0, v30, 0LL);
    *(_QWORD *)(v20 + 504) = 0LL;
  }
  if ( !(unsigned int)IPSecIsInboundContextTunnel((_DWORD *)v20) || v15 )
  {
    v34 = v2;
LABEL_68:
    IPSecCleanupOutboundPacketState(v34);
    goto LABEL_18;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled(v31)
    && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v32, 0LL, 0LL) )
  {
    IPSecCleanupOutboundPacketState(v2);
    _InterlockedAdd64(&qword_1C021E630, 1uLL);
    goto LABEL_18;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear((_DWORD *)v20);
  v34 = v2;
  if ( IsOutboundTunnelContextAllowOutboundClear )
  {
    goto LABEL_68;
  }
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v2, v91, v89) )
  {
    v15 = IpSecOutboundPktTunnelProcessingCommon(41, v35, v2, 0);
  }
LABEL_18:
  if ( v2 )
  {
    *(_DWORD *)(v2 + 136) &= ~0x800000u;
  }
  if ( !v86 )
  {
    goto LABEL_28;
  }
  v21 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v22 = *v21;
  switch ( **v21 )
  {
    case 1:
      memset(&v118, 0, sizeof(v118));
      KeQueryDpcWatchdogInformation(&v118);
      LowPart = v118.DpcTimeCount;
      v24 = v22 + 30;
      v25 = v22 + 28;
LABEL_27:
      *v24 += LowPart - *v25;
      break;
    case 2:
      v24 = v22 + 26;
      v25 = v22 + 24;
      LowPart = SharedUserData.InterruptTime.LowPart;
      goto LABEL_27;
    case 3:
      --v22[26];
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v22[26] )
      {
        *v22 = 0;
      }
      v24 = v22 + 12;
      v25 = v22 + 10;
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
    PacketCount = IppGetPacketCount((_QWORD *)v2, v17, v18, qword_1C0213F08);
    *(_DWORD *)(v38 + v37 + 172) += PacketCount;
    v85 = -536854228;
    UserDataa = v39;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
    UserDataCount = v39;
    v29 = 9LL;
    if ( v15 != 1 )
    {
      v29 = 11LL;
    }
LABEL_47:
    IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), a1, v29, 0, UserDataCount, UserDataa, 3, v85);
    return;
  }
  if ( (v5[204] & 1) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
    IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), a1, 290LL, 0, 0, 0, 3, -536854233);
    return;
  }
  if ( !v88 )
  {
    if ( *(_QWORD *)(v2 + 160) )
    {
      goto LABEL_36;
    }
    if ( *(_QWORD *)(v2 + 320) )
    {
      goto LABEL_36;
    }
    v26 = *(__int64 **)(v2 + 8);
    if ( !v26 )
    {
      goto LABEL_36;
    }
    while ( *((_DWORD *)v26 + 6) <= v91 )
    {
      v26 = (__int64 *)*v26;
      if ( !v26 )
      {
        goto LABEL_36;
      }
    }
    if ( (*(_BYTE *)(a1 + 88) & 4) != 0 )
    {
      *(_DWORD *)(v2 + 140) = -1073741306;
      IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), a1, 258LL, 0, 0, 0, 3, -536854232);
      if ( *(_DWORD *)(a1 + 108) != -1 && (unsigned int)dword_1C021B798 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1C021B798, 0x400000000000LL) )
        {
          v107 = 1LL;
          v124 = &v107;
          v108 = *((unsigned int *)v26 + 6);
          v109 = v108;
          v110 = v108;
          v130 = &v110;
          v126 = &v108;
          v111 = v96;
          v112 = v96;
          v113 = v96;
          v128 = &v109;
          v136 = &v113;
          v132 = &v111;
          v138 = &v104;
          v125 = 8LL;
          v127 = 8LL;
          v129 = 8LL;
          v131 = 8LL;
          v133 = 8LL;
          v134 = &v112;
          v135 = 8LL;
          v137 = 8LL;
          v104 = 0x2000000LL;
          v139 = 8LL;
          CurrentProcess = PsGetCurrentProcess();
          ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(CurrentProcess);
          tlgCreate1Sz_char((__int64)v140, ProcessImageFileName);
          v93 = 23;
          v141 = &v93;
          LODWORD(v102) = *(_DWORD *)(a1 + 108);
          v143 = &v102;
          v42 = (*(_BYTE *)(a1 + 90) >> 4) & 3;
          v148 = 2LL;
          v94 = v42;
          v145 = &v94;
          v100 = *(_WORD *)(a1 + 104);
          v147 = &v100;
          *(_DWORD *)&EventDescriptor.Level = 5;
          EventDescriptor.Keyword = 0x400000000000LL;
          v120.Ptr = (ULONGLONG)off_1C021B7A0;
          v142 = 1LL;
          v144 = 4LL;
          v146 = 1LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          v120.Size = *(unsigned __int16 *)off_1C021B7A0;
          v121 = &unk_1C01EA8D4;
          v120.Reserved = 2;
          v122 = 230;
          v123 = 1;
          LODWORD(DataBuffer) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C021B7C0 == TlgAggregateInternalRegisteredProviderEtwCallback )
          {
            AggregateFieldTypes = ExtractAggregateFieldTypes((__int64)&TraceLoggingMetadata, (__int64)&v120);
            if ( AggregateFieldTypes )
            {
              InsertEventEntryInLookUpTable(
                (__int64)&dword_1C021B798,
                (__int128 *)&EventDescriptor,
                0xFu,
                (unsigned __int8 *)&v120,
                AggregateFieldTypes);
            }
            else
            {
              EtwWriteTransfer(qword_1C021B7B8, &EventDescriptor, 0LL, 0LL, 0xFu, &v120);
            }
          }
        }
      }
      return;
    }
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v45 = *(_QWORD *)v5;
  v105 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 8 * LockArray_high);
  v103 = *(_QWORD *)(*(_QWORD *)(v45 + 40) + 20232LL) + 192 * LockArray_high;
  v46 = IppGetPacketCount((_QWORD *)v2, LockArray_high, v18, v19);
  Alignment = *(_NET_BUFFER **)(v2 + 8);
  v48 = 40LL;
  v98 = v46;
  if ( (unsigned __int64)Alignment->DataLength - 40 > 0xFFFF )
  {
    v85 = -536854231;
    UserDataa = 0;
    v29 = 259LL;
    UserDataCount = 0;
    *(_DWORD *)(v2 + 140) = -1073741285;
    goto LABEL_47;
  }
  v90 = 40;
  v49 = 40;
  v97 = 6;
  LOBYTE(v48) = *((_BYTE *)NdisGetDataBuffer(Alignment, 0x28u, Storage, 1u, 0) + 6);
  v87 = v48;
  NetioAdvanceNetBuffer(Alignment, 0x28u);
  while ( (unsigned __int8)v48 <= 0x3Cu )
  {
    v50 = 0x1000080000000001LL;
    if ( !_bittest64(&v50, v48) )
    {
      break;
    }
    v101 = 0;
    DataBuffer = NdisGetDataBuffer(Alignment, 2u, &v101, 1u, 0);
    v48 = (unsigned __int16)(8 * (*((unsigned __int8 *)DataBuffer + 1) + 1));
    NetioAdvanceNetBuffer(Alignment, (unsigned __int16)v48);
    v49 += v48;
    if ( v87 != 60 )
    {
      v90 = v49;
      v97 = v49 - (unsigned __int16)v48;
    }
    LOBYTE(v48) = *(_BYTE *)DataBuffer;
    v87 = *(_BYTE *)DataBuffer;
  }
  NetioRetreatNetBuffer(Alignment, v49, 0);
  v51 = v103;
  v96 = v90;
  if ( (unsigned int)v90 + 16 > v91 )
  {
    v52 = (volatile signed __int32 *)v102;
    v53 = -536854230;
LABEL_103:
    IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v52 + 40LL), a1, 259LL, 0, 0, 0, 3, v53);
    v57 = v98;
    v58 = v105;
    *(_DWORD *)(v2 + 140) = -1073741670;
    *(_DWORD *)(v58 + 80) += v57;
    *(_DWORD *)(v51 + 160) += v57;
    return;
  }
  if ( *(_QWORD *)(v2 + 160) || *(_QWORD *)(v2 + 320) )
  {
    DataLength = Alignment->DataLength;
  }
  else
  {
    DataLength = ((_WORD)v91 - v90 - 8) & 0xFFF8;
  }
  v52 = (volatile signed __int32 *)v102;
  LOBYTE(UserData) = 0;
  v95 = DataLength;
  LODWORD(UserDataCounta) = v102[65];
  v55 = NetioAllocateAndReferenceFragmentNetBufferList(
          v2,
          v90,
          DataLength,
          (unsigned int)v90 + 8,
          UserDataCounta,
          (__int64)UserData);
  v115 = v55;
  if ( !v55 )
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v56,
        L"IPv6 send fragment (IPNG)");
    }
    v53 = -536854229;
    goto LABEL_103;
  }
  v92 = 0;
  v59 = *((unsigned __int16 *)&Alignment->NetBufferHeader.Link + 12);
  LOWORD(v59) = v59 - v90;
  LODWORD(DataBuffer) = v59;
  NetioAdvanceNetBufferList(v55, (unsigned __int16)(v96 + 8));
  v62 = *(_QWORD *)(a1 + 200);
  if ( v62 )
  {
    v63 = (volatile signed __int32 *)(v62 + 100);
  }
  else
  {
    v63 = v52 + 254;
  }
  v64 = _InterlockedExchangeAdd(v63, 1u);
  v65 = *(__int64 **)(v55 + 8);
  v66 = _byteswap_ulong(v64);
  if ( v65 )
  {
    v67 = (__int16)DataBuffer;
    v68 = v95;
    v114 = v90;
    do
    {
      LOWORD(v95) = *((_WORD *)v65 + 12);
      if ( Alignment->DataLength - v96 > v68 || (DataBuffer = 0LL, v88) )
      {
        NetioRetreatNetBuffer((_NET_BUFFER *)v65, 8u, 0);
        v69 = NdisGetDataBuffer((PNET_BUFFER)v65, 8u, 0LL, 1u, 0);
        DataBuffer = v69;
        *v69 = v87;
        v69[1] = 0;
        *((_WORD *)v69 + 1) = __ROR2__(v92, 8);
        *((_DWORD *)v69 + 1) = v66;
      }
      NetioRetreatNetBuffer((_NET_BUFFER *)v65, v96, 0);
      RtlCopyMdlToMdl(
        (__int64)Alignment->MdlChain,
        Alignment->DataOffset,
        v65[4],
        *((unsigned int *)v65 + 10),
        v114,
        (__int64)v116);
      if ( Alignment->DataLength - v96 > v68 || v88 )
      {
        v71 = NdisGetDataBuffer((PNET_BUFFER)v65, 0x28u, 0LL, 1u, 0);
        v60 = (unsigned __int16)v95;
        v70 = v90;
        v71[2] = __ROR2__(v90 + v95 - 32, 8);
        *((_BYTE *)v71 + v97) = 44;
      }
      else
      {
        v60 = (unsigned __int16)v95;
        v70 = v90;
      }
      if ( v67 == (_WORD)v60 )
      {
        Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
        v92 = 0;
        if ( Alignment )
        {
          v67 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v70;
        }
        else
        {
          v67 = 0;
        }
        v72 = DataBuffer;
        v61 = 256LL;
      }
      else
      {
        v72 = DataBuffer;
        v61 = 256LL;
        v92 += v60;
        DataBuffer[1] |= 0x100u;
        v67 -= v60;
      }
      if ( !v72 || (v72[1] & 0x100) == 0 )
      {
        v73 = *(_QWORD *)(a1 + 200);
        if ( v73 )
        {
          v74 = (volatile signed __int32 *)(v73 + 100);
        }
        else
        {
          v74 = (volatile signed __int32 *)(v102 + 508);
        }
        v66 = _byteswap_ulong(_InterlockedExchangeAdd(v74, 1u));
      }
      v65 = (__int64 *)*v65;
    }
    while ( v65 );
    v2 = v104;
    v55 = v115;
  }
  if ( *(_QWORD *)(v55 + 160) )
  {
    *(_DWORD *)(v55 + 160) ^= (*(_DWORD *)(v55 + 160) ^ (*(_DWORD *)(v55 + 160) + 0x800000)) & 0x3FF00000;
  }
  else if ( *(_QWORD *)(v55 + 320) )
  {
    *(_DWORD *)(v55 + 320) ^= (*(_DWORD *)(v55 + 320) ^ (*(_DWORD *)(v55 + 320) + 0x800000)) & 0x3FF00000;
  }
  v75 = v98;
  v76 = v103;
  *(_DWORD *)(v105 + 76) += v98;
  *(_DWORD *)(v76 + 156) += v75;
  v77 = IppGetPacketCount((_QWORD *)v55, v60, v61, v76);
  *(_DWORD *)(v78 + 84) += v77;
  *(_DWORD *)(v79 + 164) += v77;
  v80 = IPsecProcessOutboundFragList(41, v2, v55);
  if ( v80 < 1 )
  {
    NetioDereferenceNetBufferList(v2, 0LL);
    *(_QWORD *)(a1 + 8) = v55;
LABEL_36:
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = 0;
    return;
  }
  if ( v80 == 1 )
  {
    IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v102 + 40LL), a1, 9LL, 0, 0, 0, 3, -536854227);
  }
  NetioDereferenceNetBufferList(v2, 0LL);
  NetioDereferenceNetBufferList(v55, 0LL);
  *(_QWORD *)(a1 + 8) = 0LL;
}
