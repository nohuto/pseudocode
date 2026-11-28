/*
 * XREFs of Ipv6pFragmentPacketHelper @ 0x1C0040A70
 * Callers:
 *     <none>
 * Callees:
 *     ShimIpPacketOutV6 @ 0x1C0040DC4 (ShimIpPacketOutV6.c)
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     _tlgKeywordOn @ 0x1C00632F4 (_tlgKeywordOn.c)
 *     InsertEventEntryInLookUpTable @ 0x1C007FAC8 (InsertEventEntryInLookUpTable.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C0087BA0 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     IppGetPacketCount @ 0x1C00AAD04 (IppGetPacketCount.c)
 *     ExtractAggregateFieldTypes @ 0x1C00B34FC (ExtractAggregateFieldTypes.c)
 *     _tlgCreate1Sz_char @ 0x1C00B3934 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDiscardSendPackets @ 0x1C0180A80 (IppDiscardSendPackets.c)
 *     IPsecProcessOutboundFragList @ 0x1C0195FFC (IPsecProcessOutboundFragList.c)
 *     IPSecCleanupInboundPacketState @ 0x1C024CDCC (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C024CDFC (IPSecCleanupOutboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C024F3BC (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C024FC4C (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C025080C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0257D70 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C025E2E0 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C025E360 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C025E370 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x1C025E390 (IPSecIsPacketContextOutbound.c)
 */

