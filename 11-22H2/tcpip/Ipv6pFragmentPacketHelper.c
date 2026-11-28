/*
 * XREFs of Ipv6pFragmentPacketHelper @ 0x1C0047C20
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     InsertEventEntryInLookUpTable @ 0x1C00257C0 (InsertEventEntryInLookUpTable.c)
 *     ShimIpPacketOutV6 @ 0x1C0047F88 (ShimIpPacketOutV6.c)
 *     _tlgKeywordOn @ 0x1C0056BEC (_tlgKeywordOn.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C0086520 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     IppGetPacketCount @ 0x1C008B4E0 (IppGetPacketCount.c)
 *     ExtractAggregateFieldTypes @ 0x1C00A99A4 (ExtractAggregateFieldTypes.c)
 *     IppDiscardSendPackets @ 0x1C00B7488 (IppDiscardSendPackets.c)
 *     _tlgCreate1Sz_char @ 0x1C00BF3F0 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     IPsecProcessOutboundFragList @ 0x1C01A30C8 (IPsecProcessOutboundFragList.c)
 *     IPSecCleanupInboundPacketState @ 0x1C0256288 (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02562B6 (IPSecCleanupOutboundPacketState.c)
 *     IPSecIsInboundContextTunnel @ 0x1C02566D8 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0256704 (IPSecIsPacketContextOutbound.c)
 *     IPSecUnPendPacket @ 0x1C0259A30 (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C025A2D8 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C025AE30 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0262334 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C0268504 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C0268514 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 */

