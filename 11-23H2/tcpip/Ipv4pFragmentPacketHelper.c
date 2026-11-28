/*
 * XREFs of Ipv4pFragmentPacketHelper @ 0x1C00492C0
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     InsertEventEntryInLookUpTable @ 0x1C0025800 (InsertEventEntryInLookUpTable.c)
 *     ShimIpPacketOutV4 @ 0x1C004973C (ShimIpPacketOutV4.c)
 *     _tlgKeywordOn @ 0x1C005737C (_tlgKeywordOn.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C00813C0 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     IppGetPacketCount @ 0x1C008BC60 (IppGetPacketCount.c)
 *     ExtractAggregateFieldTypes @ 0x1C00AA224 (ExtractAggregateFieldTypes.c)
 *     IppDiscardSendPackets @ 0x1C00B7DB8 (IppDiscardSendPackets.c)
 *     _tlgCreate1Sz_char @ 0x1C00BFD20 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00D4C80 (tcpxsum.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     IPsecProcessOutboundFragList @ 0x1C01A3EE8 (IPsecProcessOutboundFragList.c)
 *     Ipv4pCompactFragmentationHeader @ 0x1C01AE588 (Ipv4pCompactFragmentationHeader.c)
 *     IPSecCleanupInboundPacketState @ 0x1C0257288 (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02572B6 (IPSecCleanupOutboundPacketState.c)
 *     IPSecIsInboundContextTunnel @ 0x1C02576D8 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0257704 (IPSecIsPacketContextOutbound.c)
 *     IPSecUnPendPacket @ 0x1C025AA30 (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C025B2D8 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C025BE30 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0263368 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C0269554 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C0269564 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 */