int __fastcall Ipv6pFragmentPacketHelper(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  bool v3; // zf
  unsigned __int16 *v5; // r13
  _DWORD *v7; // rbx
  unsigned int v8; // edx
  char v9; // al
  unsigned int v10; // eax
  unsigned int v11; // r12d
  int *v12; // rbx
  int v13; // eax
  int *v14; // rax
  __int64 DpcTimeCount; // rcx
  int v16; // r12d
  _QWORD *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // r11d
  __int64 v21; // rbx
  int *v22; // rbx
  int v23; // eax
  ULONG v24; // eax
  _DWORD *v25; // rcx
  _DWORD *v26; // rbx
  __int64 *v27; // rbx
  void (__fastcall *v28)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // rax
  __int64 v29; // rcx
  unsigned int v30; // r8d
  int v31; // r9d
  int v32; // r8d
  __int64 v33; // rdx
  __int64 v34; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v36; // rcx
  unsigned int v37; // r10d
  __int64 v38; // rcx
  int PacketCount; // eax
  __int64 v40; // r9
  __int64 v41; // r10
  int v42; // r11d
  __int64 CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  char v45; // al
  char v46; // al
  int v47; // r8d
  __int64 LockArray_high; // rdx
  __int64 v49; // rax
  unsigned int v50; // eax
  struct _NET_BUFFER *Alignment; // r15
  unsigned __int64 v52; // rbx
  unsigned __int16 v53; // r13
  __int64 v54; // rcx
  _DWORD *v55; // r12
  volatile signed __int32 *v56; // r13
  int v57; // eax
  unsigned int DataLength; // ecx
  __int64 v59; // rbx
  __int64 v60; // r8
  unsigned int v61; // ecx
  int v62; // eax
  __int64 v63; // rdx
  __int64 v64; // r8
  __int64 v65; // rax
  volatile signed __int32 *v66; // rax
  unsigned __int32 v67; // r13d
  __int64 *v68; // r12
  __int16 v69; // si
  unsigned __int16 *v70; // rbx
  unsigned int v71; // ecx
  _BYTE *v72; // rax
  unsigned __int16 v73; // r8
  _WORD *v74; // rax
  __int64 v75; // rax
  volatile signed __int32 *v76; // rax
  unsigned int v77; // eax
  int v78; // eax
  __int64 v79; // r9
  int v80; // eax
  char UserDataCount; // [rsp+20h] [rbp-E0h]
  int UserData; // [rsp+28h] [rbp-D8h]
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
  unsigned int v96; // [rsp+60h] [rbp-A0h]
  unsigned int v97; // [rsp+64h] [rbp-9Ch]
  int v98; // [rsp+68h] [rbp-98h]
  unsigned int v99; // [rsp+6Ch] [rbp-94h]
  __int16 v100; // [rsp+70h] [rbp-90h] BYREF
  __int16 v101; // [rsp+74h] [rbp-8Ch] BYREF
  _WORD *DataBuffer; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v103; // [rsp+80h] [rbp-80h] BYREF
  __int64 v104; // [rsp+88h] [rbp-78h]
  __int64 v105; // [rsp+90h] [rbp-70h] BYREF
  __int64 v106; // [rsp+98h] [rbp-68h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v108; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v109; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v110; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v111; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v112; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v113; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v114; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v115; // [rsp+E8h] [rbp-18h]
  __int64 v116; // [rsp+F0h] [rbp-10h]
  char v117[8]; // [rsp+F8h] [rbp-8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+100h] [rbp+0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v119; // [rsp+118h] [rbp+18h] BYREF
  char Storage[48]; // [rsp+130h] [rbp+30h] BYREF
  void *v121; // [rsp+160h] [rbp+60h] BYREF
  int v122; // [rsp+168h] [rbp+68h]
  int v123; // [rsp+16Ch] [rbp+6Ch]
  void *v124; // [rsp+170h] [rbp+70h]
  int v125; // [rsp+178h] [rbp+78h]
  int v126; // [rsp+17Ch] [rbp+7Ch]
  __int64 *v127; // [rsp+180h] [rbp+80h]
  __int64 v128; // [rsp+188h] [rbp+88h]
  __int64 *v129; // [rsp+190h] [rbp+90h]
  __int64 v130; // [rsp+198h] [rbp+98h]
  __int64 *v131; // [rsp+1A0h] [rbp+A0h]
  __int64 v132; // [rsp+1A8h] [rbp+A8h]
  __int64 *v133; // [rsp+1B0h] [rbp+B0h]
  __int64 v134; // [rsp+1B8h] [rbp+B8h]
  __int64 *v135; // [rsp+1C0h] [rbp+C0h]
  __int64 v136; // [rsp+1C8h] [rbp+C8h]
  __int64 *v137; // [rsp+1D0h] [rbp+D0h]
  __int64 v138; // [rsp+1D8h] [rbp+D8h]
  __int64 *v139; // [rsp+1E0h] [rbp+E0h]
  __int64 v140; // [rsp+1E8h] [rbp+E8h]
  __int64 *v141; // [rsp+1F0h] [rbp+F0h]
  __int64 v142; // [rsp+1F8h] [rbp+F8h]
  char v143[16]; // [rsp+200h] [rbp+100h] BYREF
  char *v144; // [rsp+210h] [rbp+110h]
  __int64 v145; // [rsp+218h] [rbp+118h]
  unsigned __int16 **v146; // [rsp+220h] [rbp+120h]
  __int64 v147; // [rsp+228h] [rbp+128h]
  char *v148; // [rsp+230h] [rbp+130h]
  __int64 v149; // [rsp+238h] [rbp+138h]
  __int16 *v150; // [rsp+240h] [rbp+140h]
  __int64 v151; // [rsp+248h] [rbp+148h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = (*(_BYTE *)(a1 + 176) & 0x10) == 0;
  v5 = *(unsigned __int16 **)(a2 + 8);
  v105 = v2;
  v88 = 0;
  v103 = v5;
  if ( v3 )
  {
    v29 = *(_QWORD *)(v2 + 8);
    if ( !*(_QWORD *)(v2 + 160) )
    {
      v30 = *(_DWORD *)(a2 + 84);
      if ( (v5[204] & 1) != 0 || *(_DWORD *)(v29 + 24) > v30 )
      {
        *(_DWORD *)(v2 + 140) = -1073741306;
        v31 = *(_DWORD *)(v29 + 92) >> 6;
        LOBYTE(v31) = (*(_DWORD *)(v29 + 92) & 0x40) == 0;
        LODWORD(v28) = IppDiscardSendPackets(
                         *(_QWORD *)(*(_QWORD *)v5 + 40LL),
                         a1,
                         258,
                         v31,
                         0,
                         _byteswap_ulong(v30),
                         3,
                         -536854234);
        return (int)v28;
      }
    }
    goto LABEL_36;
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
    v88 = (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 40LL) & 0x10) != 0;
  }
  else
  {
    v8 = *(_DWORD *)(a2 + 84);
  }
  v9 = *(_BYTE *)(a1 + 90) & 0x30;
  v95 = v8;
  v3 = ((v9 - 32) & 0xEF) == 0;
  v10 = v8;
  if ( v3 )
    v10 = *(_DWORD *)(a2 + 84);
  v11 = *(_DWORD *)(a1 + 108);
  if ( v10 < v11 )
    v11 = v10;
  v97 = *(_DWORD *)(a1 + 188);
  v91 = v11;
  v89 = (*(_BYTE *)(a1 + 88) & 4) != 0;
  v99 = *(unsigned __int16 *)(a1 + 60);
  v96 = *(_DWORD *)(a2 + 24);
  v104 = *(_QWORD *)(a1 + 216);
  v86 = 0;
  if ( KeGetCurrentIrql() == 2 )
  {
    v12 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v13 = *v12;
    if ( *v12 )
    {
      switch ( v13 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v14 = v12 + 20;
          goto LABEL_13;
        case 2:
          v14 = v12 + 16;
          break;
        case 3:
          ++v12[26];
          v14 = v12 + 2;
          break;
        default:
          goto LABEL_14;
      }
    }
    else
    {
      *v12 = 3;
      v14 = v12 + 2;
      *(_OWORD *)(v12 + 14) = 0LL;
      *(_OWORD *)(v12 + 18) = 0LL;
      *(_OWORD *)(v12 + 22) = 0LL;
      *(_OWORD *)(v12 + 2) = 0LL;
      *(_OWORD *)(v12 + 6) = 0LL;
      *(_OWORD *)(v12 + 10) = 0LL;
      v12[26] = 1;
    }
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
LABEL_13:
    *((_QWORD *)v14 + 4) = DpcTimeCount;
LABEL_14:
    v86 = 1;
  }
  v16 = ShimIpPacketOutV6(v104, (int)a1 + 224, (_DWORD)v5, v96, v99, v97, v11, 0, v2);
  v17 = (_QWORD *)WfpNblInfoGet(v2);
  v20 = 0;
  if ( v17 )
  {
    if ( v17 != MmBadPointer )
    {
      v21 = v17[3];
      if ( v21 )
      {
        if ( !(unsigned int)IPSecIsPacketContextOutbound(v17[3]) )
        {
          IPSecCleanupInboundPacketState(v2);
LABEL_69:
          v20 = 0;
          goto LABEL_18;
        }
        v33 = *(_QWORD *)(v21 + 504);
        if ( v33 )
        {
          IPSecUnPendPacket(0LL, v33, 0LL);
          *(_QWORD *)(v21 + 504) = 0LL;
        }
        if ( !(unsigned int)IPSecIsInboundContextTunnel(v21) || v16 )
        {
          v36 = v2;
        }
        else
        {
          if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
            && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v34, 0LL, 0LL) )
          {
            IPSecCleanupOutboundPacketState(v2);
            _InterlockedAdd64(&qword_1C0214F10, 1uLL);
            goto LABEL_69;
          }
          IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v21);
          v36 = v2;
          if ( !IsOutboundTunnelContextAllowOutboundClear )
          {
            if ( (unsigned int)IPsecIsOutPktGoingToBeFragmented(v2, v91, v89) )
              goto LABEL_18;
            v16 = IpSecOutboundPktTunnelProcessingCommon(41LL, v37, v2, 0LL);
            goto LABEL_69;
          }
        }
        IPSecCleanupOutboundPacketState(v36);
        goto LABEL_69;
      }
    }
  }