int __fastcall Ipv6pFragmentPacketHelper(__int64 a1, __int64 a2)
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
  __int64 v19; // rbx
  _DWORD **v20; // rax
  _DWORD *v21; // rbx
  ULONG v22; // eax
  _DWORD *v23; // rcx
  _DWORD *v24; // rbx
  __int64 *v25; // rbx
  void (__fastcall *v26)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // rax
  __int64 v27; // rcx
  unsigned int v28; // r8d
  int v29; // r9d
  int v30; // r8d
  __int64 v31; // rdx
  __int64 v32; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v34; // rcx
  unsigned int v35; // r11d
  int PacketCount; // eax
  __int64 v37; // r9
  __int64 v38; // r10
  int v39; // r11d
  __int64 CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  char v42; // al
  unsigned __int8 v43; // al
  __int64 LockArray_high; // rdx
  __int64 v45; // rax
  int v46; // eax
  struct _NET_BUFFER *Alignment; // r15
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
  int v58; // eax
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // rax
  volatile signed __int32 *v62; // rax
  unsigned int v63; // r12d
  __int64 *v64; // r13
  unsigned __int32 v65; // r12d
  __int16 v66; // si
  unsigned int v67; // ebx
  _BYTE *v68; // rax
  unsigned __int16 v69; // r8
  _WORD *v70; // rax
  _WORD *v71; // rcx
  __int64 v72; // rax
  volatile signed __int32 *v73; // rax
  int v74; // eax
  __int64 v75; // r9
  int v76; // eax
  __int64 v77; // r10
  __int64 v78; // r9
  int v79; // eax
  char UserDataCount; // [rsp+20h] [rbp-E0h]
  int UserData; // [rsp+28h] [rbp-D8h]
  int UserDataa; // [rsp+28h] [rbp-D8h]
  int v84; // [rsp+38h] [rbp-C8h]
  char v85; // [rsp+50h] [rbp-B0h]
  char v86; // [rsp+50h] [rbp-B0h]
  bool v87; // [rsp+51h] [rbp-AFh]
  bool v88; // [rsp+52h] [rbp-AEh]
  unsigned __int16 v89; // [rsp+52h] [rbp-AEh]
  unsigned int v90; // [rsp+54h] [rbp-ACh]
  __int16 v91; // [rsp+54h] [rbp-ACh]
  char v92; // [rsp+58h] [rbp-A8h] BYREF
  char v93; // [rsp+59h] [rbp-A7h] BYREF
  unsigned int v94; // [rsp+5Ch] [rbp-A4h]
  ULONG v95; // [rsp+60h] [rbp-A0h]
  unsigned int v96; // [rsp+64h] [rbp-9Ch]
  int v97; // [rsp+68h] [rbp-98h]
  _WORD *DataBuffer; // [rsp+70h] [rbp-90h]
  __int16 v99; // [rsp+78h] [rbp-88h] BYREF
  __int16 v100; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned __int16 *v101; // [rsp+80h] [rbp-80h] BYREF
  __int64 v102; // [rsp+88h] [rbp-78h]
  __int64 v103; // [rsp+90h] [rbp-70h] BYREF
  __int64 v104; // [rsp+98h] [rbp-68h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v106; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v107; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v108; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v109; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v110; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v111; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v112; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v113; // [rsp+E8h] [rbp-18h]
  __int64 v114; // [rsp+F0h] [rbp-10h]
  char v115[8]; // [rsp+F8h] [rbp-8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+100h] [rbp+0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v117; // [rsp+118h] [rbp+18h] BYREF
  char Storage[48]; // [rsp+130h] [rbp+30h] BYREF
  void *v119; // [rsp+160h] [rbp+60h] BYREF
  int v120; // [rsp+168h] [rbp+68h]
  int v121; // [rsp+16Ch] [rbp+6Ch]
  void *v122; // [rsp+170h] [rbp+70h]
  int v123; // [rsp+178h] [rbp+78h]
  int v124; // [rsp+17Ch] [rbp+7Ch]
  __int64 *v125; // [rsp+180h] [rbp+80h]
  __int64 v126; // [rsp+188h] [rbp+88h]
  __int64 *v127; // [rsp+190h] [rbp+90h]
  __int64 v128; // [rsp+198h] [rbp+98h]
  __int64 *v129; // [rsp+1A0h] [rbp+A0h]
  __int64 v130; // [rsp+1A8h] [rbp+A8h]
  __int64 *v131; // [rsp+1B0h] [rbp+B0h]
  __int64 v132; // [rsp+1B8h] [rbp+B8h]
  __int64 *v133; // [rsp+1C0h] [rbp+C0h]
  __int64 v134; // [rsp+1C8h] [rbp+C8h]
  __int64 *v135; // [rsp+1D0h] [rbp+D0h]
  __int64 v136; // [rsp+1D8h] [rbp+D8h]
  __int64 *v137; // [rsp+1E0h] [rbp+E0h]
  __int64 v138; // [rsp+1E8h] [rbp+E8h]
  __int64 *v139; // [rsp+1F0h] [rbp+F0h]
  __int64 v140; // [rsp+1F8h] [rbp+F8h]
  char v141[16]; // [rsp+200h] [rbp+100h] BYREF
  char *v142; // [rsp+210h] [rbp+110h]
  __int64 v143; // [rsp+218h] [rbp+118h]
  unsigned __int16 **v144; // [rsp+220h] [rbp+120h]
  __int64 v145; // [rsp+228h] [rbp+128h]
  char *v146; // [rsp+230h] [rbp+130h]
  __int64 v147; // [rsp+238h] [rbp+138h]
  __int16 *v148; // [rsp+240h] [rbp+140h]
  __int64 v149; // [rsp+248h] [rbp+148h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = (*(_BYTE *)(a1 + 176) & 0x10) == 0;
  v5 = *(unsigned __int16 **)(a2 + 8);
  v103 = v2;
  v87 = 0;
  v101 = v5;
  if ( v3 )
  {
    v27 = *(_QWORD *)(v2 + 8);
    if ( !*(_QWORD *)(v2 + 160) )
    {
      v28 = *(_DWORD *)(a2 + 84);
      if ( (v5[204] & 1) != 0 || *(_DWORD *)(v27 + 24) > v28 )
      {
        *(_DWORD *)(v2 + 140) = -1073741306;
        v29 = *(_DWORD *)(v27 + 92) >> 6;
        LOBYTE(v29) = (*(_DWORD *)(v27 + 92) & 0x40) == 0;
        LODWORD(v26) = IppDiscardSendPackets(
                         *(_QWORD *)(*(_QWORD *)v5 + 40LL),
                         a1,
                         258,
                         v29,
                         0,
                         _byteswap_ulong(v28),
                         3,
                         -536854234);
        return (int)v26;
      }
    }
LABEL_36:
    v26 = *(void (__fastcall **)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))(a1 + 8);
    *((_DWORD *)v26 + 35) = 0;
    return (int)v26;
  }
  v7 = *(_DWORD **)(a1 + 200);
  if ( v7 )
  {
    if ( v7[23] < *(_DWORD *)(a2 + 84)
      && (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - v7[24] >= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 8LL)
                                                                                              + 460LL) )
    {
      Ipv6pPathMtuDiscoveryTimeout(v7, *(_QWORD *)(*(_QWORD *)v7 + 8LL), a2);
    }
    v8 = v7[23];
    v87 = (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 40LL) & 0x10) != 0;
  }
  else
  {
    v8 = *(_DWORD *)(a2 + 84);
  }
  v9 = *(_BYTE *)(a1 + 90);
  v95 = v8;
  if ( (v9 & 0x30) == 0x30 || (v10 = v8, (v9 & 0x30) == 0x20) )
    v10 = *(_DWORD *)(a2 + 84);
  v11 = *(_DWORD *)(a1 + 108);
  if ( v10 < v11 )
    v11 = v10;
  v97 = *(_DWORD *)(a1 + 188);
  v90 = v11;
  v88 = (*(_BYTE *)(a1 + 88) & 4) != 0;
  v96 = *(unsigned __int16 *)(a1 + 60);
  v94 = *(_DWORD *)(a2 + 24);
  v102 = *(_QWORD *)(a1 + 216);
  v85 = 0;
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
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
LABEL_13:
    *(_QWORD *)(v13 + 32) = DpcTimeCount;
