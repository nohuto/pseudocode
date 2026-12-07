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
  __int64 v23; // rdx
  __int64 v24; // r8
  int **v25; // rax
  int *v26; // rsi
  int v27; // ecx
  ULONG LowPart; // eax
  _DWORD *v29; // rcx
  _DWORD *v30; // rsi
  __int64 *v31; // rsi
  __int64 v32; // rax
  __int64 v33; // rsi
  __int64 v34; // rdi
  __int64 v35; // rcx
  _BYTE *v36; // rax
  int v37; // edx
  __int64 v38; // rax
  __int64 **i; // rdi
  __int64 *v40; // rcx
  char *v41; // rax
  int v42; // ecx
  __int64 **v43; // rdi
  __int64 *v44; // rcx
  char *v45; // rax
  char *v46; // rsi
  unsigned int v47; // r14d
  __int16 v48; // ax
  char *v49; // rcx
  char *v50; // rax
  __int64 v51; // rdx
  int v52; // r9d
  unsigned int v53; // r8d
  int v54; // ecx
  char *v56; // rcx
  __int64 v57; // rdx
  _DWORD *v58; // rcx
  char *v59; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rcx
  int PacketCount; // eax
  __int64 v65; // r9
  __int64 v66; // r8
  __int64 v67; // r15
  __int64 LockArray_high; // rdx
  __int64 v69; // r13
  __int64 v70; // rax
  _DWORD *v71; // rsi
  __int64 v72; // rcx
  _BYTE *v73; // rax
  size_t v74; // r15
  int v75; // eax
  __int64 v76; // r8
  unsigned __int16 v77; // r12
  int v78; // eax
  __int64 v79; // rax
  __int64 v80; // r8
  _QWORD *v81; // r13
  __int64 v82; // rdx
  __int64 v83; // r8
  __int64 v84; // r9
  int v85; // eax
  __int64 v86; // rdx
  __int64 v87; // r8
  __int64 v88; // r9
  __int64 *v89; // r12
  unsigned int v90; // ebx
  _NET_BUFFER *Alignment; // rsi
  unsigned int v92; // eax
  __int16 v93; // r13
  size_t v94; // r14
  unsigned __int16 v95; // r13
  unsigned __int16 v96; // ax
  _BYTE *v97; // rdi
  __int64 v98; // rcx
  char *v99; // rdx
  size_t v100; // r8
  char *v101; // rax
  _BYTE *v102; // rdx
  __int64 v103; // rcx
  char *v104; // rdx
  __int16 v105; // r8
  unsigned __int16 v106; // cx
  __int16 v107; // ax
  __int16 v108; // cx
  int v109; // eax
  __int64 v110; // r9
  __int64 v111; // rdx
  __int64 v112; // r8
  int v113; // eax
  __int64 v114; // r9
  int v115; // eax
  __int64 v116; // rax
  __int64 CurrentProcess; // rax
  _BYTE *ProcessImageFileName; // rax
  char v119; // al
  unsigned __int8 AggregateFieldTypes; // al
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  __int64 Priority; // [rsp+28h] [rbp-D8h]
  __int16 v123; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v124; // [rsp+52h] [rbp-AEh] BYREF
  __int16 v125; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int16 *v126; // [rsp+58h] [rbp-A8h] BYREF
  char *v127; // [rsp+60h] [rbp-A0h]
  _WORD *DataBuffer; // [rsp+68h] [rbp-98h]
  _DWORD *v129; // [rsp+70h] [rbp-90h]
  __int64 v130; // [rsp+78h] [rbp-88h]
  __int64 v131; // [rsp+80h] [rbp-80h] BYREF
  __int64 v132; // [rsp+88h] [rbp-78h] BYREF
  __int64 v133; // [rsp+90h] [rbp-70h] BYREF
  __int64 v134; // [rsp+98h] [rbp-68h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v136; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v137; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v138; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v139; // [rsp+C8h] [rbp-38h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+D0h] [rbp-30h] BYREF
  _KDPC_WATCHDOG_INFORMATION v141; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE Src[6]; // [rsp+100h] [rbp+0h] BYREF
  __int16 v143; // [rsp+106h] [rbp+6h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+140h] [rbp+40h] BYREF
  void *v145; // [rsp+150h] [rbp+50h]
  int v146; // [rsp+158h] [rbp+58h]
  int v147; // [rsp+15Ch] [rbp+5Ch]
  __int64 *v148; // [rsp+160h] [rbp+60h]
  __int64 v149; // [rsp+168h] [rbp+68h]
  __int64 *v150; // [rsp+170h] [rbp+70h]
  __int64 v151; // [rsp+178h] [rbp+78h]
  __int64 *v152; // [rsp+180h] [rbp+80h]
  __int64 v153; // [rsp+188h] [rbp+88h]
  __int64 *v154; // [rsp+190h] [rbp+90h]
  __int64 v155; // [rsp+198h] [rbp+98h]
  __int64 *v156; // [rsp+1A0h] [rbp+A0h]
  __int64 v157; // [rsp+1A8h] [rbp+A8h]
  __int64 *v158; // [rsp+1B0h] [rbp+B0h]
  __int64 v159; // [rsp+1B8h] [rbp+B8h]
  __int64 *v160; // [rsp+1C0h] [rbp+C0h]
  __int64 v161; // [rsp+1C8h] [rbp+C8h]
  __int64 *v162; // [rsp+1D0h] [rbp+D0h]
  __int64 v163; // [rsp+1D8h] [rbp+D8h]
  char v164[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int16 *v165; // [rsp+1F0h] [rbp+F0h]
  __int64 v166; // [rsp+1F8h] [rbp+F8h]
  __int64 *v167; // [rsp+200h] [rbp+100h]
  __int64 v168; // [rsp+208h] [rbp+108h]
  unsigned __int16 *v169; // [rsp+210h] [rbp+110h]
  __int64 v170; // [rsp+218h] [rbp+118h]
  __int16 *v171; // [rsp+220h] [rbp+120h]
  __int64 v172; // [rsp+228h] [rbp+128h]
  char Storage[64]; // [rsp+230h] [rbp+130h] BYREF

  v2 = (*(_BYTE *)(a1 + 176) & 0x10) == 0;
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = a1;
  v6 = *(unsigned __int16 **)(a2 + 8);
  v132 = v4;
  v126 = v6;
  v133 = a2;
  v131 = a1;
  if ( v2 )
  {
    v51 = *(_QWORD *)(v4 + 8);
    if ( !*(_DWORD *)(v4 + 160) )
    {
      v11 = *(_DWORD *)(v3 + 84);
      if ( *(_DWORD *)(v51 + 24) > v11 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 272) + 6LL) & 0x40) != 0 )
        {
          v52 = *(_DWORD *)(v51 + 92);
          *(_DWORD *)(v4 + 140) = -1073741306;
          IppDiscardSendPackets(
            *(_QWORD *)(*(_QWORD *)v6 + 40LL),
            a1,
            258LL,
            (v52 & 0x40) == 0,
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
      v53 = (v7[10] & 8) != 0 ? *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 8LL) + 460LL) : 240;
      if ( (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4) - v7[24] >= v53 )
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
  LODWORD(v129) = v8;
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
  LODWORD(v130) = *(unsigned __int16 *)(v5 + 60);
  LODWORD(v127) = *(_DWORD *)(v3 + 24);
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
      v54 = v18 - 2;
      if ( v54 )
      {
        if ( v54 != 1 )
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
          (__int64)v126,
          (int)v127,
          v130,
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
  v49 = (char *)v22[3];
  v127 = v49;
  if ( !v49 )
  {
    goto LABEL_16;
  }
  if ( !(unsigned int)IPSecIsPacketContextOutbound(v49) )
  {
    IPSecCleanupInboundPacketState(v4);
    goto LABEL_16;
  }
  v57 = *((_QWORD *)v56 + 63);
  if ( v57 )
  {
    IPSecUnPendPacket(0, v57, 0LL);
    v56 = v127;
    *((_QWORD *)v127 + 63) = 0LL;
  }
  if ( !(unsigned int)IPSecIsInboundContextTunnel(v56) || v21 )
  {
    v61 = v4;
LABEL_92:
    IPSecCleanupOutboundPacketState(v61);
    goto LABEL_16;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled(v58) )
  {
    if ( (unsigned int)IPsecTunnelIsInnerPktIPsecRelated((__int64)v59, 0LL, 0LL) )
    {
      IPSecCleanupOutboundPacketState(v4);
      _InterlockedIncrement64(&qword_1C021E630);
      goto LABEL_16;
    }
    v59 = v127;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v59);
  v61 = v4;
  if ( IsOutboundTunnelContextAllowOutboundClear )
  {
    goto LABEL_92;
  }
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v4, v11, v15) )
  {
    v21 = IpSecOutboundPktTunnelProcessingCommon(0, v15, v4, 0);
  }