LABEL_18:
  if ( v2 )
    *(_DWORD *)(v2 + 136) &= ~0x800000u;
  if ( v86 != (_BYTE)v20 )
  {
    v22 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v23 = *v22;
    if ( *v22 == 1 )
    {
      memset(&v119, 0, sizeof(v119));
      KeQueryDpcWatchdogInformation(&v119);
      v24 = v119.DpcTimeCount;
      v25 = v22 + 30;
      v26 = v22 + 28;
    }
    else
    {
      if ( v23 != 2 )
      {
        v20 = 0;
        if ( v23 != 3 )
          goto LABEL_28;
        --v22[26];
        v24 = MEMORY[0xFFFFF78000000008];
        if ( !v22[26] )
          *v22 = 0;
        v25 = v22 + 12;
        v26 = v22 + 10;
        goto LABEL_27;
      }
      v25 = v22 + 26;
      v26 = v22 + 24;
      v24 = MEMORY[0xFFFFF78000000008];
    }
    v20 = 0;
LABEL_27:
    *v25 += v24 - *v26;
  }
LABEL_28:
  if ( v16 >= 1 )
  {
    if ( (unsigned int)(v16 - 1) > 1 )
    {
      v38 = *(_QWORD *)(a1 + 8);
LABEL_137:
      NetioDereferenceNetBufferList(v38, 0LL);
      LODWORD(v28) = 0;
      *(_QWORD *)(a1 + 8) = 0LL;
      return (int)v28;
    }
    PacketCount = IppGetPacketCount(v2, v18, v19);
    *(_DWORD *)(v41 + v40 + 172) += PacketCount;
    v85 = -536854228;
    UserDataa = v42;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
    UserDataCount = v42;
    v32 = 9;
    if ( v16 != 1 )
      v32 = 11;
    goto LABEL_48;
  }
  if ( (v5[204] & 1) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
    LODWORD(v28) = IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), a1, 290, 0, v20, v20, 3, -536854233);
    return (int)v28;
  }
  if ( v88 )
    goto LABEL_85;
  if ( *(_QWORD *)(v2 + 160) )
    goto LABEL_36;
  if ( *(_QWORD *)(v2 + 320) )
    goto LABEL_36;
  v27 = *(__int64 **)(v2 + 8);
  if ( !v27 )
    goto LABEL_36;
  while ( *((_DWORD *)v27 + 6) <= v91 )
  {
    v27 = (__int64 *)*v27;
    if ( !v27 )
      goto LABEL_36;
  }
  if ( (*(_BYTE *)(a1 + 88) & 4) == 0 )
  {
LABEL_85:
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v49 = *(_QWORD *)v5;
    v104 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 8 * LockArray_high);
    v106 = *(_QWORD *)(*(_QWORD *)(v49 + 40) + 20232LL) + 192 * LockArray_high;
    v50 = IppGetPacketCount(v2, LockArray_high, v19);
    Alignment = *(struct _NET_BUFFER **)(v2 + 8);
    v52 = 40LL;
    v97 = v50;
    if ( (unsigned __int64)Alignment->DataLength - 40 <= 0xFFFF )
    {
      v90 = 40;
      v53 = 40;
      v99 = 6;
      LOBYTE(v52) = *((_BYTE *)NdisGetDataBuffer(Alignment, 0x28u, Storage, 1u, 0) + 6);
      v87 = v52;
      NetioAdvanceNetBuffer(Alignment, 40LL);
      while ( (unsigned __int8)v52 <= 0x3Cu )
      {
        v54 = 0x1000080000000001LL;
        if ( !_bittest64(&v54, v52) )
          break;
        v101 = 0;
        DataBuffer = NdisGetDataBuffer(Alignment, 2u, &v101, 1u, 0);
        v52 = (unsigned __int16)(8 * (*((unsigned __int8 *)DataBuffer + 1) + 1));
        NetioAdvanceNetBuffer(Alignment, (unsigned __int16)v52);
        v53 += v52;
        if ( v87 != 60 )
        {
          v90 = v53;
          v99 = v53 - (unsigned __int16)v52;
        }
        LOBYTE(v52) = *(_BYTE *)DataBuffer;
        v87 = *(_BYTE *)DataBuffer;
      }
      NetioRetreatNetBuffer(Alignment, v53);
      v55 = (_DWORD *)v106;
      v96 = v90;
      if ( (unsigned int)v90 + 16 > v91 )
      {
        v56 = (volatile signed __int32 *)v103;
        v57 = -536854230;
LABEL_102:
        IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v56 + 40LL), a1, 259, 0, 0, 0, 3, v57);
        v61 = v97;
        v28 = (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))v104;
        *(_DWORD *)(v2 + 140) = -1073741670;
        *((_DWORD *)v28 + 20) += v61;
        v55[40] += v61;
        return (int)v28;
      }
      if ( *(_QWORD *)(v2 + 160) || *(_QWORD *)(v2 + 320) )
        DataLength = Alignment->DataLength;
      else
        DataLength = ((_WORD)v91 - v90 - 8) & 0xFFF8;
      v56 = (volatile signed __int32 *)v103;
      LOBYTE(UserData) = 0;
      v95 = DataLength;
      v59 = NetioAllocateAndReferenceFragmentNetBufferList(
              v2,
              v90,
              DataLength,
              (unsigned int)v90 + 8,
              v103[65],
              UserData);
      v116 = v59;
      if ( !v59 )
      {
        if ( byte_1C0219083 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v60,
            L"IPv6 send fragment (IPNG)");
        v57 = -536854229;
        goto LABEL_102;
      }
      v92 = 0;
      v62 = *((unsigned __int16 *)&Alignment->NetBufferHeader.Link + 12);
      LOWORD(v62) = v62 - v90;
      v98 = v62;
      NetioAdvanceNetBufferList(v59, (unsigned __int16)(v96 + 8));
      v65 = *(_QWORD *)(a1 + 200);
      if ( v65 )
        v66 = (volatile signed __int32 *)(v65 + 100);
      else
        v66 = v56 + 252;
      v67 = _byteswap_ulong(_InterlockedExchangeAdd(v66, 1u));
      if ( *(_QWORD *)(v59 + 8) )
      {
        v68 = *(__int64 **)(v59 + 8);
        v69 = v98;
        v70 = v103;
        v71 = v95;
        v115 = v90;
        do
        {
          LOWORD(v98) = *((_WORD *)v68 + 12);
          if ( Alignment->DataLength - v96 > v71 || (DataBuffer = 0LL, v88) )
          {
            NetioRetreatNetBuffer(v68, 8LL);
            v72 = NdisGetDataBuffer((PNET_BUFFER)v68, 8u, 0LL, 1u, 0);
            DataBuffer = v72;
            *v72 = v87;
            v72[1] = 0;
            *((_WORD *)v72 + 1) = __ROR2__(v92, 8);
            *((_DWORD *)v72 + 1) = v67;
          }
          NetioRetreatNetBuffer(v68, v96);
          RtlCopyMdlToMdl(Alignment->MdlChain, Alignment->DataOffset, v68[4], *((unsigned int *)v68 + 10), v115, v117);
          v71 = v95;
          if ( Alignment->DataLength - v96 > v95 || v88 )
          {
            v74 = NdisGetDataBuffer((PNET_BUFFER)v68, 0x28u, 0LL, 1u, 0);
            v63 = (unsigned __int16)v98;
            v73 = v90;
            v74[2] = __ROR2__(v90 + v98 - 32, 8);
            *((_BYTE *)v74 + v99) = 44;
            v71 = v95;
          }
          else
          {
            v63 = (unsigned __int16)v98;
            v73 = v90;
          }
          if ( v69 == (_WORD)v63 )
          {
            Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
            v92 = 0;
            if ( Alignment )
              v69 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v73;
            else
              v69 = 0;
            v64 = 256LL;
          }
          else
          {
            v64 = 256LL;
            DataBuffer[1] |= 0x100u;
            v92 += v63;
            v69 -= v63;
          }
          if ( !DataBuffer || (DataBuffer[1] & 0x100) == 0 )
          {
            v75 = *(_QWORD *)(a1 + 200);
            if ( v75 )
              v76 = (volatile signed __int32 *)(v75 + 100);
            else
              v76 = (volatile signed __int32 *)(v70 + 504);
            v67 = _byteswap_ulong(_InterlockedExchangeAdd(v76, 1u));
          }
          v68 = (__int64 *)*v68;
        }
        while ( v68 );
        v2 = v105;
        v59 = v116;
        v55 = (_DWORD *)v106;
      }
      if ( *(_QWORD *)(v59 + 160) )
      {
        *(_DWORD *)(v59 + 160) ^= (*(_DWORD *)(v59 + 160) ^ (*(_DWORD *)(v59 + 160) + 0x800000)) & 0x3FF00000;
      }
      else if ( *(_QWORD *)(v59 + 320) )
      {
        *(_DWORD *)(v59 + 320) ^= (*(_DWORD *)(v59 + 320) ^ (*(_DWORD *)(v59 + 320) + 0x800000)) & 0x3FF00000;
      }
      v77 = v97;
      *(_DWORD *)(v104 + 76) += v97;
      v55[39] += v77;
      v78 = IppGetPacketCount(v59, v63, v64);
      *(_DWORD *)(v79 + 84) += v78;
      v55[41] += v78;
      v80 = IPsecProcessOutboundFragList(41LL, v2, v59);
      if ( v80 >= 1 )
      {
        if ( v80 == 1 )
          IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v103 + 40LL), a1, 9, 0, 0, 0, 3, -536854227);
        NetioDereferenceNetBufferList(v2, 0LL);
        v38 = v59;
        goto LABEL_137;
      }
      NetioDereferenceNetBufferList(v2, 0LL);
      *(_QWORD *)(a1 + 8) = v59;