LABEL_14:
    v85 = 1;
  }
  v15 = ShimIpPacketOutV6(v102, (int)a1 + 224, (_DWORD)v5, v94, v96, v97, v11, 0, v2);
  v16 = (_QWORD *)WfpNblInfoGet(v2);
  if ( !v16 )
    goto LABEL_18;
  if ( v16 == MmBadPointer )
    goto LABEL_18;
  v19 = v16[3];
  if ( !v19 )
    goto LABEL_18;
  if ( !(unsigned int)IPSecIsPacketContextOutbound(v16[3]) )
  {
    IPSecCleanupInboundPacketState(v2);
    goto LABEL_18;
  }
  v31 = *(_QWORD *)(v19 + 504);
  if ( v31 )
  {
    IPSecUnPendPacket(0LL, v31, 0LL);
    *(_QWORD *)(v19 + 504) = 0LL;
  }
  if ( !(unsigned int)IPSecIsInboundContextTunnel(v19) || v15 )
  {
    v34 = v2;
LABEL_68:
    IPSecCleanupOutboundPacketState(v34);
    goto LABEL_18;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
    && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v32, 0LL, 0LL) )
  {
    IPSecCleanupOutboundPacketState(v2);
    _InterlockedAdd64(&qword_1C021D670, 1uLL);
    goto LABEL_18;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v19);
  v34 = v2;
  if ( IsOutboundTunnelContextAllowOutboundClear )
    goto LABEL_68;
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v2, v90, v88) )
    v15 = IpSecOutboundPktTunnelProcessingCommon(41LL, v35, v2, 0LL);
LABEL_18:
  if ( v2 )
    *(_DWORD *)(v2 + 136) &= ~0x800000u;
  if ( !v85 )
    goto LABEL_28;
  v20 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v21 = *v20;
  switch ( **v20 )
  {
    case 1:
      memset(&v117, 0, sizeof(v117));
      KeQueryDpcWatchdogInformation(&v117);
      v22 = v117.DpcTimeCount;
      v23 = v21 + 30;
      v24 = v21 + 28;
LABEL_27:
      *v23 += v22 - *v24;
      break;
    case 2:
      v23 = v21 + 26;
      v24 = v21 + 24;
      v22 = MEMORY[0xFFFFF78000000008];
      goto LABEL_27;
    case 3:
      --v21[26];
      v22 = MEMORY[0xFFFFF78000000008];
      if ( !v21[26] )
        *v21 = 0;
      v23 = v21 + 12;
      v24 = v21 + 10;
      goto LABEL_27;
  }