int __fastcall Ipv4pFragmentPacketHelper(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 v3; // r14
  __int64 v4; // rdi
  __int64 v5; // rbx
  unsigned __int16 *v6; // r8
  __int64 v7; // rsi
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
  __int64 v19; // rcx
  _DWORD *v20; // rax
  int v21; // r13d
  _QWORD *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  int **v25; // rax
  int *v26; // rsi
  int v27; // ecx
  ULONG DpcTimeCount; // eax
  _DWORD *v29; // rcx
  _DWORD *v30; // rsi
  __int64 *v31; // rsi
  __int64 v32; // rax
  __int64 v33; // rsi
  unsigned __int16 *v34; // rdi
  __int64 v35; // rcx
  _BYTE *v36; // rax
  int v37; // edx
  __int64 v38; // rax
  __int64 **i; // rdi
  __int64 *v40; // rcx
  char *v41; // rax
  void (__fastcall *v42)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // rax
  int v43; // ecx
  __int64 **v44; // rdi
  __int64 *v45; // rcx
  char *v46; // rax
  char *v47; // rsi
  unsigned int v48; // r14d
  __int16 v49; // ax
  char *v50; // rcx
  char *v51; // rax
  __int64 v52; // rdx
  unsigned int v53; // r9d
  unsigned int v54; // r8d
  int v55; // ecx
  char *v57; // rcx
  __int64 v58; // rdx
  char *v59; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v61; // rcx
  __int64 v62; // rcx
  int PacketCount; // eax
  __int64 v64; // r9
  int v65; // r8d
  __int64 v66; // r15
  __int64 LockArray_high; // rdx
  __int64 v68; // r13
  __int64 v69; // rax
  _DWORD *v70; // rsi
  __int64 v71; // rcx
  _BYTE *v72; // rax
  size_t v73; // r15
  int v74; // eax
  int v75; // r8d
  unsigned __int16 v76; // r12
  int v77; // eax
  __int64 v78; // rax
  __int64 v79; // r8
  __int64 v80; // r13
  __int64 v81; // rdx
  __int64 v82; // r8
  char *v83; // rdx
  __int64 v84; // r8
  __int64 *v85; // r12
  unsigned int v86; // ebx
  struct _NET_BUFFER *Alignment; // rsi
  unsigned int v88; // eax
  __int16 v89; // r13
  size_t v90; // r14
  unsigned __int16 v91; // r13
  unsigned __int16 v92; // ax
  _BYTE *v93; // rdi
  __int64 v94; // rcx
  char *v95; // rdx
  size_t v96; // r8
  char *v97; // rax
  _BYTE *v98; // rdx
  __int64 v99; // rcx
  char *v100; // rdx
  __int16 v101; // r8
  unsigned __int16 v102; // cx
  __int16 v103; // ax
  __int16 v104; // cx
  int v105; // eax
  __int64 v106; // rdx
  __int64 v107; // r8
  int v108; // eax
  __int64 v109; // r9
  int v110; // eax
  unsigned __int16 *v111; // rax
  __int64 CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  char v114; // al
  unsigned __int8 v115; // al
  int Priority; // [rsp+28h] [rbp-D8h]
  __int16 v118; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v119; // [rsp+52h] [rbp-AEh] BYREF
  __int16 v120; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int16 *v121; // [rsp+58h] [rbp-A8h] BYREF
  char *v122; // [rsp+60h] [rbp-A0h]
  _WORD *DataBuffer; // [rsp+68h] [rbp-98h]
  _DWORD *v124; // [rsp+70h] [rbp-90h]
  __int64 v125; // [rsp+78h] [rbp-88h]
  __int64 v126; // [rsp+80h] [rbp-80h] BYREF
  __int64 v127; // [rsp+88h] [rbp-78h] BYREF
  __int64 v128; // [rsp+90h] [rbp-70h] BYREF
  __int64 v129; // [rsp+98h] [rbp-68h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v131; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v132; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v133; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v134; // [rsp+C8h] [rbp-38h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+D0h] [rbp-30h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v136; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE Src[6]; // [rsp+100h] [rbp+0h] BYREF
  __int16 v138; // [rsp+106h] [rbp+6h]
  void *v139; // [rsp+140h] [rbp+40h] BYREF
  int v140; // [rsp+148h] [rbp+48h]
  int v141; // [rsp+14Ch] [rbp+4Ch]
  void *v142; // [rsp+150h] [rbp+50h]
  int v143; // [rsp+158h] [rbp+58h]
  int v144; // [rsp+15Ch] [rbp+5Ch]
  __int64 *v145; // [rsp+160h] [rbp+60h]
  __int64 v146; // [rsp+168h] [rbp+68h]
  __int64 *v147; // [rsp+170h] [rbp+70h]
  __int64 v148; // [rsp+178h] [rbp+78h]
  __int64 *v149; // [rsp+180h] [rbp+80h]
  __int64 v150; // [rsp+188h] [rbp+88h]
  __int64 *v151; // [rsp+190h] [rbp+90h]
  __int64 v152; // [rsp+198h] [rbp+98h]
  __int64 *v153; // [rsp+1A0h] [rbp+A0h]
  __int64 v154; // [rsp+1A8h] [rbp+A8h]
  __int64 *v155; // [rsp+1B0h] [rbp+B0h]
  __int64 v156; // [rsp+1B8h] [rbp+B8h]
  __int64 *v157; // [rsp+1C0h] [rbp+C0h]
  __int64 v158; // [rsp+1C8h] [rbp+C8h]
  __int64 *v159; // [rsp+1D0h] [rbp+D0h]
  __int64 v160; // [rsp+1D8h] [rbp+D8h]
  char v161[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int16 *v162; // [rsp+1F0h] [rbp+F0h]
  __int64 v163; // [rsp+1F8h] [rbp+F8h]
  unsigned __int16 **v164; // [rsp+200h] [rbp+100h]
  __int64 v165; // [rsp+208h] [rbp+108h]
  unsigned __int16 *v166; // [rsp+210h] [rbp+110h]
  __int64 v167; // [rsp+218h] [rbp+118h]
  __int16 *v168; // [rsp+220h] [rbp+120h]
  __int64 v169; // [rsp+228h] [rbp+128h]
  char Storage[64]; // [rsp+230h] [rbp+130h] BYREF

  v2 = (*(_BYTE *)(a1 + 176) & 0x10) == 0;
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = a1;
  v6 = *(unsigned __int16 **)(a2 + 8);
  v127 = v4;
  v121 = v6;
  v128 = a2;
  v126 = a1;
  if ( !v2 )
  {
    v7 = *(_QWORD *)(a1 + 200);
    if ( v7 )
    {
      if ( *(_DWORD *)(v7 + 92) < *(_DWORD *)(a2 + 84) )
      {
        v54 = (*(_BYTE *)(v7 + 40) & 8) != 0 ? *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 8LL) + 460LL) : 240;
        if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v7 + 96) >= v54 )
          Ipv4pPathMtuDiscoveryTimeout(v7, *(_QWORD *)(*(_QWORD *)v7 + 8LL), a2);
      }
      v8 = *(_DWORD *)(v7 + 92);
    }
    else
    {
      v8 = *(_DWORD *)(a2 + 84);
    }
    v9 = *(_BYTE *)(v5 + 90);
    LODWORD(v124) = v8;
    if ( (v9 & 0x30) == 0x30 || (v9 & 0x30) == 0x20 )
      v10 = *(_DWORD *)(v3 + 84);
    else
      v10 = v8;
    v11 = *(_DWORD *)(v5 + 108);
    v12 = *(_BYTE *)(v5 + 88);
    v13 = *(_DWORD *)(v5 + 188);
    if ( v10 < v11 )
      v11 = v10;
    v14 = 0;
    LODWORD(v125) = *(unsigned __int16 *)(v5 + 60);
    LODWORD(v122) = *(_DWORD *)(v3 + 24);
    DataBuffer = *(_WORD **)(v5 + 216);
    v15 = (v12 & 4) != 0;
    if ( KeGetCurrentIrql() != 2 )
    {
LABEL_15:
      v21 = ShimIpPacketOutV4((_DWORD)DataBuffer, (int)v5 + 224, (_DWORD)v121, (_DWORD)v122, v125, v13, v11, 0, v4);
      v22 = (_QWORD *)WfpNblInfoGet(v4);
      if ( !v22 )
        goto LABEL_16;
      if ( v22 == MmBadPointer )
        goto LABEL_16;
      v50 = (char *)v22[3];
      v122 = v50;
      if ( !v50 )
        goto LABEL_16;
      if ( !(unsigned int)IPSecIsPacketContextOutbound(v50) )
      {
        IPSecCleanupInboundPacketState(v4);
        goto LABEL_16;
      }
      v58 = *((_QWORD *)v57 + 63);
      if ( v58 )
      {
        IPSecUnPendPacket(0LL, v58, 0LL);
        v57 = v122;
        *((_QWORD *)v122 + 63) = 0LL;
      }
      if ( !(unsigned int)IPSecIsInboundContextTunnel(v57) || v21 )
      {
        v61 = v4;
      }
      else
      {
        if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled() )
        {
          if ( (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v59, 0LL, 0LL) )
          {
            IPSecCleanupOutboundPacketState(v4);
            _InterlockedIncrement64(&qword_1C021E630);
            goto LABEL_16;
          }
          v59 = v122;
        }
        IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v59);
        v61 = v4;
        if ( !IsOutboundTunnelContextAllowOutboundClear )
        {
          if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v4, v11, v15) )
            v21 = IpSecOutboundPktTunnelProcessingCommon(0LL, v15, v4, 0LL);