LABEL_36:
      v28 = *(void (__fastcall **)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))(a1 + 8);
      *((_DWORD *)v28 + 35) = 0;
      return (int)v28;
    }
    v85 = -536854231;
    UserDataa = 0;
    v32 = 259;
    UserDataCount = 0;
    *(_DWORD *)(v2 + 140) = -1073741285;
LABEL_48:
    LODWORD(v28) = IppDiscardSendPackets(
                     *(_QWORD *)(*(_QWORD *)v5 + 40LL),
                     a1,
                     v32,
                     0,
                     UserDataCount,
                     UserDataa,
                     3,
                     v85);
    return (int)v28;
  }
  *(_DWORD *)(v2 + 140) = -1073741306;
  LODWORD(v28) = IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), a1, 258, 0, 0, 0, 3, -536854232);
  if ( *(_DWORD *)(a1 + 108) != -1 && (unsigned int)dword_1C02117D8 > 5 )
  {
    LODWORD(v28) = tlgKeywordOn(&dword_1C02117D8, 0x400000000000LL);
    if ( (_BYTE)v28 )
    {
      v108 = 1LL;
      v127 = &v108;
      v109 = *((unsigned int *)v27 + 6);
      v110 = v109;
      v111 = v109;
      v133 = &v111;
      v129 = &v109;
      v112 = v95;
      v113 = v95;
      v114 = v95;
      v131 = &v110;
      v139 = &v114;
      v135 = &v112;
      v141 = &v105;
      v128 = 8LL;
      v130 = 8LL;
      v132 = 8LL;
      v134 = 8LL;
      v136 = 8LL;
      v137 = &v113;
      v138 = 8LL;
      v140 = 8LL;
      v105 = 0x2000000LL;
      v142 = 8LL;
      CurrentProcess = PsGetCurrentProcess();
      ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
      tlgCreate1Sz_char(v143, ProcessImageFileName);
      v93 = 23;
      v144 = &v93;
      LODWORD(v103) = *(_DWORD *)(a1 + 108);
      v146 = &v103;
      v45 = (*(_BYTE *)(a1 + 90) >> 4) & 3;
      v151 = 2LL;
      v94 = v45;
      v148 = &v94;
      v100 = *(_WORD *)(a1 + 104);
      v150 = &v100;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      v121 = off_1C02117E0;
      v145 = 1LL;
      v147 = 4LL;
      v149 = 1LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v122 = *(unsigned __int16 *)off_1C02117E0;
      v124 = &unk_1C01E0EA1;
      v123 = 2;
      v125 = 230;
      v126 = 1;
      v97 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      v28 = TlgAggregateInternalRegisteredProviderEtwCallback;
      if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C0211800 == TlgAggregateInternalRegisteredProviderEtwCallback )
      {
        v46 = ExtractAggregateFieldTypes(&TraceLoggingMetadata, &v121);
        if ( v46 )
        {
          LOBYTE(v47) = 15;
          LODWORD(v28) = InsertEventEntryInLookUpTable(
                           (unsigned int)&dword_1C02117D8,
                           (unsigned int)&EventDescriptor,
                           v47,
                           (unsigned int)&v121,
                           v46);
        }
        else
        {
          LODWORD(v28) = EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xFu, (PEVENT_DATA_DESCRIPTOR)&v121);
        }
      }
    }
  }
  return (int)v28;
}
