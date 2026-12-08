/*
 * XREFs of Ipv4pFragmentPacketHelper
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
 *     Ipv4pCompactFragmentationHeader
 *     Ipv4pPathMtuDiscoveryTimeout
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     NetioRetreatNetBuffer
 *     ShimIpPacketOutV4
 *     tcpxsum
 */

void __fastcall Ipv4pFragmentPacketHelper(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 v3; // r14
  __int64 v4; // rdi
  __int64 v5; // rbx
  unsigned __int16 *v6; // r8
  _DWORD *v7; // rsi
  unsigned int v8; // edx
  char v9; // cl
  unsigned int v10; // eax
  unsigned int v11; // r12d
  char v12; // si
  int v13; // r13d
  char v14; // r15
  bool v15; // si
  int **v16; // rax
  int *v17; // r15
  int v18; // ecx
  __int64 DpcTimeCount; // rcx
  _DWORD *v20; // rax
  int v21; // r13d
  _QWORD *v22; // rax
  int **v23; // rax
  int *v24; // rsi
  int v25; // ecx
  ULONG LowPart; // eax
  _DWORD *v27; // rcx
  _DWORD *v28; // rsi
  __int64 *v29; // rsi
  __int64 v30; // rax
  __int64 v31; // rsi
  __int64 v32; // rdi
  __int64 v33; // rcx
  _BYTE *v34; // rax
  int v35; // edx
  __int64 v36; // rax
  __int64 **i; // rdi
  __int64 *v38; // rcx
  char *v39; // rax
  int v40; // ecx
  __int64 **v41; // rdi
  __int64 *v42; // rcx
  char *v43; // rax
  char *v44; // rsi
  unsigned int v45; // r14d
  __int16 v46; // ax
  char *v47; // rcx
  char *v48; // rax
  __int64 v49; // rdx
  int v50; // r9d
  unsigned int v51; // r8d
  int v52; // ecx
  char *v54; // rcx
  __int64 v55; // rdx
  _DWORD *v56; // rcx
  _DWORD *v57; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v59; // rcx
  __int64 v60; // rcx
  int PacketCount; // eax
  __int64 v62; // r9
  int v63; // r8d
  __int64 v64; // r15
  __int64 LockArray_high; // rdx
  __int64 v66; // r13
  __int64 v67; // rax
  _DWORD *v68; // rsi
  __int64 v69; // rcx
  _BYTE *v70; // rax
  size_t v71; // r15
  int v72; // eax
  int v73; // r8d
  unsigned __int16 v74; // r12
  int v75; // eax
  __int64 v76; // rax
  __int64 v77; // r8
  _QWORD *v78; // r13
  int v79; // eax
  __int64 *v80; // r12
  unsigned int v81; // ebx
  _NET_BUFFER *Alignment; // rsi
  unsigned int v83; // eax
  __int16 v84; // r13
  __int16 v85; // dx
  size_t v86; // r14
  unsigned __int16 v87; // r13
  unsigned __int16 v88; // ax
  _BYTE *v89; // rdi
  __int64 v90; // rcx
  char *v91; // rdx
  size_t v92; // r8
  char *v93; // rax
  _BYTE *v94; // rdx
  __int64 v95; // rcx
  char *v96; // rdx
  char *v97; // rdx
  __int16 v98; // r8
  unsigned __int16 v99; // cx
  __int16 v100; // ax
  __int16 v101; // cx
  int v102; // eax
  int v103; // eax
  __int64 v104; // r9
  int v105; // eax
  __int64 v106; // rax
  __int64 CurrentProcess; // rax
  _BYTE *ProcessImageFileName; // rax
  char v109; // al
  unsigned __int8 AggregateFieldTypes; // al
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  __int64 Priority; // [rsp+28h] [rbp-D8h]
  __int16 v113; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v114; // [rsp+52h] [rbp-AEh] BYREF
  __int16 v115; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int16 *v116; // [rsp+58h] [rbp-A8h] BYREF
  char *v117; // [rsp+60h] [rbp-A0h]
  _WORD *DataBuffer; // [rsp+68h] [rbp-98h]
  _DWORD *v119; // [rsp+70h] [rbp-90h]
  __int64 v120; // [rsp+78h] [rbp-88h]
  __int64 v121; // [rsp+80h] [rbp-80h] BYREF
  __int64 v122; // [rsp+88h] [rbp-78h] BYREF
  __int64 v123; // [rsp+90h] [rbp-70h] BYREF
  __int64 v124; // [rsp+98h] [rbp-68h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v126; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v127; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v128; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v129; // [rsp+C8h] [rbp-38h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+D0h] [rbp-30h] BYREF
  _KDPC_WATCHDOG_INFORMATION v131; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE Src[6]; // [rsp+100h] [rbp+0h] BYREF
  __int16 v133; // [rsp+106h] [rbp+6h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+140h] [rbp+40h] BYREF
  void *v135; // [rsp+150h] [rbp+50h]
  int v136; // [rsp+158h] [rbp+58h]
  int v137; // [rsp+15Ch] [rbp+5Ch]
  __int64 *v138; // [rsp+160h] [rbp+60h]
  __int64 v139; // [rsp+168h] [rbp+68h]
  __int64 *v140; // [rsp+170h] [rbp+70h]
  __int64 v141; // [rsp+178h] [rbp+78h]
  __int64 *v142; // [rsp+180h] [rbp+80h]
  __int64 v143; // [rsp+188h] [rbp+88h]
  __int64 *v144; // [rsp+190h] [rbp+90h]
  __int64 v145; // [rsp+198h] [rbp+98h]
  __int64 *v146; // [rsp+1A0h] [rbp+A0h]
  __int64 v147; // [rsp+1A8h] [rbp+A8h]
  __int64 *v148; // [rsp+1B0h] [rbp+B0h]
  __int64 v149; // [rsp+1B8h] [rbp+B8h]
  __int64 *v150; // [rsp+1C0h] [rbp+C0h]
  __int64 v151; // [rsp+1C8h] [rbp+C8h]
  __int64 *v152; // [rsp+1D0h] [rbp+D0h]
  __int64 v153; // [rsp+1D8h] [rbp+D8h]
  char v154[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int16 *v155; // [rsp+1F0h] [rbp+F0h]
  __int64 v156; // [rsp+1F8h] [rbp+F8h]
  __int64 *v157; // [rsp+200h] [rbp+100h]
  __int64 v158; // [rsp+208h] [rbp+108h]
  unsigned __int16 *v159; // [rsp+210h] [rbp+110h]
  __int64 v160; // [rsp+218h] [rbp+118h]
  __int16 *v161; // [rsp+220h] [rbp+120h]
  __int64 v162; // [rsp+228h] [rbp+128h]
  char Storage[64]; // [rsp+230h] [rbp+130h] BYREF

  v2 = (*(_BYTE *)(a1 + 176) & 0x10) == 0;
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = a1;
  v6 = *(unsigned __int16 **)(a2 + 8);
  v122 = v4;
  v116 = v6;
  v123 = a2;
  v121 = a1;
  if ( v2 )
  {
    v49 = *(_QWORD *)(v4 + 8);
    if ( !*(_DWORD *)(v4 + 160) )
    {
      v11 = *(_DWORD *)(v3 + 84);
      if ( *(_DWORD *)(v49 + 24) > v11 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 272) + 6LL) & 0x40) != 0 )
        {
          v50 = *(_DWORD *)(v49 + 92);
          *(_DWORD *)(v4 + 140) = -1073741306;
          IppDiscardSendPackets(
            *(_QWORD *)(*(_QWORD *)v6 + 40LL),
            a1,
            258,
            (v50 & 0x40) == 0,
            0,
            _byteswap_ulong(v11),
            3,
            -536854260);
          return;
        }
        goto LABEL_101;
      }
    }
    goto LABEL_38;
  }
  v7 = *(_DWORD **)(a1 + 200);
  if ( v7 )
  {
    if ( v7[23] < *(_DWORD *)(a2 + 84) )
    {
      v51 = (v7[10] & 8) != 0 ? *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 8LL) + 460LL) : 240;
      if ( (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4) - v7[24] >= v51 )
      {
        Ipv4pPathMtuDiscoveryTimeout((__int64)v7, *(_QWORD *)(*(_QWORD *)v7 + 8LL), a2);
      }
    }
    v8 = v7[23];
  }
  else
  {
    v8 = *(_DWORD *)(a2 + 84);
  }
  v9 = *(_BYTE *)(v5 + 90);
  LODWORD(v119) = v8;
  if ( (v9 & 0x30) == 0x30 || (v9 & 0x30) == 0x20 )
  {
    v10 = *(_DWORD *)(v3 + 84);
  }
  else
  {
    v10 = v8;
  }
  v11 = *(_DWORD *)(v5 + 108);
  v12 = *(_BYTE *)(v5 + 88);
  v13 = *(_DWORD *)(v5 + 188);
  if ( v10 < v11 )
  {
    v11 = v10;
  }
  v14 = 0;
  LODWORD(v120) = *(unsigned __int16 *)(v5 + 60);
  LODWORD(v117) = *(_DWORD *)(v3 + 24);
  DataBuffer = *(_WORD **)(v5 + 216);
  v15 = (v12 & 4) != 0;
  if ( KeGetCurrentIrql() == 2 )
  {
    v16 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v17 = *v16;
    v18 = **v16;
    if ( v18 == 1 )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      DpcTimeCount = WatchdogInformation.DpcTimeCount;
      v20 = v17 + 20;
    }
    else if ( v18 )
    {
      v52 = v18 - 2;
      if ( v52 )
      {
        if ( v52 != 1 )
        {
          goto LABEL_14;
        }
        ++v17[26];
        v20 = v17 + 2;
        DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      else
      {
        v20 = v17 + 16;
        DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
    }
    else
    {
      *v17 = 3;
      v20 = v17 + 2;
      *(_OWORD *)(v17 + 14) = 0LL;
      *(_OWORD *)(v17 + 18) = 0LL;
      *(_OWORD *)(v17 + 22) = 0LL;
      *(_OWORD *)(v17 + 2) = 0LL;
      *(_OWORD *)(v17 + 6) = 0LL;
      *(_OWORD *)(v17 + 10) = 0LL;
      v17[26] = 1;
      DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    *((_QWORD *)v20 + 4) = DpcTimeCount;
LABEL_14:
    v14 = 1;
  }
  v21 = ShimIpPacketOutV4(
          (__int64)DataBuffer,
          (unsigned int *)(v5 + 224),
          (__int64)v116,
          (int)v117,
          v120,
          v13,
          v11,
          0,
          v4);
  v22 = (_QWORD *)WfpNblInfoGet(v4);
  if ( !v22 )
  {
    goto LABEL_16;
  }
  if ( v22 == MmBadPointer )
  {
    goto LABEL_16;
  }
  v47 = (char *)v22[3];
  v117 = v47;
  if ( !v47 )
  {
    goto LABEL_16;
  }
  if ( !(unsigned int)IPSecIsPacketContextOutbound(v47) )
  {
    IPSecCleanupInboundPacketState(v4);
    goto LABEL_16;
  }
  v55 = *((_QWORD *)v54 + 63);
  if ( v55 )
  {
    IPSecUnPendPacket(0, v55, 0LL);
    v54 = v117;
    *((_QWORD *)v117 + 63) = 0LL;
  }
  if ( !(unsigned int)IPSecIsInboundContextTunnel(v54) || v21 )
  {
    v59 = v4;
LABEL_92:
    IPSecCleanupOutboundPacketState(v59);
    goto LABEL_16;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled(v56) )
  {
    if ( (unsigned int)IPsecTunnelIsInnerPktIPsecRelated((__int64)v57, 0LL, 0LL) )
    {
      IPSecCleanupOutboundPacketState(v4);
      _InterlockedIncrement64(&qword_1C021E630);
      goto LABEL_16;
    }
    v57 = v117;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v57);
  v59 = v4;
  if ( IsOutboundTunnelContextAllowOutboundClear )
  {
    goto LABEL_92;
  }
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v4, v11, v15) )
  {
    v21 = IpSecOutboundPktTunnelProcessingCommon(0, v15, (NET_BUFFER_LIST *)v4, 0);
  }