LABEL_16:
          if ( v4 )
            *(_DWORD *)(v4 + 136) &= ~0x800000u;
          if ( v14 )
          {
            v25 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            v26 = *v25;
            v27 = **v25;
            if ( v27 == 1 )
            {
              memset(&v136, 0, sizeof(v136));
              KeQueryDpcWatchdogInformation(&v136);
              DpcTimeCount = v136.DpcTimeCount;
              v29 = v26 + 30;
              v30 = v26 + 28;
LABEL_21:
              *v29 += DpcTimeCount - *v30;
              goto LABEL_22;
            }
            v43 = v27 - 2;
            if ( !v43 )
            {
              v29 = v26 + 26;
              v30 = v26 + 24;
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              goto LABEL_21;
            }
            if ( v43 == 1 )
            {
              --v26[26];
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              if ( !v26[26] )
                *v26 = 0;
              v29 = v26 + 12;
              v30 = v26 + 10;
              goto LABEL_21;
            }
          }
LABEL_22:
          if ( v21 >= 1 )
          {
            if ( (unsigned int)(v21 - 1) > 1 )
            {
              v62 = *(_QWORD *)(v5 + 8);
LABEL_135:
              NetioDereferenceNetBufferList(v62, 0LL);
              LODWORD(v42) = 0;
              *(_QWORD *)(v5 + 8) = 0LL;
              return (int)v42;
            }
            PacketCount = IppGetPacketCount(v4, v23, v24);
            *(_DWORD *)(v64 + 172) += PacketCount;
            v65 = 9;
            *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = -1073741285;
            if ( v21 != 1 )
              v65 = 11;
            LODWORD(v42) = IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v121 + 40LL), v5, v65, 0, 0, 0, 3, -536854256);
            return (int)v42;
          }
          if ( !*(_DWORD *)(v4 + 160) && !*(_DWORD *)(v4 + 320) )
          {
            v31 = *(__int64 **)(v4 + 8);
            if ( !v31 )
            {
LABEL_28:
              if ( (*(_BYTE *)(*(_QWORD *)(v3 + 8) + 128LL) & 1) == 0 || (*(_BYTE *)(v5 + 89) & 2) != 0 )
                goto LABEL_47;
              v32 = *(_QWORD *)(v5 + 8);
              v33 = *(_QWORD *)(v32 + 8);
              v34 = *(unsigned __int16 **)(v32 + 144);
              v121 = v34;
              v35 = *(_QWORD *)(v33 + 8);
              v36 = (*(_BYTE *)(v35 + 10) & 5) != 0
                  ? *(_BYTE **)(v35 + 24)
                  : MmMapLockedPagesSpecifyCache((PMDL)v35, 0, MmCached, 0LL, 0, 0x40000000u);
              v37 = (int)v34;
              if ( v36[*(unsigned int *)(v33 + 16)] == 69
                || (v37 = (int)v34, (*(_BYTE *)(*(_QWORD *)(v3 + 8) + 128LL) & 2) != 0) )
              {
                v38 = *(_QWORD *)(v5 + 8);
                LODWORD(v121) = v37 | 0x11;
                for ( i = *(__int64 ***)(v38 + 8); i; i = (__int64 **)*i )
                {
                  v40 = i[1];
                  if ( (*((_BYTE *)v40 + 10) & 5) != 0 )
                    v41 = (char *)v40[3];
                  else
                    v41 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v40, 0, MmCached, 0LL, 0, 0x40000000u);
                  *(_WORD *)&v41[*((unsigned int *)i + 4) + 10] = 0;
                }
                *(_QWORD *)(*(_QWORD *)(v5 + 8) + 144LL) = v121;
              }
              else
              {
LABEL_47:
                v44 = *(__int64 ***)(*(_QWORD *)(v5 + 8) + 8LL);
                if ( v44 )
                {
                  do
                  {
                    v45 = v44[1];
                    if ( (*((_BYTE *)v45 + 10) & 5) != 0 )
                    {
                      v46 = (char *)v45[3];
                    }
                    else
                    {
                      v46 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v45, 0, MmCached, 0LL, 0, 0x40000000u);
                      v45 = v44[1];
                    }
                    v47 = &v46[*((unsigned int *)v44 + 4)];
                    v48 = (unsigned __int8)(4 * (*v47 & 0xF));
                    if ( v48 > 0x14 )
                    {
                      if ( (*((_BYTE *)v45 + 10) & 5) != 0 )
                        v51 = (char *)v45[3];
                      else
                        v51 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v45, 0, MmCached, 0LL, 0, 0x40000000u);
                      v47 = &v51[*((unsigned int *)v44 + 4)];
                    }
                    *((_WORD *)v47 + 5) = 0;
                    v49 = tcpxsum(0LL, v47, v48);
                    if ( v49 != -1 )
                      v49 = ~v49;
                    *((_WORD *)v47 + 5) = v49;
                    v44 = (__int64 **)*v44;
                  }
                  while ( v44 );
                  v5 = v126;
                }
              }
              goto LABEL_38;
            }
            while ( *((_DWORD *)v31 + 6) <= v11 )
            {
              v31 = (__int64 *)*v31;
              if ( !v31 )
                goto LABEL_28;
            }
            if ( (*(_BYTE *)(v5 + 88) & 4) == 0 )
            {
              v6 = v121;
              goto LABEL_101;
            }
            v111 = v121;
            *(_DWORD *)(v4 + 140) = -1073741306;
            LODWORD(v42) = IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v111 + 40LL), v5, 258, 0, 0, 0, 3, -536854259);
            if ( *(_DWORD *)(v5 + 108) != -1 && (unsigned int)dword_1C021B798 > 5 )
            {
              LODWORD(v42) = tlgKeywordOn(&dword_1C021B798, 0x400000000000LL);
              if ( (_BYTE)v42 )
              {
                v129 = 1LL;
                v145 = &v129;
                v128 = *((unsigned int *)v31 + 6);
                v127 = v128;
                v126 = v128;
                v151 = &v126;
                v147 = &v128;
                v131 = (unsigned int)v124;
                v132 = (unsigned int)v124;
                v133 = (unsigned int)v124;
                v149 = &v127;
                v157 = &v133;
                v153 = &v131;
                v159 = &v134;
                v146 = 8LL;
                v148 = 8LL;
                v150 = 8LL;
                v152 = 8LL;
                v154 = 8LL;
                v155 = &v132;
                v156 = 8LL;
                v158 = 8LL;
                v134 = 0x2000000LL;
                v160 = 8LL;
                CurrentProcess = PsGetCurrentProcess();
                ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
                tlgCreate1Sz_char(v161, ProcessImageFileName);
                LOBYTE(v118) = 2;
                v162 = &v118;
                LODWORD(v121) = *(_DWORD *)(v5 + 108);
                v164 = &v121;
                v114 = (*(_BYTE *)(v5 + 90) >> 4) & 3;
                v163 = 1LL;
                LOBYTE(v119) = v114;
                v166 = &v119;
                v120 = *(_WORD *)(v5 + 104);
                v168 = &v120;
                *(_DWORD *)&EventDescriptor.Level = 5;
                EventDescriptor.Keyword = 0x400000000000LL;
                v139 = off_1C021B7A0;
                v165 = 4LL;
                v167 = 1LL;
                v169 = 2LL;
                *(_DWORD *)&EventDescriptor.Id = 184549376;
                v140 = *(unsigned __int16 *)off_1C021B7A0;
                v142 = &unk_1C01EA7E2;
                v141 = 2;
                v143 = 230;
                v144 = 1;
                LODWORD(v122) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                v42 = TlgAggregateInternalRegisteredProviderEtwCallback;
                if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C021B7C0 == TlgAggregateInternalRegisteredProviderEtwCallback )
                {
                  v115 = ExtractAggregateFieldTypes(&TraceLoggingMetadata, &v139);
                  if ( v115 )
                    LODWORD(v42) = InsertEventEntryInLookUpTable(
                                     (__int64)&dword_1C021B798,
                                     (int)&EventDescriptor,
                                     0xFu,
                                     (unsigned __int8 *)&v139,
                                     v115);
                  else
                    LODWORD(v42) = EtwWriteTransfer(
                                     qword_1C021B7B8,
                                     &EventDescriptor,
                                     0LL,
                                     0LL,
                                     0xFu,
                                     (PEVENT_DATA_DESCRIPTOR)&v139);
                }
              }
            }
            return (int)v42;
          }
