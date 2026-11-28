/*
 * XREFs of Ipv4pFragmentPacketHelper @ 0x1C0040540
 * Callers:
 *     <none>
 * Callees:
 *     ShimIpPacketOutV4 @ 0x1C00409B8 (ShimIpPacketOutV4.c)
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     _tlgKeywordOn @ 0x1C00632F4 (_tlgKeywordOn.c)
 *     InsertEventEntryInLookUpTable @ 0x1C007FAC8 (InsertEventEntryInLookUpTable.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C0080EF0 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     IppGetPacketCount @ 0x1C00AAD04 (IppGetPacketCount.c)
 *     ExtractAggregateFieldTypes @ 0x1C00B34FC (ExtractAggregateFieldTypes.c)
 *     _tlgCreate1Sz_char @ 0x1C00B3934 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00C90C0 (tcpxsum.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDiscardSendPackets @ 0x1C0180A80 (IppDiscardSendPackets.c)
 *     IPsecProcessOutboundFragList @ 0x1C0195FFC (IPsecProcessOutboundFragList.c)
 *     Ipv4pCompactFragmentationHeader @ 0x1C019F288 (Ipv4pCompactFragmentationHeader.c)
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

int __fastcall Ipv4pFragmentPacketHelper(__int64 a1, __int64 a2)
{
  bool v2; // zf
  _DWORD *v3; // r14
  __int64 v4; // rdi
  __int64 v5; // rbx
  unsigned __int16 *v6; // r8
  __int64 v7; // rsi
  unsigned int v8; // ecx
  char v9; // al
  unsigned int v10; // eax
  unsigned int v11; // r12d
  char v12; // si
  int v13; // r13d
  char v14; // r15
  bool v15; // si
  int *v16; // r15
  int v17; // eax
  __int64 v18; // rcx
  int *v19; // rax
  int v20; // r13d
  _QWORD *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  int *v24; // rsi
  int v25; // eax
  ULONG DpcTimeCount; // eax
  __int64 v27; // rcx
  __int64 *v28; // r15
  __int64 *v29; // rsi
  __int64 v30; // rdx
  __int64 v31; // rsi
  unsigned __int16 *v32; // rdi
  __int64 v33; // rcx
  _BYTE *v34; // rax
  __int64 **v35; // rdi
  __int64 *v36; // rcx
  char *v37; // rax
  void (__fastcall *v38)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // rax
  __int64 *v39; // rdi
  __int64 v40; // rcx
  _BYTE *v41; // rax
  __int64 v42; // rcx
  char *v43; // rsi
  unsigned int v44; // r14d
  unsigned __int16 v45; // ax
  __int16 v46; // cx
  __int64 v47; // rcx
  __int64 v48; // r10
  char *v49; // rax
  unsigned int v50; // r9d
  unsigned int v51; // r8d
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v57; // rcx
  __int64 v58; // rcx
  int PacketCount; // eax
  __int64 v60; // r9
  int v61; // r8d
  __int64 LockArray_high; // rdx
  __int64 v63; // r13
  __int64 v64; // rax
  _DWORD *v65; // rsi
  __int64 v66; // rcx
  _BYTE *v67; // rax
  size_t v68; // r15
  int v69; // eax
  int v70; // r8d
  __int64 v71; // rax
  __int64 v72; // r8
  __int64 v73; // r13
  __int64 v74; // rdx
  __int64 v75; // r8
  char *v76; // rdx
  __int64 v77; // r8
  __int64 *v78; // r12
  struct _NET_BUFFER *Alignment; // rsi
  unsigned int v80; // eax
  __int16 v81; // r13
  size_t v82; // rbx
  unsigned __int16 v83; // r13
  unsigned __int16 v84; // ax
  _BYTE *v85; // r14
  __int64 v86; // rcx
  char *v87; // rdx
  size_t v88; // r8
  char *v89; // rax
  _BYTE *v90; // rdx
  __int64 v91; // rcx
  char *v92; // rdx
  __int16 v93; // r8
  unsigned __int16 v94; // cx
  __int16 v95; // ax
  __int16 v96; // cx
  int v97; // eax
  __int64 v98; // rdx
  __int64 v99; // r8
  int v100; // eax
  __int64 v101; // r9
  int v102; // eax
  unsigned __int16 *v103; // rax
  __int64 CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  char v106; // al
  char v107; // al
  int v108; // r8d
  ULONG BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  int Priority; // [rsp+28h] [rbp-D8h]
  __int16 v112; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v113; // [rsp+52h] [rbp-AEh] BYREF
  __int16 v114; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int16 *v115; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v116; // [rsp+60h] [rbp-A0h]
  __int64 v117; // [rsp+68h] [rbp-98h]
  _WORD *DataBuffer; // [rsp+70h] [rbp-90h]
  char *v119; // [rsp+78h] [rbp-88h]
  __int64 v120; // [rsp+80h] [rbp-80h] BYREF
  __int64 v121; // [rsp+88h] [rbp-78h] BYREF
  _DWORD *v122; // [rsp+90h] [rbp-70h] BYREF
  _DWORD *v123; // [rsp+98h] [rbp-68h] BYREF
  __int64 v124; // [rsp+A0h] [rbp-60h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v126; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v127; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v128; // [rsp+C8h] [rbp-38h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+D0h] [rbp-30h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v130; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE Src[6]; // [rsp+100h] [rbp+0h] BYREF
  __int16 v132; // [rsp+106h] [rbp+6h]
  void *v133; // [rsp+140h] [rbp+40h] BYREF
  int v134; // [rsp+148h] [rbp+48h]
  int v135; // [rsp+14Ch] [rbp+4Ch]
  void *v136; // [rsp+150h] [rbp+50h]
  int v137; // [rsp+158h] [rbp+58h]
  int v138; // [rsp+15Ch] [rbp+5Ch]
  __int64 *v139; // [rsp+160h] [rbp+60h]
  __int64 v140; // [rsp+168h] [rbp+68h]
  _QWORD *v141; // [rsp+170h] [rbp+70h]
  __int64 v142; // [rsp+178h] [rbp+78h]
  _QWORD *v143; // [rsp+180h] [rbp+80h]
  __int64 v144; // [rsp+188h] [rbp+88h]
  __int64 *v145; // [rsp+190h] [rbp+90h]
  __int64 v146; // [rsp+198h] [rbp+98h]
  __int64 *v147; // [rsp+1A0h] [rbp+A0h]
  __int64 v148; // [rsp+1A8h] [rbp+A8h]
  __int64 *v149; // [rsp+1B0h] [rbp+B0h]
  __int64 v150; // [rsp+1B8h] [rbp+B8h]
  __int64 *v151; // [rsp+1C0h] [rbp+C0h]
  __int64 v152; // [rsp+1C8h] [rbp+C8h]
  __int64 *v153; // [rsp+1D0h] [rbp+D0h]
  __int64 v154; // [rsp+1D8h] [rbp+D8h]
  char v155[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int16 *v156; // [rsp+1F0h] [rbp+F0h]
  __int64 v157; // [rsp+1F8h] [rbp+F8h]
  unsigned __int16 **v158; // [rsp+200h] [rbp+100h]
  __int64 v159; // [rsp+208h] [rbp+108h]
  unsigned __int16 *v160; // [rsp+210h] [rbp+110h]
  __int64 v161; // [rsp+218h] [rbp+118h]
  __int16 *v162; // [rsp+220h] [rbp+120h]
  __int64 v163; // [rsp+228h] [rbp+128h]
  char Storage[64]; // [rsp+230h] [rbp+130h] BYREF

  v2 = (*(_BYTE *)(a1 + 176) & 0x10) == 0;
  v3 = (_DWORD *)a2;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = a1;
  v6 = *(unsigned __int16 **)(a2 + 8);
  v121 = v4;
  v115 = v6;
  v122 = (_DWORD *)a2;
  v120 = a1;
  if ( !v2 )
  {
    v7 = *(_QWORD *)(a1 + 200);
    if ( v7 )
    {
      if ( *(_DWORD *)(v7 + 92) < *(_DWORD *)(a2 + 84) )
      {
        v51 = (*(_BYTE *)(v7 + 40) & 8) != 0 ? *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 8LL) + 460LL) : 240;
        if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v7 + 96) >= v51 )
          Ipv4pPathMtuDiscoveryTimeout(v7, *(_QWORD *)(*(_QWORD *)v7 + 8LL), a2);
      }
      v8 = *(_DWORD *)(v7 + 92);
    }
    else
    {
      v8 = *(_DWORD *)(a2 + 84);
    }
    v9 = *(_BYTE *)(v5 + 90);
    LODWORD(v117) = v8;
    if ( (((v9 & 0x30) - 32) & 0xEF) != 0 )
      v10 = v8;
    else
      v10 = v3[21];
    v11 = *(_DWORD *)(v5 + 108);
    v12 = *(_BYTE *)(v5 + 88);
    v13 = *(_DWORD *)(v5 + 188);
    if ( v10 < v11 )
      v11 = v10;
    v14 = 0;
    LODWORD(v119) = *(unsigned __int16 *)(v5 + 60);
    LODWORD(v116) = v3[6];
    DataBuffer = *(_WORD **)(v5 + 216);
    v15 = (v12 & 4) != 0;
    if ( KeGetCurrentIrql() != 2 )
    {
LABEL_14:
      v20 = ShimIpPacketOutV4((_DWORD)DataBuffer, (int)v5 + 224, (_DWORD)v115, v116, (_DWORD)v119, v13, v11, 0, v4);
      v21 = (_QWORD *)WfpNblInfoGet(v4);
      if ( !v21 )
        goto LABEL_15;
      if ( v21 == MmBadPointer )
        goto LABEL_15;
      v47 = v21[3];
      v116 = v47;
      if ( !v47 )
        goto LABEL_15;
      if ( !(unsigned int)IPSecIsPacketContextOutbound(v47) )
      {
        IPSecCleanupInboundPacketState(v4);
        goto LABEL_15;
      }
      v54 = *(_QWORD *)(v53 + 504);
      if ( v54 )
      {
        IPSecUnPendPacket(0LL, v54, 0LL);
        v53 = v116;
        *(_QWORD *)(v116 + 504) = 0LL;
      }
      if ( !(unsigned int)IPSecIsInboundContextTunnel(v53) || v20 )
      {
        v57 = v4;
      }
      else
      {
        if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled() )
        {
          if ( (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v55, 0LL, 0LL) )
          {
            IPSecCleanupOutboundPacketState(v4);
            _InterlockedIncrement64(&qword_1C0214F10);
            goto LABEL_15;
          }
          v55 = v116;
        }
        IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v55);
        v57 = v4;
        if ( !IsOutboundTunnelContextAllowOutboundClear )
        {
          if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v4, v11, v15) )
            v20 = IpSecOutboundPktTunnelProcessingCommon(0LL, v15, v4, 0LL);
LABEL_15:
          if ( v4 )
            *(_DWORD *)(v4 + 136) &= ~0x800000u;
          if ( v14 )
          {
            v24 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
            v25 = *v24;
            if ( *v24 == 1 )
            {
              memset(&v130, 0, sizeof(v130));
              KeQueryDpcWatchdogInformation(&v130);
              DpcTimeCount = v130.DpcTimeCount;
              v27 = 30LL;
              v22 = 28LL;
LABEL_20:
              v24[v27] += DpcTimeCount - v24[v22];
              goto LABEL_21;
            }
            if ( v25 == 2 )
            {
              v27 = 26LL;
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              v22 = 24LL;
              goto LABEL_20;
            }
            if ( v25 == 3 )
            {
              --v24[26];
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              if ( !v24[26] )
                *v24 = 0;
              v27 = 12LL;
              v22 = 10LL;
              goto LABEL_20;
            }
          }
LABEL_21:
          if ( v20 >= 1 )
          {
            if ( (unsigned int)(v20 - 1) > 1 )
            {
              v58 = *(_QWORD *)(v5 + 8);
LABEL_135:
              NetioDereferenceNetBufferList(v58, 0LL);
              LODWORD(v38) = 0;
              *(_QWORD *)(v5 + 8) = 0LL;
              return (int)v38;
            }
            PacketCount = IppGetPacketCount(v4, v22 * 4, v23);
            *(_DWORD *)(v60 + 172) += PacketCount;
            v61 = 9;
            *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = -1073741285;
            if ( v20 != 1 )
              v61 = 11;
            LODWORD(v38) = IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v115 + 40LL), v5, v61, 0, 0, 0, 3, -536854256);
            return (int)v38;
          }
          if ( !*(_DWORD *)(v4 + 160) && !*(_DWORD *)(v4 + 320) )
          {
            v28 = *(__int64 **)(v4 + 8);
            v29 = v28;
            if ( !v28 )
            {
LABEL_27:
              if ( (*(_BYTE *)(*((_QWORD *)v3 + 1) + 128LL) & 1) != 0
                && (*(_BYTE *)(v5 + 89) & 2) == 0
                && ((v30 = *(_QWORD *)(v5 + 8),
                     v31 = *(_QWORD *)(v30 + 8),
                     v32 = *(unsigned __int16 **)(v30 + 144),
                     v115 = v32,
                     v33 = *(_QWORD *)(v31 + 8),
                     (*(_BYTE *)(v33 + 10) & 5) == 0)
                  ? (_BYTE *)(v34 = MmMapLockedPagesSpecifyCache((PMDL)v33, 0, MmCached, 0LL, 0, 0x40000000u),
                              v30 = *(_QWORD *)(v5 + 8))
                  : (v34 = *(_BYTE **)(v33 + 24)),
                    v34[*(unsigned int *)(v31 + 16)] == 69 || (*(_BYTE *)(*((_QWORD *)v3 + 1) + 128LL) & 2) != 0) )
              {
                LODWORD(v115) = (unsigned int)v32 | 0x11;
                v35 = *(__int64 ***)(v30 + 8);
                if ( v35 )
                {
                  do
                  {
                    v36 = v35[1];
                    if ( (*((_BYTE *)v36 + 10) & 5) != 0 )
                      v37 = (char *)v36[3];
                    else
                      v37 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v36, 0, MmCached, 0LL, 0, 0x40000000u);
                    *(_WORD *)&v37[*((unsigned int *)v35 + 4) + 10] = 0;
                    v35 = (__int64 **)*v35;
                  }
                  while ( v35 );
                  v30 = *(_QWORD *)(v5 + 8);
                }
                *(_QWORD *)(v30 + 144) = v115;
              }
              else
              {
                v39 = *(__int64 **)(*(_QWORD *)(v5 + 8) + 8LL);
                if ( v39 )
                {
                  do
                  {
                    v40 = v39[1];
                    if ( (*(_BYTE *)(v40 + 10) & 5) != 0 )
                      v41 = *(_BYTE **)(v40 + 24);
                    else
                      v41 = MmMapLockedPagesSpecifyCache((PMDL)v40, 0, MmCached, 0LL, 0, 0x40000000u);
                    v42 = *((unsigned int *)v39 + 4);
                    v43 = &v41[v42];
                    v44 = (unsigned __int8)(4 * (v41[v42] & 0xF));
                    if ( v44 > 0x14 )
                    {
                      v48 = v39[1];
                      if ( (*(_BYTE *)(v48 + 10) & 5) != 0 )
                      {
                        v49 = *(char **)(v48 + 24);
                      }
                      else
                      {
                        v49 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v48, 0, MmCached, 0LL, 0, 0x40000000u);
                        LODWORD(v42) = *((_DWORD *)v39 + 4);
                      }
                      v43 = &v49[(unsigned int)v42];
                    }
                    *((_WORD *)v43 + 5) = 0;
                    v45 = tcpxsum(0LL, v43, v44);
                    v46 = v45;
                    if ( v45 != 0xFFFF )
                      v46 = ~v45;
                    *((_WORD *)v43 + 5) = v46;
                    v39 = (__int64 *)*v39;
                  }
                  while ( v39 );
                  v5 = v120;
                }
              }
              goto LABEL_38;
            }
            while ( *((_DWORD *)v29 + 6) <= v11 )
            {
              v29 = (__int64 *)*v29;
              if ( !v29 )
                goto LABEL_27;
            }
            if ( (*(_BYTE *)(v5 + 88) & 4) == 0 )
            {
              v6 = v115;
              goto LABEL_101;
            }
            v103 = v115;
            *(_DWORD *)(v4 + 140) = -1073741306;
            LODWORD(v38) = IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v103 + 40LL), v5, 258, 0, 0, 0, 3, -536854259);
            if ( *(_DWORD *)(v5 + 108) != -1 && (unsigned int)dword_1C02117D8 > 5 )
            {
              LODWORD(v38) = tlgKeywordOn(&dword_1C02117D8, 0x400000000000LL);
              if ( (_BYTE)v38 )
              {
                v124 = 1LL;
                v139 = &v124;
                v123 = (_DWORD *)*((unsigned int *)v29 + 6);
                v122 = v123;
                v121 = (__int64)v123;
                v145 = &v121;
                v141 = &v123;
                v120 = (unsigned int)v117;
                v126 = (unsigned int)v117;
                v127 = (unsigned int)v117;
                v143 = &v122;
                v151 = &v127;
                v147 = &v120;
                v153 = &v128;
                v140 = 8LL;
                v142 = 8LL;
                v144 = 8LL;
                v146 = 8LL;
                v148 = 8LL;
                v149 = &v126;
                v150 = 8LL;
                v152 = 8LL;
                v128 = 0x2000000LL;
                v154 = 8LL;
                CurrentProcess = PsGetCurrentProcess();
                ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
                tlgCreate1Sz_char(v155, ProcessImageFileName);
                LOBYTE(v112) = 2;
                v156 = &v112;
                LODWORD(v115) = *(_DWORD *)(v5 + 108);
                v158 = &v115;
                v106 = (*(_BYTE *)(v5 + 90) >> 4) & 3;
                v157 = 1LL;
                LOBYTE(v113) = v106;
                v160 = &v113;
                v114 = *(_WORD *)(v5 + 104);
                v162 = &v114;
                *(_DWORD *)&EventDescriptor.Level = 5;
                EventDescriptor.Keyword = 0x400000000000LL;
                v133 = off_1C02117E0;
                v159 = 4LL;
                v161 = 1LL;
                v163 = 2LL;
                *(_DWORD *)&EventDescriptor.Id = 184549376;
                v134 = *(unsigned __int16 *)off_1C02117E0;
                v136 = &unk_1C01E0DAF;
                v135 = 2;
                v137 = 230;
                v138 = 1;
                LODWORD(v116) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                v38 = TlgAggregateInternalRegisteredProviderEtwCallback;
                if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C0211800 == TlgAggregateInternalRegisteredProviderEtwCallback )
                {
                  v107 = ExtractAggregateFieldTypes(&TraceLoggingMetadata, &v133);
                  if ( v107 )
                  {
                    LOBYTE(v108) = 15;
                    LODWORD(v38) = InsertEventEntryInLookUpTable(
                                     (unsigned int)&dword_1C02117D8,
                                     (unsigned int)&EventDescriptor,
                                     v108,
                                     (unsigned int)&v133,
                                     v107);
                  }
                  else
                  {
                    LODWORD(v38) = EtwWriteTransfer(
                                     RegHandle,
                                     &EventDescriptor,
                                     0LL,
                                     0LL,
                                     0xFu,
                                     (PEVENT_DATA_DESCRIPTOR)&v133);
                  }
                }
              }
            }
            return (int)v38;
          }
LABEL_38:
          v38 = *(void (__fastcall **)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))(v5 + 8);
          *((_DWORD *)v38 + 35) = 0;
          return (int)v38;
        }
      }
      IPSecCleanupOutboundPacketState(v57);
      goto LABEL_15;
    }
    v16 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v17 = *v16;
    if ( *v16 == 1 )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      v18 = WatchdogInformation.DpcTimeCount;
      v19 = v16 + 20;
    }
    else if ( v17 )
    {
      if ( v17 == 2 )
      {
        v19 = v16 + 16;
        v18 = MEMORY[0xFFFFF78000000008];
      }
      else
      {
        if ( v17 != 3 )
          goto LABEL_13;
        ++v16[26];
        v19 = v16 + 2;
        v18 = MEMORY[0xFFFFF78000000008];
      }
    }
    else
    {
      *v16 = 3;
      v19 = v16 + 2;
      *(_OWORD *)(v16 + 14) = 0LL;
      *(_OWORD *)(v16 + 18) = 0LL;
      *(_OWORD *)(v16 + 22) = 0LL;
      *(_OWORD *)(v16 + 2) = 0LL;
      *(_OWORD *)(v16 + 6) = 0LL;
      *(_OWORD *)(v16 + 10) = 0LL;
      v16[26] = 1;
      v18 = MEMORY[0xFFFFF78000000008];
    }
    *((_QWORD *)v19 + 4) = v18;
LABEL_13:
    v14 = 1;
    goto LABEL_14;
  }
  v28 = *(__int64 **)(v4 + 8);
  if ( *(_DWORD *)(v4 + 160) )
    goto LABEL_38;
  v11 = *(_DWORD *)(a2 + 84);
  if ( *((_DWORD *)v28 + 6) <= v11 )
    goto LABEL_38;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 272) + 6LL) & 0x40) == 0 )
  {
LABEL_101:
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v63 = *(_QWORD *)(*((_QWORD *)v3 + 12) + 8 * LockArray_high);
    v64 = *(_QWORD *)v6;
    v117 = v63;
    v65 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v64 + 40) + 20232LL) + 192 * LockArray_high);
    v66 = v28[1];
    v123 = v65;
    if ( (*(_BYTE *)(v66 + 10) & 5) != 0 )
    {
      v67 = *(_BYTE **)(v66 + 24);
    }
    else
    {
      v67 = MmMapLockedPagesSpecifyCache((PMDL)v66, 0, MmCached, 0LL, 0, 0x40000000u);
      v6 = v115;
    }
    v68 = (unsigned __int8)(4 * (v67[*((unsigned int *)v28 + 4)] & 0xF));
    if ( (int)v68 + 8 > v11 )
    {
      v69 = -536854258;
      v70 = 259;
LABEL_110:
      IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v115 + 40LL), v5, v70, 0, 0, 0, 3, v69);
      *(_DWORD *)(v4 + 140) = -1073741670;
      LODWORD(v38) = IppGetPacketCount(v4, v74, v75);
      *(_DWORD *)(v63 + 80) += (_DWORD)v38;
      v65[40] += (_DWORD)v38;
      return (int)v38;
    }
    LOBYTE(Priority) = 0;
    BugCheckOnFailure = v6[65];
    LODWORD(v116) = ((_WORD)v11 - (_WORD)v68) & 0xFFF8;
    v71 = NetioAllocateAndReferenceFragmentNetBufferList(
            v4,
            (unsigned int)v68,
            (unsigned __int16)(v11 - v68) & 0xFFF8,
            (unsigned int)v68,
            BugCheckOnFailure,
            Priority);
    v124 = v71;
    v73 = v71;
    if ( !v71 )
    {
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v72,
          L"IPv4 fragment (IPNG)");
      v63 = v117;
      v69 = -536854257;
      v70 = 264;
      goto LABEL_110;
    }
    NetioAdvanceNetBufferList(v71, (unsigned int)v68);
    v78 = *(__int64 **)(v73 + 8);
    if ( *(_QWORD *)(v4 + 8) )
    {
      Alignment = *(struct _NET_BUFFER **)(v4 + 8);
      do
      {
        DataBuffer = NdisGetDataBuffer(Alignment, v68, Storage, 1u, 0);
        v80 = Ipv4pCompactFragmentationHeader(DataBuffer, Src);
        v81 = DataBuffer[3];
        v76 = (char *)*((unsigned __int16 *)&Alignment->NetBufferHeader.Link + 12);
        v82 = v80;
        v132 &= 0xE0u;
        v83 = 8 * __ROR2__(v81 & 0xFF1F, 8);
        v84 = v83;
        LOWORD(v76) = (_WORD)v76 - v68;
        v113 = v83;
        v112 = (__int16)v76;
        if ( (_WORD)v76 )
        {
          v85 = DataBuffer;
          do
          {
            v114 = *((_WORD *)v78 + 12);
            if ( v84 == v83 )
            {
              NetioRetreatNetBuffer(v78, (unsigned int)v68);
              v86 = v78[1];
              if ( (*(_BYTE *)(v86 + 10) & 5) != 0 )
                v87 = *(char **)(v86 + 24);
              else
                v87 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v86, 0, MmCached, 0LL, 0, 0x40000000u);
              v88 = v68;
              v89 = &v87[*((unsigned int *)v78 + 4)];
              v90 = v85;
            }
            else
            {
              NetioRetreatNetBuffer(v78, (unsigned int)v82);
              v91 = v78[1];
              if ( (*(_BYTE *)(v91 + 10) & 5) != 0 )
                v92 = *(char **)(v91 + 24);
              else
                v92 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v91, 0, MmCached, 0LL, 0, 0x40000000u);
              v88 = v82;
              v89 = &v92[*((unsigned int *)v78 + 4)];
              v90 = Src;
            }
            v119 = v89;
            memmove(v89, v90, v88);
            if ( Alignment->DataLength - (int)v68 > (unsigned int)v116 )
            {
              v76 = v119;
              v93 = v112;
              v94 = v113;
              *((_WORD *)v119 + 1) = __ROR2__(*((_WORD *)v78 + 12), 8);
              v95 = 0;
              v96 = *((_WORD *)v76 + 3) | __ROR2__(v94 >> 3, 8) & 0xFF1F;
              v2 = v93 == v114;
              v77 = 32LL;
              if ( !v2 )
                v95 = 32;
              *((_WORD *)v76 + 3) = v96 ^ (v96 ^ (v96 | v95)) & 0x20;
            }
            v78 = (__int64 *)*v78;
            v84 = v114 + v113;
            v2 = v112 == v114;
            v112 -= v114;
            v113 += v114;
          }
          while ( !v2 );
        }
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      }
      while ( Alignment );
      v5 = v120;
      v4 = v121;
      v3 = v122;
      v65 = v123;
      v73 = v124;
    }
    v97 = IppGetPacketCount(v4, v76, v77);
    *(_DWORD *)(v117 + 76) += v97;
    v65[39] += v97;
    v100 = IppGetPacketCount(v73, v98, v99);
    *(_DWORD *)(v101 + 84) += v100;
    v65[41] += v100;
    v102 = IPsecProcessOutboundFragList(0LL, v4, v73);
    if ( v102 >= 1 )
    {
      if ( v102 == 1 )
        IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v115 + 40LL), v5, 9, 0, 0, 0, 3, -536854255);
      NetioDereferenceNetBufferList(v4, 0LL);
      v58 = v73;
      goto LABEL_135;
    }
    NetioDereferenceNetBufferList(v4, 0LL);
    *(_QWORD *)(v5 + 8) = v73;
    goto LABEL_27;
  }
  v50 = *((_DWORD *)v28 + 23);
  *(_DWORD *)(v4 + 140) = -1073741306;
  v50 >>= 6;
  LOBYTE(v50) = (v50 & 1) == 0;
  LODWORD(v38) = IppDiscardSendPackets(
                   *(_QWORD *)(*(_QWORD *)v6 + 40LL),
                   a1,
                   258,
                   v50,
                   0,
                   _byteswap_ulong(v11),
                   3,
                   -536854260);
  return (int)v38;
}