LABEL_16:
  if ( v4 )
  {
    *(_DWORD *)(v4 + 136) &= ~0x800000u;
  }
  if ( v14 )
  {
    v23 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v24 = *v23;
    v25 = **v23;
    if ( v25 == 1 )
    {
      memset(&v131, 0, sizeof(v131));
      KeQueryDpcWatchdogInformation(&v131);
      LowPart = v131.DpcTimeCount;
      v27 = v24 + 30;
      v28 = v24 + 28;
LABEL_21:
      *v27 += LowPart - *v28;
      goto LABEL_22;
    }
    v40 = v25 - 2;
    if ( !v40 )
    {
      v27 = v24 + 26;
      v28 = v24 + 24;
      LowPart = SharedUserData.InterruptTime.LowPart;
      goto LABEL_21;
    }
    if ( v40 == 1 )
    {
      --v24[26];
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v24[26] )
      {
        *v24 = 0;
      }
      v27 = v24 + 12;
      v28 = v24 + 10;
      goto LABEL_21;
    }
  }
LABEL_22:
  if ( v21 >= 1 )
  {
    if ( (unsigned int)(v21 - 1) > 1 )
    {
      v60 = *(_QWORD *)(v5 + 8);
LABEL_135:
      NetioDereferenceNetBufferList(v60, 0LL);
      *(_QWORD *)(v5 + 8) = 0LL;
      return;
    }
    PacketCount = IppGetPacketCount((_QWORD *)v4);
    *(_DWORD *)(v62 + 172) += PacketCount;
    v63 = 9;
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = -1073741285;
    if ( v21 != 1 )
    {
      v63 = 11;
    }
    IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v116 + 40LL), v5, v63, 0, 0, 0, 3, -536854256);
    return;
  }
  if ( *(_DWORD *)(v4 + 160) || *(_DWORD *)(v4 + 320) )
  {
LABEL_38:
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = 0;
    return;
  }
  v29 = *(__int64 **)(v4 + 8);
  if ( !v29 )
  {
LABEL_28:
    if ( (*(_BYTE *)(*(_QWORD *)(v3 + 8) + 128LL) & 1) == 0 || (*(_BYTE *)(v5 + 89) & 2) != 0 )
    {
      goto LABEL_47;
    }
    v30 = *(_QWORD *)(v5 + 8);
    v31 = *(_QWORD *)(v30 + 8);
    v32 = *(_QWORD *)(v30 + 144);
    v116 = (unsigned __int16 *)v32;
    v33 = *(_QWORD *)(v31 + 8);
    v34 = (*(_BYTE *)(v33 + 10) & 5) != 0
        ? *(_BYTE **)(v33 + 24)
        : MmMapLockedPagesSpecifyCache((PMDL)v33, 0, MmCached, 0LL, 0, 0x40000000u);
    v35 = v32;
    if ( v34[*(unsigned int *)(v31 + 16)] == 69 || (v35 = v32, (*(_BYTE *)(*(_QWORD *)(v3 + 8) + 128LL) & 2) != 0) )
    {
      v36 = *(_QWORD *)(v5 + 8);
      LODWORD(v116) = v35 | 0x11;
      for ( i = *(__int64 ***)(v36 + 8); i; i = (__int64 **)*i )
      {
        v38 = i[1];
        if ( (*((_BYTE *)v38 + 10) & 5) != 0 )
        {
          v39 = (char *)v38[3];
        }
        else
        {
          v39 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v38, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        *(_WORD *)&v39[*((unsigned int *)i + 4) + 10] = 0;
      }
      *(_QWORD *)(*(_QWORD *)(v5 + 8) + 144LL) = v116;
    }
    else
    {
LABEL_47:
      v41 = *(__int64 ***)(*(_QWORD *)(v5 + 8) + 8LL);
      if ( v41 )
      {
        do
        {
          v42 = v41[1];
          if ( (*((_BYTE *)v42 + 10) & 5) != 0 )
          {
            v43 = (char *)v42[3];
          }
          else
          {
            v43 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v42, 0, MmCached, 0LL, 0, 0x40000000u);
            v42 = v41[1];
          }
          v44 = &v43[*((unsigned int *)v41 + 4)];
          v45 = (unsigned __int8)(4 * (*v44 & 0xF));
          if ( v45 > 0x14 )
          {
            if ( (*((_BYTE *)v42 + 10) & 5) != 0 )
            {
              v48 = (char *)v42[3];
            }
            else
            {
              v48 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v42, 0, MmCached, 0LL, 0, 0x40000000u);
            }
            v44 = &v48[*((unsigned int *)v41 + 4)];
          }
          *((_WORD *)v44 + 5) = 0;
          v46 = tcpxsum(0, v44, v45);
          if ( v46 != -1 )
          {
            v46 = ~v46;
          }
          *((_WORD *)v44 + 5) = v46;
          v41 = (__int64 **)*v41;
        }
        while ( v41 );
        v5 = v121;
      }
    }
    goto LABEL_38;
  }
  while ( *((_DWORD *)v29 + 6) <= v11 )
  {
    v29 = (__int64 *)*v29;
    if ( !v29 )
    {
      goto LABEL_28;
    }
  }
  if ( (*(_BYTE *)(v5 + 88) & 4) == 0 )
  {
    v6 = v116;
LABEL_101:
    v64 = *(_QWORD *)(v4 + 8);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v66 = *(_QWORD *)(*(_QWORD *)(v3 + 96) + 8 * LockArray_high);
    v67 = *(_QWORD *)v6;
    v120 = v66;
    v68 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v67 + 40) + 20232LL) + 192 * LockArray_high);
    v69 = *(_QWORD *)(v64 + 8);
    v119 = v68;
    if ( (*(_BYTE *)(v69 + 10) & 5) != 0 )
    {
      v70 = *(_BYTE **)(v69 + 24);
    }
    else
    {
      v70 = MmMapLockedPagesSpecifyCache((PMDL)v69, 0, MmCached, 0LL, 0, 0x40000000u);
      v6 = v116;
    }
    v71 = (unsigned __int8)(4 * (v70[*(unsigned int *)(v64 + 16)] & 0xF));
    if ( (int)v71 + 8 > v11 )
    {
      v72 = -536854258;
      v73 = 259;
LABEL_110:
      IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v116 + 40LL), v5, v73, 0, 0, 0, 3, v72);
      *(_DWORD *)(v4 + 140) = -1073741670;
      v79 = IppGetPacketCount((_QWORD *)v4);
      *(_DWORD *)(v66 + 80) += v79;
      v68[40] += v79;
      return;
    }
    LOBYTE(Priority) = 0;
    v74 = (v11 - v71) & 0xFFF8;
    v75 = v6[65];
    LODWORD(v117) = v74;
    LODWORD(BugCheckOnFailure) = v75;
    v76 = NetioAllocateAndReferenceFragmentNetBufferList(
            v4,
            (unsigned int)v71,
            v74,
            (unsigned int)v71,
            BugCheckOnFailure,
            Priority);
    v124 = v76;
    v78 = (_QWORD *)v76;
    if ( !v76 )
    {
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v77,
          L"IPv4 fragment (IPNG)");
      }
      v66 = v120;
      v72 = -536854257;
      v73 = 264;
      goto LABEL_110;
    }
    NetioAdvanceNetBufferList(v76, (unsigned int)v71);
    v80 = (__int64 *)v78[1];
    if ( *(_QWORD *)(v4 + 8) )
    {
      v81 = (unsigned int)v117;
      Alignment = *(_NET_BUFFER **)(v4 + 8);
      do
      {
        DataBuffer = NdisGetDataBuffer(Alignment, v71, Storage, 1u, 0);
        v83 = Ipv4pCompactFragmentationHeader((__int64)DataBuffer, (__int64)Src);
        v84 = DataBuffer[3];
        v85 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12);
        v86 = v83;
        v133 &= 0xE0u;
        v87 = 8 * __ROR2__(v84 & 0xFF1F, 8);
        v88 = v87;
        v114 = v87;
        v113 = v85 - v71;
        if ( v85 != (_WORD)v71 )
        {
          v89 = DataBuffer;
          do
          {
            v115 = *((_WORD *)v80 + 12);
            if ( v88 == v87 )
            {
              NetioRetreatNetBuffer((_NET_BUFFER *)v80, v71, 0);
              v90 = v80[1];
              if ( (*(_BYTE *)(v90 + 10) & 5) != 0 )
              {
                v91 = *(char **)(v90 + 24);
              }
              else
              {
                v91 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v90, 0, MmCached, 0LL, 0, 0x40000000u);
              }
              v92 = v71;
              v93 = &v91[*((unsigned int *)v80 + 4)];
              v94 = v89;
            }
            else
            {
              NetioRetreatNetBuffer((_NET_BUFFER *)v80, v86, 0);
              v95 = v80[1];
              if ( (*(_BYTE *)(v95 + 10) & 5) != 0 )
              {
                v96 = *(char **)(v95 + 24);
              }
              else
              {
                v96 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v95, 0, MmCached, 0LL, 0, 0x40000000u);
              }
              v92 = v86;
              v93 = &v96[*((unsigned int *)v80 + 4)];
              v94 = Src;
            }
            v117 = v93;
            memmove(v93, v94, v92);
            if ( Alignment->DataLength - (int)v71 > v81 )
            {
              v97 = v117;
              v98 = v113;
              v99 = v114;
              *((_WORD *)v117 + 1) = __ROR2__(*((_WORD *)v80 + 12), 8);
              v100 = 0;
              v101 = *((_WORD *)v97 + 3) | __ROR2__(v99 >> 3, 8) & 0xFF1F;
              if ( v98 != v115 )
              {
                v100 = 32;
              }
              *((_WORD *)v97 + 3) = v101 ^ (v101 ^ (v101 | v100)) & 0x20;
            }
            v80 = (__int64 *)*v80;
            v88 = v115 + v114;
            v2 = v113 == v115;
            v113 -= v115;
            v114 += v115;
          }
          while ( !v2 );
        }
        Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
      }
      while ( Alignment );
      v5 = v121;
      v4 = v122;
      v3 = v123;
      v68 = v119;
      v78 = (_QWORD *)v124;
    }
    v102 = IppGetPacketCount((_QWORD *)v4);
    *(_DWORD *)(v120 + 76) += v102;
    v68[39] += v102;
    v103 = IppGetPacketCount(v78);
    *(_DWORD *)(v104 + 84) += v103;
    v68[41] += v103;
    v105 = IPsecProcessOutboundFragList(0, v4, (__int64)v78);
    if ( v105 >= 1 )
    {
      if ( v105 == 1 )
      {
        IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v116 + 40LL), v5, 9, 0, 0, 0, 3, -536854255);
      }
      NetioDereferenceNetBufferList(v4, 0LL);
      v60 = (__int64)v78;
      goto LABEL_135;
    }
    NetioDereferenceNetBufferList(v4, 0LL);
    *(_QWORD *)(v5 + 8) = v78;
    goto LABEL_28;
  }
  v106 = (__int64)v116;
  *(_DWORD *)(v4 + 140) = -1073741306;
  IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v106 + 40LL), v5, 258, 0, 0, 0, 3, -536854259);
  if ( *(_DWORD *)(v5 + 108) != -1 && (unsigned int)dword_1C021B798 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C021B798, 0x400000000000LL) )
    {
      v124 = 1LL;
      v138 = &v124;
      v123 = *((unsigned int *)v29 + 6);
      v122 = v123;
      v121 = v123;
      v144 = &v121;
      v140 = &v123;
      v126 = (unsigned int)v119;
      v127 = (unsigned int)v119;
      v128 = (unsigned int)v119;
      v142 = &v122;
      v150 = &v128;
      v146 = &v126;
      v152 = &v129;
      v139 = 8LL;
      v141 = 8LL;
      v143 = 8LL;
      v145 = 8LL;
      v147 = 8LL;
      v148 = &v127;
      v149 = 8LL;
      v151 = 8LL;
      v129 = 0x2000000LL;
      v153 = 8LL;
      CurrentProcess = PsGetCurrentProcess(&v127);
      ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(CurrentProcess);
      tlgCreate1Sz_char((__int64)v154, ProcessImageFileName);
      LOBYTE(v113) = 2;
      v155 = &v113;
      LODWORD(v116) = *(_DWORD *)(v5 + 108);
      v157 = (__int64 *)&v116;
      v109 = (*(_BYTE *)(v5 + 90) >> 4) & 3;
      v156 = 1LL;
      LOBYTE(v114) = v109;
      v159 = &v114;
      v115 = *(_WORD *)(v5 + 104);
      v161 = &v115;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData.Ptr = (ULONGLONG)off_1C021B7A0;
      v158 = 4LL;
      v160 = 1LL;
      v162 = 2LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)off_1C021B7A0;
      v135 = &unk_1C01EA7E2;
      UserData.Reserved = 2;
      v136 = 230;
      v137 = 1;
      LODWORD(v117) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      if ( (void (__fastcall *)(const struct _GUID *, __int64, char, __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, _QWORD *))qword_1C021B7C0 == TlgAggregateInternalRegisteredProviderEtwCallback )
      {
        AggregateFieldTypes = ExtractAggregateFieldTypes((__int64)&TraceLoggingMetadata, (__int64)&UserData);
        if ( AggregateFieldTypes )
        {
          InsertEventEntryInLookUpTable(
            (__int64)&dword_1C021B798,
            (__int128 *)&EventDescriptor,
            0xFu,
            (unsigned __int8 *)&UserData,
            AggregateFieldTypes);
        }
        else
        {
          EtwWriteTransfer(qword_1C021B7B8, &EventDescriptor, 0LL, 0LL, 0xFu, &UserData);
        }
      }
    }
  }
}