LABEL_38:
          v42 = *(void (__fastcall **)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))(v5 + 8);
          *((_DWORD *)v42 + 35) = 0;
          return (int)v42;
        }
      }
      IPSecCleanupOutboundPacketState(v61);
      goto LABEL_16;
    }
    v16 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v17 = *v16;
    v18 = **v16;
    if ( v18 == 1 )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      v19 = WatchdogInformation.DpcTimeCount;
      v20 = v17 + 20;
    }
    else if ( v18 )
    {
      v55 = v18 - 2;
      if ( v55 )
      {
        if ( v55 != 1 )
          goto LABEL_14;
        ++v17[26];
        v20 = v17 + 2;
        v19 = MEMORY[0xFFFFF78000000008];
      }
      else
      {
        v20 = v17 + 16;
        v19 = MEMORY[0xFFFFF78000000008];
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
      v19 = MEMORY[0xFFFFF78000000008];
    }
    *((_QWORD *)v20 + 4) = v19;
LABEL_14:
    v14 = 1;
    goto LABEL_15;
  }
  v52 = *(_QWORD *)(v4 + 8);
  if ( *(_DWORD *)(v4 + 160) )
    goto LABEL_38;
  v11 = *(_DWORD *)(v3 + 84);
  if ( *(_DWORD *)(v52 + 24) <= v11 )
    goto LABEL_38;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 272) + 6LL) & 0x40) == 0 )
  {
LABEL_101:
    v66 = *(_QWORD *)(v4 + 8);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v68 = *(_QWORD *)(*(_QWORD *)(v3 + 96) + 8 * LockArray_high);
    v69 = *(_QWORD *)v6;
    v125 = v68;
    v70 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v69 + 40) + 20232LL) + 192 * LockArray_high);
    v71 = *(_QWORD *)(v66 + 8);
    v124 = v70;
    if ( (*(_BYTE *)(v71 + 10) & 5) != 0 )
    {
      v72 = *(_BYTE **)(v71 + 24);
    }
    else
    {
      v72 = MmMapLockedPagesSpecifyCache((PMDL)v71, 0, MmCached, 0LL, 0, 0x40000000u);
      v6 = v121;
    }
    v73 = (unsigned __int8)(4 * (v72[*(unsigned int *)(v66 + 16)] & 0xF));
    if ( (int)v73 + 8 > v11 )
    {
      v74 = -536854258;
      v75 = 259;
LABEL_110:
      IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v121 + 40LL), v5, v75, 0, 0, 0, 3, v74);
      *(_DWORD *)(v4 + 140) = -1073741670;
      LODWORD(v42) = IppGetPacketCount(v4, v81, v82);
      *(_DWORD *)(v68 + 80) += (_DWORD)v42;
      v70[40] += (_DWORD)v42;
      return (int)v42;
    }
    LOBYTE(Priority) = 0;
    v76 = (v11 - v73) & 0xFFF8;
    v77 = v6[65];
    LODWORD(v122) = v76;
    v78 = NetioAllocateAndReferenceFragmentNetBufferList(v4, (unsigned int)v73, v76, (unsigned int)v73, v77, Priority);
    v129 = v78;
    v80 = v78;
    if ( !v78 )
    {
      if ( byte_1C0222703 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v79,
          L"IPv4 fragment (IPNG)");
      v68 = v125;
      v74 = -536854257;
      v75 = 264;
      goto LABEL_110;
    }
    NetioAdvanceNetBufferList(v78, (unsigned int)v73);
    v85 = *(__int64 **)(v80 + 8);
    if ( *(_QWORD *)(v4 + 8) )
    {
      v86 = (unsigned int)v122;
      Alignment = *(struct _NET_BUFFER **)(v4 + 8);
      do
      {
        DataBuffer = NdisGetDataBuffer(Alignment, v73, Storage, 1u, 0);
        v88 = Ipv4pCompactFragmentationHeader(DataBuffer, Src);
        v89 = DataBuffer[3];
        v83 = (char *)*((unsigned __int16 *)&Alignment->NetBufferHeader.Link + 12);
        v90 = v88;
        v138 &= 0xE0u;
        v91 = 8 * __ROR2__(v89 & 0xFF1F, 8);
        v92 = v91;
        LOWORD(v83) = (_WORD)v83 - v73;
        v119 = v91;
        v118 = (__int16)v83;
        if ( (_WORD)v83 )
        {
          v93 = DataBuffer;
          do
          {
            v120 = *((_WORD *)v85 + 12);
            if ( v92 == v91 )
            {
              NetioRetreatNetBuffer((struct _NET_BUFFER *)v85, v73, 0);
              v94 = v85[1];
              if ( (*(_BYTE *)(v94 + 10) & 5) != 0 )
                v95 = *(char **)(v94 + 24);
              else
                v95 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v94, 0, MmCached, 0LL, 0, 0x40000000u);
              v96 = v73;
              v97 = &v95[*((unsigned int *)v85 + 4)];
              v98 = v93;
            }
            else
            {
              NetioRetreatNetBuffer((struct _NET_BUFFER *)v85, v90, 0);
              v99 = v85[1];
              if ( (*(_BYTE *)(v99 + 10) & 5) != 0 )
                v100 = *(char **)(v99 + 24);
              else
                v100 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v99, 0, MmCached, 0LL, 0, 0x40000000u);
              v96 = v90;
              v97 = &v100[*((unsigned int *)v85 + 4)];
              v98 = Src;
            }
            v122 = v97;
            memmove(v97, v98, v96);
            if ( Alignment->DataLength - (int)v73 > v86 )
            {
              v83 = v122;
              v101 = v118;
              v102 = v119;
              *((_WORD *)v122 + 1) = __ROR2__(*((_WORD *)v85 + 12), 8);
              v103 = 0;
              v104 = *((_WORD *)v83 + 3) | __ROR2__(v102 >> 3, 8) & 0xFF1F;
              v2 = v101 == v120;
              v84 = 32LL;
              if ( !v2 )
                v103 = 32;
              *((_WORD *)v83 + 3) = v104 ^ (v104 ^ (v104 | v103)) & 0x20;
            }
            v85 = (__int64 *)*v85;
            v92 = v120 + v119;
            v2 = v118 == v120;
            v118 -= v120;
            v119 += v120;
          }
          while ( !v2 );
        }
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      }
      while ( Alignment );
      v5 = v126;
      v4 = v127;
      v3 = v128;
      v70 = v124;
      v80 = v129;
    }
    v105 = IppGetPacketCount(v4, v83, v84);
    *(_DWORD *)(v125 + 76) += v105;
    v70[39] += v105;
    v108 = IppGetPacketCount(v80, v106, v107);
    *(_DWORD *)(v109 + 84) += v108;
    v70[41] += v108;
    v110 = IPsecProcessOutboundFragList(0LL, v4, v80);
    if ( v110 >= 1 )
    {
      if ( v110 == 1 )
        IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v121 + 40LL), v5, 9, 0, 0, 0, 3, -536854255);
      NetioDereferenceNetBufferList(v4, 0LL);
      v62 = v80;
      goto LABEL_135;
    }
    NetioDereferenceNetBufferList(v4, 0LL);
    *(_QWORD *)(v5 + 8) = v80;
    goto LABEL_28;
  }
  v53 = *(_DWORD *)(v52 + 92);
  *(_DWORD *)(v4 + 140) = -1073741306;
  v53 >>= 6;
  LOBYTE(v53) = (v53 & 1) == 0;
  LODWORD(v42) = IppDiscardSendPackets(
                   *(_QWORD *)(*(_QWORD *)v6 + 40LL),
                   a1,
                   258,
                   v53,
                   0,
                   _byteswap_ulong(v11),
                   3,
                   -536854260);
  return (int)v42;
}