LABEL_16:
  if ( v4 )
  {
    *(_DWORD *)(v4 + 136) &= ~0x800000u;
  }
  if ( v14 )
  {
    v25 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v26 = *v25;
    v27 = **v25;
    if ( v27 == 1 )
    {
      memset(&v141, 0, sizeof(v141));
      KeQueryDpcWatchdogInformation(&v141);
      LowPart = v141.DpcTimeCount;
      v29 = v26 + 30;
      v30 = v26 + 28;
LABEL_21:
      *v29 += LowPart - *v30;
      goto LABEL_22;
    }
    v42 = v27 - 2;
    if ( !v42 )
    {
      v29 = v26 + 26;
      v30 = v26 + 24;
      LowPart = SharedUserData.InterruptTime.LowPart;
      goto LABEL_21;
    }
    if ( v42 == 1 )
    {
      --v26[26];
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v26[26] )
      {
        *v26 = 0;
      }
      v29 = v26 + 12;
      v30 = v26 + 10;
      goto LABEL_21;
    }
  }
LABEL_22:
  if ( v21 >= 1 )
  {
    v62 = (unsigned int)(v21 - 1);
    if ( (unsigned int)v62 > 1 )
    {
      v63 = *(_QWORD *)(v5 + 8);
LABEL_135:
      NetioDereferenceNetBufferList(v63, 0LL);
      *(_QWORD *)(v5 + 8) = 0LL;
      return;
    }
    LODWORD(v62) = HIDWORD(KeGetPcr()[1].LockArray);
    PacketCount = IppGetPacketCount((_QWORD *)v4, v23, v24, qword_1C02198D8 + 192 * v62);
    *(_DWORD *)(v65 + 172) += PacketCount;
    v66 = 9LL;
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = -1073741285;
    if ( v21 != 1 )
    {
      v66 = 11LL;
    }
    IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v126 + 40LL), v5, v66, 0, 0, 0, 3, -536854256);
    return;
  }
  if ( *(_DWORD *)(v4 + 160) || *(_DWORD *)(v4 + 320) )
  {
LABEL_38:
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = 0;
    return;
  }
  v31 = *(__int64 **)(v4 + 8);
  if ( !v31 )
  {
LABEL_28:
    if ( (*(_BYTE *)(*(_QWORD *)(v3 + 8) + 128LL) & 1) == 0 || (*(_BYTE *)(v5 + 89) & 2) != 0 )
    {
      goto LABEL_47;
    }
    v32 = *(_QWORD *)(v5 + 8);
    v33 = *(_QWORD *)(v32 + 8);
    v34 = *(_QWORD *)(v32 + 144);
    v126 = (unsigned __int16 *)v34;
    v35 = *(_QWORD *)(v33 + 8);
    v36 = (*(_BYTE *)(v35 + 10) & 5) != 0
        ? *(_BYTE **)(v35 + 24)
        : MmMapLockedPagesSpecifyCache((PMDL)v35, 0, MmCached, 0LL, 0, 0x40000000u);
    v37 = v34;
    if ( v36[*(unsigned int *)(v33 + 16)] == 69 || (v37 = v34, (*(_BYTE *)(*(_QWORD *)(v3 + 8) + 128LL) & 2) != 0) )
    {
      v38 = *(_QWORD *)(v5 + 8);
      LODWORD(v126) = v37 | 0x11;
      for ( i = *(__int64 ***)(v38 + 8); i; i = (__int64 **)*i )
      {
        v40 = i[1];
        if ( (*((_BYTE *)v40 + 10) & 5) != 0 )
        {
          v41 = (char *)v40[3];
        }
        else
        {
          v41 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v40, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        *(_WORD *)&v41[*((unsigned int *)i + 4) + 10] = 0;
      }
      *(_QWORD *)(*(_QWORD *)(v5 + 8) + 144LL) = v126;
    }
    else
    {
LABEL_47:
      v43 = *(__int64 ***)(*(_QWORD *)(v5 + 8) + 8LL);
      if ( v43 )
      {
        do
        {
          v44 = v43[1];
          if ( (*((_BYTE *)v44 + 10) & 5) != 0 )
          {
            v45 = (char *)v44[3];
          }
          else
          {
            v45 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v44, 0, MmCached, 0LL, 0, 0x40000000u);
            v44 = v43[1];
          }
          v46 = &v45[*((unsigned int *)v43 + 4)];
          v47 = (unsigned __int8)(4 * (*v46 & 0xF));
          if ( v47 > 0x14 )
          {
            if ( (*((_BYTE *)v44 + 10) & 5) != 0 )
            {
              v50 = (char *)v44[3];
            }
            else
            {
              v50 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v44, 0, MmCached, 0LL, 0, 0x40000000u);
            }
            v46 = &v50[*((unsigned int *)v43 + 4)];
          }
          *((_WORD *)v46 + 5) = 0;
          v48 = tcpxsum(0, v46, v47);
          if ( v48 != -1 )
          {
            v48 = ~v48;
          }
          *((_WORD *)v46 + 5) = v48;
          v43 = (__int64 **)*v43;
        }
        while ( v43 );
        v5 = v131;
      }
    }
    goto LABEL_38;
  }
  while ( *((_DWORD *)v31 + 6) <= v11 )
  {
    v31 = (__int64 *)*v31;
    if ( !v31 )
    {
      goto LABEL_28;
    }
  }
  if ( (*(_BYTE *)(v5 + 88) & 4) == 0 )
  {
    v6 = v126;
LABEL_101:
    v67 = *(_QWORD *)(v4 + 8);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v69 = *(_QWORD *)(*(_QWORD *)(v3 + 96) + 8 * LockArray_high);
    v70 = *(_QWORD *)v6;
    v130 = v69;
    v71 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v70 + 40) + 20232LL) + 192 * LockArray_high);
    v72 = *(_QWORD *)(v67 + 8);
    v129 = v71;
    if ( (*(_BYTE *)(v72 + 10) & 5) != 0 )
    {
      v73 = *(_BYTE **)(v72 + 24);
    }
    else
    {
      v73 = MmMapLockedPagesSpecifyCache((PMDL)v72, 0, MmCached, 0LL, 0, 0x40000000u);
      v6 = v126;
    }
    v74 = (unsigned __int8)(4 * (v73[*(unsigned int *)(v67 + 16)] & 0xF));
    if ( (int)v74 + 8 > v11 )
    {
      v75 = -536854258;
      v76 = 259LL;
LABEL_110:
      IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v126 + 40LL), v5, v76, 0, 0, 0, 3, v75);
      *(_DWORD *)(v4 + 140) = -1073741670;
      v85 = IppGetPacketCount((_QWORD *)v4, v82, v83, v84);
      *(_DWORD *)(v69 + 80) += v85;
      v71[40] += v85;
      return;
    }
    LOBYTE(Priority) = 0;
    v77 = (v11 - v74) & 0xFFF8;
    v78 = v6[65];
    LODWORD(v127) = v77;
    LODWORD(BugCheckOnFailure) = v78;
    v79 = NetioAllocateAndReferenceFragmentNetBufferList(
            v4,
            (unsigned int)v74,
            v77,
            (unsigned int)v74,
            BugCheckOnFailure,
            Priority);
    v134 = v79;
    v81 = (_QWORD *)v79;
    if ( !v79 )
    {
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v80,
          L"IPv4 fragment (IPNG)");
      }
      v69 = v130;
      v75 = -536854257;
      v76 = 264LL;
      goto LABEL_110;
    }
    NetioAdvanceNetBufferList(v79, (unsigned int)v74);
    v89 = (__int64 *)v81[1];
    if ( *(_QWORD *)(v4 + 8) )
    {
      v90 = (unsigned int)v127;
      Alignment = *(_NET_BUFFER **)(v4 + 8);
      do
      {
        DataBuffer = NdisGetDataBuffer(Alignment, v74, Storage, 1u, 0);
        v92 = Ipv4pCompactFragmentationHeader((__int64)DataBuffer, (__int64)Src);
        v93 = DataBuffer[3];
        v86 = *((unsigned __int16 *)&Alignment->NetBufferHeader.Link + 12);
        v94 = v92;
        v143 &= 0xE0u;
        v95 = 8 * __ROR2__(v93 & 0xFF1F, 8);
        v96 = v95;
        LOWORD(v86) = v86 - v74;
        v124 = v95;
        v123 = v86;
        if ( (_WORD)v86 )
        {
          v97 = DataBuffer;
          do
          {
            v125 = *((_WORD *)v89 + 12);
            if ( v96 == v95 )
            {
              NetioRetreatNetBuffer((_NET_BUFFER *)v89, v74, 0);
              v98 = v89[1];
              if ( (*(_BYTE *)(v98 + 10) & 5) != 0 )
              {
                v99 = *(char **)(v98 + 24);
              }
              else
              {
                v99 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v98, 0, MmCached, 0LL, 0, 0x40000000u);
              }
              v100 = v74;
              v101 = &v99[*((unsigned int *)v89 + 4)];
              v102 = v97;
            }
            else
            {
              NetioRetreatNetBuffer((_NET_BUFFER *)v89, v94, 0);
              v103 = v89[1];
              if ( (*(_BYTE *)(v103 + 10) & 5) != 0 )
              {
                v104 = *(char **)(v103 + 24);
              }
              else
              {
                v104 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v103, 0, MmCached, 0LL, 0, 0x40000000u);
              }
              v100 = v94;
              v101 = &v104[*((unsigned int *)v89 + 4)];
              v102 = Src;
            }
            v127 = v101;
            memmove(v101, v102, v100);
            if ( Alignment->DataLength - (int)v74 > v90 )
            {
              v86 = (__int64)v127;
              v105 = v123;
              v106 = v124;
              *((_WORD *)v127 + 1) = __ROR2__(*((_WORD *)v89 + 12), 8);
              v107 = 0;
              v108 = *(_WORD *)(v86 + 6) | __ROR2__(v106 >> 3, 8) & 0xFF1F;
              v2 = v105 == v125;
              v87 = 32LL;
              if ( !v2 )
              {
                v107 = 32;
              }
              *(_WORD *)(v86 + 6) = v108 ^ (v108 ^ (v108 | v107)) & 0x20;
            }
            v89 = (__int64 *)*v89;
            v96 = v125 + v124;
            v2 = v123 == v125;
            v123 -= v125;
            v124 += v125;
          }
          while ( !v2 );
        }
        Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
      }
      while ( Alignment );
      v5 = v131;
      v4 = v132;
      v3 = v133;
      v71 = v129;
      v81 = (_QWORD *)v134;
    }
    v109 = IppGetPacketCount((_QWORD *)v4, v86, v87, v88);
    v110 = v130;
    *(_DWORD *)(v130 + 76) += v109;
    v71[39] += v109;
    v113 = IppGetPacketCount(v81, v111, v112, v110);
    *(_DWORD *)(v114 + 84) += v113;
    v71[41] += v113;
    v115 = IPsecProcessOutboundFragList(0, v4, (__int64)v81);
    if ( v115 >= 1 )
    {
      if ( v115 == 1 )
      {
        IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v126 + 40LL), v5, 9LL, 0, 0, 0, 3, -536854255);
      }
      NetioDereferenceNetBufferList(v4, 0LL);
      v63 = (__int64)v81;
      goto LABEL_135;
    }
    NetioDereferenceNetBufferList(v4, 0LL);
    *(_QWORD *)(v5 + 8) = v81;
    goto LABEL_28;
  }
  v116 = (__int64)v126;
  *(_DWORD *)(v4 + 140) = -1073741306;
  IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v116 + 40LL), v5, 258LL, 0, 0, 0, 3, -536854259);
  if ( *(_DWORD *)(v5 + 108) != -1 && (unsigned int)dword_1C021B798 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C021B798, 0x400000000000LL) )
    {
      v134 = 1LL;
      v148 = &v134;
      v133 = *((unsigned int *)v31 + 6);
      v132 = v133;
      v131 = v133;
      v154 = &v131;
      v150 = &v133;
      v136 = (unsigned int)v129;
      v137 = (unsigned int)v129;
      v138 = (unsigned int)v129;
      v152 = &v132;
      v160 = &v138;
      v156 = &v136;
      v162 = &v139;
      v149 = 8LL;
      v151 = 8LL;
      v153 = 8LL;
      v155 = 8LL;
      v157 = 8LL;
      v158 = &v137;
      v159 = 8LL;
      v161 = 8LL;
      v139 = 0x2000000LL;
      v163 = 8LL;
      CurrentProcess = PsGetCurrentProcess();
      ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(CurrentProcess);
      tlgCreate1Sz_char((__int64)v164, ProcessImageFileName);
      LOBYTE(v123) = 2;
      v165 = &v123;
      LODWORD(v126) = *(_DWORD *)(v5 + 108);
      v167 = (__int64 *)&v126;
      v119 = (*(_BYTE *)(v5 + 90) >> 4) & 3;
      v166 = 1LL;
      LOBYTE(v124) = v119;
      v169 = &v124;
      v125 = *(_WORD *)(v5 + 104);
      v171 = &v125;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData.Ptr = (ULONGLONG)off_1C021B7A0;
      v168 = 4LL;
      v170 = 1LL;
      v172 = 2LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)off_1C021B7A0;
      v145 = &unk_1C01EA7E2;
      UserData.Reserved = 2;
      v146 = 230;
      v147 = 1;
      LODWORD(v127) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C021B7C0 == TlgAggregateInternalRegisteredProviderEtwCallback )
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