LABEL_28:
  if ( v15 >= 1 )
  {
    if ( (unsigned int)(v15 - 1) > 1 )
    {
      NetioDereferenceNetBufferList(*(_QWORD *)(a1 + 8), 0LL);
      LODWORD(v26) = 0;
      *(_QWORD *)(a1 + 8) = 0LL;
      return (int)v26;
    }
    PacketCount = IppGetPacketCount(v2, v17, v18);
    *(_DWORD *)(v38 + v37 + 172) += PacketCount;
    v84 = -536854228;
    UserDataa = v39;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
    UserDataCount = v39;
    v30 = 9;
    if ( v15 != 1 )
      v30 = 11;
    goto LABEL_47;
  }
  if ( (v5[204] & 1) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
    LODWORD(v26) = IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), a1, 290, 0, 0, 0, 3, -536854233);
    return (int)v26;
  }
  if ( !v87 )
  {
    if ( *(_QWORD *)(v2 + 160) )
      goto LABEL_36;
    if ( *(_QWORD *)(v2 + 320) )
      goto LABEL_36;
    v25 = *(__int64 **)(v2 + 8);
    if ( !v25 )
      goto LABEL_36;
    while ( *((_DWORD *)v25 + 6) <= v90 )
    {
      v25 = (__int64 *)*v25;
      if ( !v25 )
        goto LABEL_36;
    }
    if ( (*(_BYTE *)(a1 + 88) & 4) != 0 )
    {
      *(_DWORD *)(v2 + 140) = -1073741306;
      LODWORD(v26) = IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), a1, 258, 0, 0, 0, 3, -536854232);
      if ( *(_DWORD *)(a1 + 108) != -1 && (unsigned int)dword_1C021A798 > 5 )
      {
        LODWORD(v26) = tlgKeywordOn(&dword_1C021A798, 0x400000000000LL);
        if ( (_BYTE)v26 )
        {
          v106 = 1LL;
          v125 = &v106;
          v107 = *((unsigned int *)v25 + 6);
          v108 = v107;
          v109 = v107;
          v131 = &v109;
          v127 = &v107;
          v110 = v95;
          v111 = v95;
          v112 = v95;
          v129 = &v108;
          v137 = &v112;
          v133 = &v110;
          v139 = &v103;
          v126 = 8LL;
          v128 = 8LL;
          v130 = 8LL;
          v132 = 8LL;
          v134 = 8LL;
          v135 = &v111;
          v136 = 8LL;
          v138 = 8LL;
          v103 = 0x2000000LL;
          v140 = 8LL;
          CurrentProcess = PsGetCurrentProcess();
          ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
          tlgCreate1Sz_char(v141, ProcessImageFileName);
          v92 = 23;
          v142 = &v92;
          LODWORD(v101) = *(_DWORD *)(a1 + 108);
          v144 = &v101;
          v42 = (*(_BYTE *)(a1 + 90) >> 4) & 3;
          v149 = 2LL;
          v93 = v42;
          v146 = &v93;
          v99 = *(_WORD *)(a1 + 104);
          v148 = &v99;
          *(_DWORD *)&EventDescriptor.Level = 5;
          EventDescriptor.Keyword = 0x400000000000LL;
          v119 = off_1C021A7A0;
          v143 = 1LL;
          v145 = 4LL;
          v147 = 1LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          v120 = *(unsigned __int16 *)off_1C021A7A0;
          v122 = &unk_1C01E98D4;
          v121 = 2;
          v123 = 230;
          v124 = 1;
          LODWORD(DataBuffer) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          v26 = TlgAggregateInternalRegisteredProviderEtwCallback;
          if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C021A7C0 == TlgAggregateInternalRegisteredProviderEtwCallback )
          {
            v43 = ExtractAggregateFieldTypes(&TraceLoggingMetadata, &v119);
            if ( v43 )
              LODWORD(v26) = InsertEventEntryInLookUpTable(
                               (__int64)&dword_1C021A798,
                               (int)&EventDescriptor,
                               0xFu,
                               (unsigned __int8 *)&v119,
                               v43);
            else
              LODWORD(v26) = EtwWriteTransfer(
                               qword_1C021A7B8,
                               &EventDescriptor,
                               0LL,
                               0LL,
                               0xFu,
                               (PEVENT_DATA_DESCRIPTOR)&v119);
          }
        }
      }
      return (int)v26;
    }
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v45 = *(_QWORD *)v5;
  v104 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 8 * LockArray_high);
  v102 = *(_QWORD *)(*(_QWORD *)(v45 + 40) + 20232LL) + 192 * LockArray_high;
  v46 = IppGetPacketCount(v2, LockArray_high, v18);
  Alignment = *(struct _NET_BUFFER **)(v2 + 8);
  v48 = 40LL;
  v97 = v46;
  if ( (unsigned __int64)Alignment->DataLength - 40 > 0xFFFF )
  {
    v84 = -536854231;
    UserDataa = 0;
    v30 = 259;
    UserDataCount = 0;
    *(_DWORD *)(v2 + 140) = -1073741285;
LABEL_47:
    LODWORD(v26) = IppDiscardSendPackets(
                     *(_QWORD *)(*(_QWORD *)v5 + 40LL),
                     a1,
                     v30,
                     0,
                     UserDataCount,
                     UserDataa,
                     3,
                     v84);
    return (int)v26;
  }
  v89 = 40;
  v49 = 40;
  v96 = 6;
  LOBYTE(v48) = *((_BYTE *)NdisGetDataBuffer(Alignment, 0x28u, Storage, 1u, 0) + 6);
  v86 = v48;
  NetioAdvanceNetBuffer(Alignment, 0x28u);
  while ( (unsigned __int8)v48 <= 0x3Cu )
  {
    v50 = 0x1000080000000001LL;
    if ( !_bittest64(&v50, v48) )
      break;
    v100 = 0;
    DataBuffer = NdisGetDataBuffer(Alignment, 2u, &v100, 1u, 0);
    v48 = (unsigned __int16)(8 * (*((unsigned __int8 *)DataBuffer + 1) + 1));
    NetioAdvanceNetBuffer(Alignment, (unsigned __int16)v48);
    v49 += v48;
    if ( v86 != 60 )
    {
      v89 = v49;
      v96 = v49 - (unsigned __int16)v48;
    }
    LOBYTE(v48) = *(_BYTE *)DataBuffer;
    v86 = *(_BYTE *)DataBuffer;
  }
  NetioRetreatNetBuffer(Alignment, v49, 0);
  v51 = v102;
  v95 = v89;
  if ( (unsigned int)v89 + 16 > v90 )
  {
    v52 = (volatile signed __int32 *)v101;
    v53 = -536854230;
LABEL_103:
    IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v52 + 40LL), a1, 259, 0, 0, 0, 3, v53);
    v57 = v97;
    v26 = (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))v104;
    *(_DWORD *)(v2 + 140) = -1073741670;
    *((_DWORD *)v26 + 20) += v57;
    *(_DWORD *)(v51 + 160) += v57;
    return (int)v26;
  }
  if ( *(_QWORD *)(v2 + 160) || *(_QWORD *)(v2 + 320) )
    DataLength = Alignment->DataLength;
  else
    DataLength = ((_WORD)v90 - v89 - 8) & 0xFFF8;
  v52 = (volatile signed __int32 *)v101;
  LOBYTE(UserData) = 0;
  v94 = DataLength;
  v55 = NetioAllocateAndReferenceFragmentNetBufferList(v2, v89, DataLength, (unsigned int)v89 + 8, v101[65], UserData);
  v114 = v55;
  if ( !v55 )
  {
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v56,
        L"IPv6 send fragment (IPNG)");
    v53 = -536854229;
    goto LABEL_103;
  }
  v91 = 0;
  v58 = *((unsigned __int16 *)&Alignment->NetBufferHeader.Link + 12);
  LOWORD(v58) = v58 - v89;
  LODWORD(DataBuffer) = v58;
  NetioAdvanceNetBufferList(v55, (unsigned __int16)(v95 + 8));
  v61 = *(_QWORD *)(a1 + 200);
  if ( v61 )
    v62 = (volatile signed __int32 *)(v61 + 100);
  else
    v62 = v52 + 254;
  v63 = _InterlockedExchangeAdd(v62, 1u);
  v64 = *(__int64 **)(v55 + 8);
  v65 = _byteswap_ulong(v63);
  if ( v64 )
  {
    v66 = (__int16)DataBuffer;
    v67 = v94;
    v113 = v89;
    do
    {
      LOWORD(v94) = *((_WORD *)v64 + 12);
      if ( Alignment->DataLength - v95 > v67 || (DataBuffer = 0LL, v87) )
      {
        NetioRetreatNetBuffer((struct _NET_BUFFER *)v64, 8u, 0);
        v68 = NdisGetDataBuffer((PNET_BUFFER)v64, 8u, 0LL, 1u, 0);
        DataBuffer = v68;
        *v68 = v86;
        v68[1] = 0;
        *((_WORD *)v68 + 1) = __ROR2__(v91, 8);
        *((_DWORD *)v68 + 1) = v65;
      }
      NetioRetreatNetBuffer((struct _NET_BUFFER *)v64, v95, 0);
      RtlCopyMdlToMdl(Alignment->MdlChain, Alignment->DataOffset, v64[4], *((unsigned int *)v64 + 10), v113, v115);
      if ( Alignment->DataLength - v95 > v67 || v87 )
      {
        v70 = NdisGetDataBuffer((PNET_BUFFER)v64, 0x28u, 0LL, 1u, 0);
        v59 = (unsigned __int16)v94;
        v69 = v89;
        v70[2] = __ROR2__(v89 + v94 - 32, 8);
        *((_BYTE *)v70 + v96) = 44;
      }
      else
      {
        v59 = (unsigned __int16)v94;
        v69 = v89;
      }
      if ( v66 == (_WORD)v59 )
      {
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
        v91 = 0;
        if ( Alignment )
          v66 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v69;
        else
          v66 = 0;
        v71 = DataBuffer;
        v60 = 256LL;
      }
      else
      {
        v71 = DataBuffer;
        v60 = 256LL;
        v91 += v59;
        DataBuffer[1] |= 0x100u;
        v66 -= v59;
      }
      if ( !v71 || (v71[1] & 0x100) == 0 )
      {
        v72 = *(_QWORD *)(a1 + 200);
        if ( v72 )
          v73 = (volatile signed __int32 *)(v72 + 100);
        else
          v73 = (volatile signed __int32 *)(v101 + 508);
        v65 = _byteswap_ulong(_InterlockedExchangeAdd(v73, 1u));
      }
      v64 = (__int64 *)*v64;
    }
    while ( v64 );
    v2 = v103;
    v55 = v114;
  }
  if ( *(_QWORD *)(v55 + 160) )
  {
    *(_DWORD *)(v55 + 160) ^= (*(_DWORD *)(v55 + 160) ^ (*(_DWORD *)(v55 + 160) + 0x800000)) & 0x3FF00000;
  }
  else if ( *(_QWORD *)(v55 + 320) )
  {
    *(_DWORD *)(v55 + 320) ^= (*(_DWORD *)(v55 + 320) ^ (*(_DWORD *)(v55 + 320) + 0x800000)) & 0x3FF00000;
  }
  v74 = v97;
  v75 = v102;
  *(_DWORD *)(v104 + 76) += v97;
  *(_DWORD *)(v75 + 156) += v74;
  v76 = IppGetPacketCount(v55, v59, v60);
  *(_DWORD *)(v77 + 84) += v76;
  *(_DWORD *)(v78 + 164) += v76;
  v79 = IPsecProcessOutboundFragList(41LL, v2, v55);
  if ( v79 < 1 )
  {
    NetioDereferenceNetBufferList(v2, 0LL);
    *(_QWORD *)(a1 + 8) = v55;
    goto LABEL_36;
  }
  if ( v79 == 1 )
    IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v101 + 40LL), a1, 9, 0, 0, 0, 3, -536854227);
  NetioDereferenceNetBufferList(v2, 0LL);
  LODWORD(v26) = NetioDereferenceNetBufferList(v55, 0LL);
  *(_QWORD *)(a1 + 8) = 0LL;
  return (int)v26;
}
