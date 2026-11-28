/*
 * XREFs of IppSendDatagramsCommon @ 0x1C003CF50
 * Callers:
 *     IppSendDirect @ 0x1C0018484 (IppSendDirect.c)
 *     IpNlpSendDatagrams @ 0x1C0028BD0 (IpNlpSendDatagrams.c)
 *     TcpTcbSend @ 0x1C0033AD0 (TcpTcbSend.c)
 *     IpNlpFastSendDatagram @ 0x1C0037140 (IpNlpFastSendDatagram.c)
 *     UdpSendMessagesOnPath @ 0x1C0037D70 (UdpSendMessagesOnPath.c)
 *     TcpTcbHeaderSend @ 0x1C0039710 (TcpTcbHeaderSend.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C00817B0 (Ipv6pSendNeighborSolicitation.c)
 *     IppSendControl @ 0x1C0082F0C (IppSendControl.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00A9B5C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     TcpPtoTimeout @ 0x1C00B4E24 (TcpPtoTimeout.c)
 *     TcpTcbKeepAliveSend @ 0x1C00B5CE0 (TcpTcbKeepAliveSend.c)
 *     IppInspectInjectTlSend @ 0x1C00DF430 (IppInspectInjectTlSend.c)
 *     IppInspectInjectRawSend @ 0x1C01887D0 (IppInspectInjectRawSend.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01ADC4C (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01AE02C (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01B4A60 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     IppInspectLocalDatagramsOut @ 0x1C003DE10 (IppInspectLocalDatagramsOut.c)
 *     IppPacketizeDatagrams @ 0x1C003EB40 (IppPacketizeDatagrams.c)
 *     IppPreparePacketChecksum @ 0x1C003F1A0 (IppPreparePacketChecksum.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C004803C (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppGetNextHopFromPath @ 0x1C004A3EC (IppGetNextHopFromPath.c)
 *     IppValidateRouteLookup @ 0x1C004A504 (IppValidateRouteLookup.c)
 *     IppCanonicalizeScopeId @ 0x1C004A59C (IppCanonicalizeScopeId.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C004DCC4 (WfpAleQueryOrInsertEndpointHandle.c)
 *     RtlReleaseScalableReadLock @ 0x1C00599A4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00599D8 (RtlAcquireScalableReadLock.c)
 *     IppValidatePath @ 0x1C005BB84 (IppValidatePath.c)
 *     IppJoinPath @ 0x1C0072360 (IppJoinPath.c)
 *     IppFindPathUnderLock @ 0x1C00738E4 (IppFindPathUnderLock.c)
 *     IppFindNextHopAndSource @ 0x1C0078FC4 (IppFindNextHopAndSource.c)
 *     IppResolveNeighbor @ 0x1C007ED9C (IppResolveNeighbor.c)
 *     IppProcessSessionState @ 0x1C0081608 (IppProcessSessionState.c)
 *     IppProcessRawData @ 0x1C0082868 (IppProcessRawData.c)
 *     IppProcessAncillaryData @ 0x1C0084F28 (IppProcessAncillaryData.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087374 (IppCompleteAndFreePacketList.c)
 *     IppCleanupSendState @ 0x1C00874F4 (IppCleanupSendState.c)
 *     IppGetPacketCount @ 0x1C008B4E0 (IppGetPacketCount.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1C00ACC90 (IpNlpFastContinueSendDatagrams.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer @ 0x1C00DF706 (McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppIsFragNeededForNbl @ 0x1C0188A58 (IppIsFragNeededForNbl.c)
 *     IppLogSendDatagramsDiscard @ 0x1C0188A84 (IppLogSendDatagramsDiscard.c)
 *     IppBatchSendPacket @ 0x1C01914B8 (IppBatchSendPacket.c)
 *     IppSendBatchAllocatedRequest @ 0x1C01918C0 (IppSendBatchAllocatedRequest.c)
 *     IppSendBatchReturnRequest @ 0x1C019191C (IppSendBatchReturnRequest.c)
 */

void IppSendDatagramsCommon(__int64 a1, char a2, __int64 a3, __int64 a4, ...)
{
  __int64 v4; // r12
  char v6; // r15
  int *v7; // rsi
  int v8; // r13d
  _QWORD *v9; // rbx
  KIRQL v10; // al
  __int64 v11; // rdx
  int *v12; // r14
  __int64 v13; // rcx
  char v14; // al
  char v15; // al
  char v16; // cl
  int v17; // r15d
  _QWORD *v18; // rax
  const void *v19; // rdx
  __int64 v20; // r15
  char *v21; // r12
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // r9d
  __int64 v25; // rdx
  char *v26; // rdx
  int v27; // eax
  _DWORD *v28; // rcx
  __int64 v29; // rax
  char *v30; // r15
  __int64 v31; // r10
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rax
  unsigned __int8 v36; // cl
  int v37; // eax
  int v38; // eax
  __int64 v39; // rcx
  unsigned __int16 v40; // r13
  char v41; // di
  __int64 v42; // r15
  __int64 v43; // rax
  unsigned __int8 NetBufferListTrafficClass; // al
  int v45; // r11d
  int v46; // eax
  __int64 v47; // r15
  __int64 *v48; // r10
  __int64 v49; // r13
  __int64 v50; // rdx
  __int64 v51; // r8
  int v52; // eax
  unsigned __int64 v53; // rcx
  int v54; // eax
  __int64 v55; // r12
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // rdx
  __int64 v62; // rcx
  int v63; // r12d
  __int64 v64; // r8
  __int64 v65; // r12
  __int64 inserted; // rax
  unsigned __int16 v67; // dx
  __int64 v68; // rax
  _QWORD *v69; // r13
  __int64 v70; // r15
  __int64 v71; // r13
  __int64 v72; // r8
  __int64 v73; // rdx
  __int64 v74; // r8
  PVOID v75; // rax
  char *v76; // rdx
  _QWORD *v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // rax
  __int64 v81; // r15
  _QWORD *v82; // rcx
  __int64 v83; // rbx
  __int64 v84; // r12
  __int64 v85; // r13
  unsigned int v86; // r14d
  unsigned int v87; // ebx
  __int64 PathUnderLock; // r14
  __int64 NextHopFromPath; // rax
  _QWORD *v90; // rax
  __int64 v91; // rdi
  __int64 v92; // rdx
  __int64 v93; // rax
  int v94; // eax
  __int64 v95; // r9
  char v96; // r10
  struct _LOOKASIDE_LIST_EX *v97; // rax
  __int64 v98; // rdx
  __int64 v99; // r8
  char PacketCount; // al
  int v101; // ecx
  int v102; // r8d
  int v103; // r9d
  char v104; // al
  int v105; // ecx
  int v106; // r8d
  int v107; // r9d
  int v108; // r10d
  int v109; // r10d
  char v110; // al
  int v111; // ecx
  int v112; // r8d
  int v113; // r9d
  int v114; // r10d
  struct _LOOKASIDE_LIST_EX *v115; // rax
  int v116; // r11d
  SIZE_T v117; // rax
  char v118; // al
  int v119; // ecx
  int v120; // r8d
  int v121; // r9d
  char v122; // al
  int *v123; // r8
  int v124; // r9d
  __int64 v125; // rcx
  char v126; // di
  char v127; // al
  __int64 *v128; // r10
  __int64 v129; // rcx
  int **v130; // rdx
  int *v131; // rcx
  char v132; // al
  char v133; // al
  int v134; // r10d
  char v135; // al
  int v136; // r8d
  int v137; // r9d
  char v138; // r10
  __int64 *v139; // r11
  __int64 *v140; // rdx
  int *v141; // r8
  __int64 v142; // rcx
  char v143; // al
  char v144; // al
  int v145; // r10d
  unsigned int v146; // r9d
  unsigned __int128 v147; // rax
  __int64 v148; // rcx
  char v149; // al
  _QWORD *v150; // r11
  _QWORD *v151; // r11
  unsigned __int16 v152; // ax
  __int64 v153; // rax
  __int64 v154; // rax
  unsigned __int16 v155; // cx
  __int64 v156; // rax
  int v157; // ecx
  __int64 v158; // rcx
  int v159; // r10d
  char v160; // al
  int v161; // r10d
  char v162; // al
  int v163; // r10d
  char v164; // al
  int v165; // r8d
  int v166; // r9d
  char v167; // r10
  char v168; // r11
  __int64 v169; // rdi
  int v170; // r11d
  __int64 v171; // r10
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  PVOID v173; // rbx
  struct _LOOKASIDE_LIST_EX *v174; // rax
  __int64 v175; // [rsp+20h] [rbp-E0h]
  char v176; // [rsp+28h] [rbp-D8h]
  char v177; // [rsp+28h] [rbp-D8h]
  char v178; // [rsp+28h] [rbp-D8h]
  int v179; // [rsp+30h] [rbp-D0h]
  int v180; // [rsp+30h] [rbp-D0h]
  int v181; // [rsp+30h] [rbp-D0h]
  int v182; // [rsp+38h] [rbp-C8h]
  int v183; // [rsp+38h] [rbp-C8h]
  int v184; // [rsp+40h] [rbp-C0h]
  int v185; // [rsp+40h] [rbp-C0h]
  int v186; // [rsp+40h] [rbp-C0h]
  __int64 v187; // [rsp+48h] [rbp-B8h]
  int *v188; // [rsp+48h] [rbp-B8h]
  __int64 v189; // [rsp+48h] [rbp-B8h]
  int v190; // [rsp+50h] [rbp-B0h]
  int v191; // [rsp+50h] [rbp-B0h]
  int v192; // [rsp+50h] [rbp-B0h]
  __int64 v193; // [rsp+58h] [rbp-A8h]
  __int64 v194; // [rsp+58h] [rbp-A8h]
  __int64 v195; // [rsp+58h] [rbp-A8h]
  char v196; // [rsp+60h] [rbp-A0h]
  char v197; // [rsp+60h] [rbp-A0h]
  char v198; // [rsp+60h] [rbp-A0h]
  char v199; // [rsp+68h] [rbp-98h]
  char v200; // [rsp+68h] [rbp-98h]
  char v201; // [rsp+68h] [rbp-98h]
  char v202; // [rsp+70h] [rbp-90h]
  char v203; // [rsp+70h] [rbp-90h]
  __int16 v204; // [rsp+80h] [rbp-80h]
  unsigned __int16 v205; // [rsp+80h] [rbp-80h]
  int NextHopAndSource; // [rsp+84h] [rbp-7Ch]
  int v207; // [rsp+84h] [rbp-7Ch]
  char v208; // [rsp+88h] [rbp-78h]
  char v209; // [rsp+8Ah] [rbp-76h]
  KIRQL v210; // [rsp+8Bh] [rbp-75h]
  __int64 *v211; // [rsp+90h] [rbp-70h]
  __int64 v212; // [rsp+98h] [rbp-68h]
  KIRQL v213; // [rsp+A0h] [rbp-60h]
  char v214; // [rsp+A8h] [rbp-58h]
  int v215; // [rsp+ACh] [rbp-54h]
  int LockArray_high; // [rsp+ACh] [rbp-54h]
  unsigned int v217; // [rsp+B0h] [rbp-50h] BYREF
  PVOID Entry; // [rsp+B8h] [rbp-48h]
  unsigned int v219; // [rsp+C0h] [rbp-40h]
  unsigned int v220; // [rsp+C4h] [rbp-3Ch]
  volatile signed __int32 *v221; // [rsp+C8h] [rbp-38h]
  int *v222; // [rsp+D0h] [rbp-30h]
  __int64 v223; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v224; // [rsp+E0h] [rbp-20h]
  _QWORD v225[14]; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int8 v227; // [rsp+1C0h] [rbp+C0h]
  _QWORD *v230; // [rsp+1E0h] [rbp+E0h] BYREF
  va_list va; // [rsp+1E0h] [rbp+E0h]
  va_list va1; // [rsp+1E8h] [rbp+E8h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v230 = va_arg(va1, _QWORD *);
  v4 = a3;
  NextHopAndSource = 0;
  v209 = 0;
  v6 = 0;
  v227 = 0;
  v214 = 0;
  Entry = 0LL;
  v7 = 0LL;
  memset(v225, 0, 0x68uLL);
  v224 = 0LL;
  v8 = 293;
  v208 = 0;
  v9 = v230;
  v212 = *v230;
  v10 = KfRaiseIrql(2u);
  LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
  v210 = v10;
  v220 = v11;
  v12 = (int *)*((_QWORD *)SendPerProcessorState + v11);
  v222 = v12;
  if ( *((_BYTE *)v9 + 188) )
  {
    v6 = 0;
    v7 = (int *)IppSendBatchAllocatedRequest(v4);
    if ( v7 )
      v6 = v96;
    v214 = v6;
  }
  v13 = *v12;
  if ( (int)v13 < 3 )
  {
    if ( !v6 )
      v7 = &v12[82 * v13 + 2];
    Entry = &v12[38 * v13 + 248];
    *v12 = v13 + 1;
LABEL_6:
    memset(v7, 0, 0x148uLL);
    *((_BYTE *)v7 + 176) |= 0x10u;
    v7[9] = -1;
    v14 = (*((_BYTE *)v7 + 88) ^ (2 * a2)) & 4;
    v7[10] = 255;
    *((_BYTE *)v7 + 88) ^= v14;
    v15 = *((_BYTE *)v7 + 177) & 0xF7;
    v7[27] = -1;
    *((_QWORD *)v7 + 1) = v212;
    *((_BYTE *)v7 + 177) = v15 | (2 * (a2 & 4 | 0x20));
    v16 = *((_BYTE *)v7 + 178) ^ (*((_BYTE *)v7 + 178) ^ (2 * a2)) & 0x40;
    *((_BYTE *)v7 + 178) = v16;
    *((_BYTE *)v7 + 178) = v16 ^ (v16 ^ (4 * *((_BYTE *)v9 + 184))) & 4;
    v17 = *(unsigned __int16 *)(v4 + 28);
    v204 = *(_WORD *)(v4 + 28);
    v18 = (_QWORD *)v9[2];
    if ( v18 )
    {
      *(_QWORD *)(v7 + 45) = *v18;
      v7[47] = *((_DWORD *)v9 + 15);
    }
    else
    {
      NextHopAndSource = IppProcessRawData(v4, v9, v7);
      v45 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v8 = 269;
        v109 = -536854175;
        goto LABEL_162;
      }
      v208 = 1;
      if ( (byte_1C0221742 & 0x40) != 0 )
      {
        PacketCount = IppGetPacketCount(*v9, v59, v60);
        if ( v17 == 2 )
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
            *((unsigned __int16 *)v9 + 28),
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v102,
            v103,
            *((_WORD *)v9 + 28),
            2,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            20,
            PacketCount,
            4);
        else
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
            v101,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v102,
            v103,
            *((_WORD *)v9 + 28),
            v17,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            20,
            PacketCount,
            6);
      }
    }
    v19 = (const void *)v9[18];
    if ( !v19 )
      v19 = *(const void **)(v9[4] + 16LL);
    v20 = a3;
    v21 = (char *)(v7 + 56);
    memmove(v7 + 56, v19, *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL));
    if ( *((_DWORD *)v9 + 18) )
    {
      v208 = 1;
      if ( (byte_1C0221742 & 0x40) != 0 )
      {
        v104 = IppGetPacketCount(*v9, v22, v23);
        if ( v108 == 2 )
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
            *((unsigned __int16 *)v9 + 28),
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v106,
            v107,
            *((_WORD *)v9 + 28),
            2,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            21,
            v104,
            4);
        else
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
            v105,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v106,
            v107,
            *((_WORD *)v9 + 28),
            v108,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            21,
            v104,
            6);
      }
      LOBYTE(v24) = 1;
      NextHopAndSource = IppProcessAncillaryData(a3, v9[10], *((_DWORD *)v9 + 18), v24, (__int64)v7);
      v45 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        LODWORD(v4) = a3;
        v8 = 268;
        v109 = -536854174;
        goto LABEL_162;
      }
    }
    v25 = v9[3];
    if ( v25 )
    {
      v224 = v9[3];
      NextHopAndSource = IppProcessSessionState(a3, v25, v7);
      v45 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        LODWORD(v4) = a3;
        v8 = 270;
        v109 = -536854173;
LABEL_162:
        v91 = v212;
LABEL_163:
        if ( (byte_1C0221746 & 0x40) != 0 || byte_1C02218C0 )
        {
          IppLogSendDatagramsDiscard(v4, (_DWORD)v9, (_DWORD)v7, v91, v8, v109);
          v45 = NextHopAndSource;
        }
        *(_DWORD *)(v91 + 140) = v45;
        IppCleanupSendState(v7);
        LOBYTE(v92) = 1;
        IppCompleteAndFreePacketList(v7, v92);
        v41 = v214;
        goto LABEL_52;
      }
    }
    if ( *((_DWORD *)v9 + 42) )
    {
      v208 = 1;
      if ( (byte_1C0221742 & 0x40) != 0 )
      {
        v110 = IppGetPacketCount(*v9, v25, v23);
        if ( v114 == 2 )
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
            *((unsigned __int16 *)v9 + 28),
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v112,
            v113,
            *((_WORD *)v9 + 28),
            2,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            22,
            v110,
            4);
        else
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
            v111,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v112,
            v113,
            *((_WORD *)v9 + 28),
            v114,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            22,
            v110,
            6);
      }
      NextHopAndSource = IppProcessAncillaryData(a3, v9[22], *((_DWORD *)v9 + 42), 0, (__int64)v7);
      v45 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        LODWORD(v4) = a3;
        v8 = 268;
        v109 = -536854172;
        goto LABEL_162;
      }
    }
    v26 = (char *)*((_QWORD *)v7 + 30);
    if ( !v26 )
    {
      *((_QWORD *)v7 + 30) = v21;
      v26 = (char *)(v7 + 56);
    }
    v27 = *((unsigned __int16 *)v9 + 28);
    v7[8] = v27;
    v28 = (_DWORD *)v9[4];
    *((_QWORD *)v7 + 25) = v28;
    if ( v28 )
    {
      *((_QWORD *)v7 + 27) = *(_QWORD *)v28;
      v29 = v9[5];
      if ( v29 )
      {
        v30 = (char *)(v7 + 52);
        *((_QWORD *)v7 + 26) = v29;
LABEL_18:
        if ( (*((_BYTE *)v7 + 177) & 0x10) != 0 && **(_DWORD **)v30 == 1701736521 )
        {
          v117 = RtlCompareMemory(
                   (const void *)(*(_QWORD *)v30 + 136LL),
                   *((const void **)v7 + 30),
                   *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL));
          v73 = *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL);
          if ( v117 != v73 )
          {
            v116 = -1073741811;
            goto LABEL_172;
          }
        }
        if ( *((_WORD *)v7 + 25) || *((_WORD *)v7 + 24) )
        {
          v79 = *(_QWORD *)(*(_QWORD *)v30 + 8LL);
          v80 = *(_QWORD *)(*v9 + 160LL);
          if ( v80 && (v80 & 0x40000000) == 0 && (*(_DWORD *)(v79 + 852) & 0xC) != 4 )
          {
            LODWORD(v4) = a3;
            v45 = -1073741637;
            v8 = 266;
            v109 = -536854162;
            goto LABEL_161;
          }
          if ( *(_QWORD *)(*v9 + 320LL) && (*(_DWORD *)(v79 + 908) & 3) != 1 )
          {
            LODWORD(v4) = a3;
            v45 = -1073741637;
            v8 = 266;
            v109 = -536854161;
            goto LABEL_161;
          }
        }
        v31 = *((_QWORD *)v7 + 27);
        v32 = *(_QWORD *)v30;
        v33 = **(_QWORD **)(v31 + 8);
        *((_QWORD *)v7 + 24) = v33;
        if ( *(_DWORD *)v32 == 1701736521 )
        {
          v34 = *(unsigned int *)(v32 + 36);
        }
        else if ( *(_DWORD *)v32 == 1634496585 )
        {
          v34 = *(unsigned int *)(v32 + 24);
        }
        else
        {
          v34 = 3LL;
        }
        v7[62] = v34;
        if ( *((_WORD *)v9 + 32) && *((_WORD *)v9 + 28) == 6 )
          *((_BYTE *)v7 + 89) |= 1u;
        v35 = *((_QWORD *)v7 + 25);
        if ( v35 && (*(_BYTE *)(v35 + 40) & 0x10) != 0 )
        {
          *((_BYTE *)v7 + 88) &= ~4u;
          *((_BYTE *)v7 + 89) |= 8u;
        }
        if ( v7[9] == -1 )
        {
          if ( (_DWORD)v34 == 3 )
          {
            v7[9] = 1;
          }
          else
          {
            v36 = *(_BYTE *)(*(_QWORD *)(v32 + 8) + 464LL);
            if ( !v36 )
              v36 = *(_BYTE *)(v33 + 65);
            v7[9] = v36;
          }
        }
        if ( v7[10] == 255 )
          v7[10] = 0;
        if ( *((_BYTE *)v9 + 186) )
        {
          v4 = a3;
          goto LABEL_45;
        }
        v225[0] = v31;
        v225[1] = v21;
        LODWORD(v225[2]) = v7[62];
        v225[3] = *(_QWORD *)v30;
        v225[4] = *(_QWORD *)(*(_QWORD *)v30 + 8LL);
        if ( **(_DWORD **)v30 == 1701736521 )
          v37 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v30 + 16LL) + 24LL);
        else
          v37 = 0;
        LODWORD(v225[5]) = v37;
        if ( **(_DWORD **)v30 != 1634496585 )
          goto LABEL_40;
        v46 = v7[62];
        if ( v46 == 3 )
        {
          if ( (*((_BYTE *)v7 + 178) & 0x10) != 0 )
          {
            BYTE4(v225[5]) = 1;
LABEL_41:
            v225[7] = *((_QWORD *)v7 + 25);
            LODWORD(v225[8]) = *((_DWORD *)v9 + 34);
            v225[9] = v9[10];
            LODWORD(v225[10]) = *((_DWORD *)v9 + 18);
            v225[11] = *((_QWORD *)v7 + 8);
            LODWORD(v225[12]) = v7[11];
            BYTE4(v225[10]) = v7[8] == 6 && v9[2];
            v4 = a3;
            v225[6] = *((_QWORD *)v7 + 1);
            v38 = IppInspectLocalDatagramsOut(
                    *(unsigned int *)(a3 + 24),
                    v225,
                    (unsigned int)v7[8],
                    a4,
                    v7 + 45,
                    v7[47]);
            if ( v38 < 1 )
            {
LABEL_45:
              if ( (*((_BYTE *)v7 + 178) & 2) == 0 )
              {
                v39 = *((_QWORD *)v7 + 1);
                if ( *(_QWORD *)(v39 + 168) )
                {
                  v43 = *(_QWORD *)v30;
                  LOBYTE(v230) = 0;
                  NetBufferListTrafficClass = NetioQueryNetBufferListTrafficClass(
                                                v39,
                                                *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v43 + 8) + 48LL) + 28LL),
                                                (_QWORD **)va);
                  if ( !(_BYTE)v230 )
                  {
                    *((_BYTE *)v7 + 178) |= 2u;
                    v7[10] = NetBufferListTrafficClass;
                  }
                }
                if ( (*((_BYTE *)v7 + 178) & 2) == 0 )
                  goto LABEL_48;
              }
              v208 = 1;
              if ( (byte_1C0221742 & 0x40) != 0 )
              {
                v40 = v204;
                v118 = IppGetPacketCount(*v9, v34, v33);
                if ( v204 == 2 )
                  McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                    *((unsigned __int16 *)v9 + 28),
                    (unsigned int)&TCPIP_SEND_SLOW_PATH,
                    v120,
                    v121,
                    *((_WORD *)v9 + 28),
                    2,
                    0,
                    0,
                    0,
                    0LL,
                    0,
                    0LL,
                    23,
                    v118,
                    4);
                else
                  McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                    v119,
                    (unsigned int)&TCPIP_SEND_SLOW_PATH,
                    v120,
                    v121,
                    *((_WORD *)v9 + 28),
                    v204,
                    0,
                    0,
                    0,
                    0LL,
                    0,
                    0LL,
                    23,
                    v118,
                    6);
              }
              else
              {
LABEL_48:
                v40 = v204;
              }
              if ( !*((_BYTE *)v9 + 185) )
                goto LABEL_50;
              if ( (*(_DWORD *)(*((_QWORD *)v7 + 1) + 136LL) & 0x400000) != 0 )
              {
                if ( (byte_1C0221742 & 0x40) == 0 )
                  goto LABEL_50;
                v122 = IppGetPacketCount(*v9, v34, v33);
                if ( v40 == 2 )
                {
                  McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                    *((unsigned __int16 *)v9 + 28),
                    (unsigned int)&TCPIP_SEND_SLOW_PATH,
                    (_DWORD)v123,
                    v124,
                    *((_WORD *)v9 + 28),
                    2,
                    0,
                    0,
                    0,
                    0LL,
                    0,
                    0LL,
                    24,
                    v122,
                    4);
                  goto LABEL_50;
                }
                v202 = 6;
                v199 = v122;
                v196 = 24;
                v193 = 0LL;
                v190 = 0;
                v187 = 0LL;
                v184 = 0;
              }
              else
              {
                v47 = v9[5];
                v48 = (__int64 *)v9[4];
                v211 = v48;
                if ( v47 && v48 )
                {
                  v49 = *(_QWORD *)(v47 + 8);
                  v50 = 0x346DC5D63886594BLL;
                  v51 = 0x624DD2F1A9FBE77LL;
                  if ( *(_DWORD *)v47 == 1701736521 )
                  {
                    v52 = *(_DWORD *)(v47 + 36);
                    if ( v52 != 1 )
                    {
                      if ( v52 == 3 && *(_DWORD *)(v47 + 64) == 6 && *(int *)(v4 + 19696) >= 1 )
                      {
                        v125 = *(_QWORD *)(*v48 + 8);
                        if ( v49 == v125 && (*(_BYTE *)(v125 + 410) & 8) == 0 && *(_DWORD *)(v49 + 40) <= 1u && v7[9] )
                          goto LABEL_79;
                      }
                      if ( (byte_1C0221742 & 0x40) == 0 )
                        goto LABEL_50;
                      v126 = v204;
                      v127 = IppGetPacketCount(*v9, 0x346DC5D63886594BLL, 0x624DD2F1A9FBE77LL);
                      v129 = *v128;
                      v130 = *(int ***)(*v128 + 16);
                      if ( v204 == 2 )
                      {
LABEL_239:
                        v202 = 4;
                        v199 = v127;
                        v196 = 12;
LABEL_240:
                        v123 = (int *)v128[2];
                        goto LABEL_241;
                      }
LABEL_244:
                      v200 = v127;
                      v197 = 12;
                      goto LABEL_246;
                    }
                    v51 = *(unsigned int *)(v47 + 64);
                    v53 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                    v50 = (unsigned int)(*(_DWORD *)(v47 + 64) - 5);
                    if ( *(_DWORD *)(v47 + 64) == 5 )
                    {
                      if ( (unsigned int)(v53 - *(_DWORD *)(v47 + 32)) <= *(_DWORD *)(v49 + 452) )
                      {
LABEL_78:
                        *(_DWORD *)(v47 + 28) = v53;
LABEL_79:
                        v54 = *(_DWORD *)(v47 + 36);
LABEL_80:
                        if ( !v224 )
                          goto LABEL_81;
                        if ( v54 == 1 )
                        {
                          if ( (*(_BYTE *)(v224 + 45) & 0x10) != 0 )
                            goto LABEL_81;
                        }
                        else if ( v54 == 3 && (*(_BYTE *)(v224 + 45) & 0x20) != 0 )
                        {
LABEL_81:
                          v55 = 18LL * (v204 & 1);
                          if ( !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation
                                                                                  + v55
                                                                                  + 10))
                            || *(_DWORD *)v9[5] == 1634496585
                            && !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation
                                                                                  + v55
                                                                                  + 8)) )
                          {
                            if ( (byte_1C0221742 & 0x40) == 0 )
                              goto LABEL_50;
                            v162 = IppGetPacketCount(*v9, v56, v57);
                            v129 = *v211;
                            v130 = *(int ***)(*v211 + 16);
                            if ( v163 == 2 )
                            {
                              v123 = (int *)v211[2];
                              v202 = 4;
                              v199 = v162;
                              v196 = 11;
                              goto LABEL_241;
                            }
                            v200 = v162;
                            v197 = 11;
                            v194 = v211[2];
                            v191 = 16;
                            v188 = *v130;
                            v185 = 16;
                            v177 = v163;
                            goto LABEL_248;
                          }
                          v58 = v227;
                          if ( !v227 )
                          {
                            if ( *(_DWORD *)(*(_QWORD *)(v49 + 48) + 20LL) != 6 )
                            {
                              if ( (byte_1C0221742 & 0x40) == 0 )
                                goto LABEL_50;
                              v133 = IppGetPacketCount(*v9, v56, v57);
                              v129 = *v211;
                              v130 = *(int ***)(*v211 + 16);
                              if ( v134 != 2 )
                              {
                                v200 = v133;
                                v197 = 25;
                                v194 = v211[2];
                                v191 = 16;
                                v188 = *v130;
                                v185 = 16;
                                v177 = v134;
                                goto LABEL_248;
                              }
                              v123 = (int *)v211[2];
                              v202 = 4;
                              v199 = v133;
                              v196 = 25;
                              goto LABEL_241;
                            }
                            if ( *((_WORD *)v9 + 28) == 6 )
                            {
                              if ( (*(_BYTE *)(v49 + 128) & 0x20) == 0 )
                              {
                                if ( (byte_1C0221742 & 0x40) != 0 )
                                {
                                  v135 = IppGetPacketCount(*v9, v56, v57);
                                  v139 = v211;
                                  v140 = *(__int64 **)(*v211 + 16);
                                  if ( v204 != 2 )
                                  {
                                    McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                                      *v211,
                                      (unsigned int)&TCPIP_SEND_SLOW_PATH,
                                      v136,
                                      v137,
                                      v138,
                                      v204,
                                      0,
                                      0,
                                      16,
                                      *v140,
                                      16,
                                      v211[2],
                                      1,
                                      v135,
                                      6);
                                    goto LABEL_50;
                                  }
                                  v203 = 4;
                                  v201 = v135;
                                  v198 = 1;
                                  goto LABEL_263;
                                }
LABEL_50:
                                v41 = v214;
                                v7[24] = *((_DWORD *)v9 + 13);
                                *((_WORD *)v7 + 46) = *((_WORD *)v9 + 24);
                                *((_WORD *)v7 + 52) = *((_WORD *)v9 + 28);
                                v7[25] = *((_DWORD *)v9 + 17);
                                if ( !v214
                                  || (int)IppBatchSendPacket(
                                            v7,
                                            *((unsigned __int8 *)v9 + 189),
                                            *((unsigned __int8 *)v9 + 190),
                                            *((unsigned __int8 *)v9 + 191)) < 0 )
                                {
                                  IppPacketizeDatagrams(v7, 0LL);
                                }
                                goto LABEL_52;
                              }
                            }
                            else if ( (*(_BYTE *)(v49 + 411) & 4) == 0 )
                            {
                              if ( (byte_1C0221742 & 0x40) == 0 )
                                goto LABEL_50;
                              v143 = IppGetPacketCount(*v9, v56, v57);
                              v139 = v211;
                              v142 = *v211;
                              v140 = *(__int64 **)(*v211 + 16);
                              if ( v204 != 2 )
                              {
                                v203 = 6;
                                v201 = v143;
                                v198 = 2;
                                v195 = v211[2];
                                v192 = 16;
                                v189 = *v140;
                                v186 = 16;
                                LOBYTE(v183) = 0;
                                LOBYTE(v181) = 0;
                                v178 = v204;
                                goto LABEL_265;
                              }
                              v203 = 4;
                              v201 = v143;
                              v198 = 2;
LABEL_263:
                              v141 = (int *)v139[2];
                              v142 = *v140;
                              v195 = 0LL;
                              v192 = 0;
                              v189 = 0LL;
                              v186 = 0;
                              v183 = *v141;
                              v181 = *(_DWORD *)*v140;
                              v178 = 2;
LABEL_265:
                              McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                                v142,
                                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                                (_DWORD)v141,
                                v137,
                                v138,
                                v178,
                                v181,
                                v183,
                                v186,
                                v189,
                                v192,
                                v195,
                                v198,
                                v201,
                                v203);
                              goto LABEL_50;
                            }
                          }
                          if ( !*(_DWORD *)(v49 + 432) )
                          {
                            v61 = v212;
                            if ( !v212
                              || *(_QWORD *)v212
                              || *(_QWORD *)(v212 + 112)
                              || !*(_QWORD *)(v212 + 8)
                              || *(_DWORD *)(v212 + 140) )
                            {
                              if ( (byte_1C0221742 & 0x40) == 0 )
                                goto LABEL_50;
                              v160 = IppGetPacketCount(*v9, v212, v57);
                              v129 = *v211;
                              v130 = *(int ***)(*v211 + 16);
                              if ( v161 == 2 )
                              {
                                v123 = (int *)v211[2];
                                v202 = 4;
                                v199 = v160;
                                v196 = 26;
                                goto LABEL_241;
                              }
                              v200 = v160;
                              v197 = 26;
                              v194 = v211[2];
                              v191 = 16;
                              v188 = *v130;
                              v185 = 16;
                              v177 = v161;
                              goto LABEL_248;
                            }
                            v62 = a3;
                            v63 = *((unsigned __int8 *)&AddressFamilyInformation + v55 + 2);
                            v215 = v63;
                            v64 = *(unsigned __int16 *)(a3 + 28);
                            v205 = *(_WORD *)(a3 + 28);
                            if ( v227 )
                            {
                              v65 = v9[1];
                              v207 = 0;
                              if ( !v65 || (*(_DWORD *)(v65 + 48) & 0x200000) != 0 )
                              {
LABEL_116:
                                v63 = v215;
                                goto LABEL_117;
                              }
                              v12 = v222;
                              if ( (*(_DWORD *)(v65 + 52) & 0x2000) != 0 )
                              {
                                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v65 + 448) + 496LL));
                                v152 = 16;
                                if ( (_WORD)v64 != 2 )
                                  v152 = 18;
                                v153 = FwppNetBufferListAssociateContext(
                                         1LL,
                                         v212,
                                         v152,
                                         *(_QWORD *)(v65 + 448),
                                         5LL,
                                         0LL,
                                         0LL,
                                         0LL,
                                         &TlShimNblEventNotifyFn,
                                         0);
                                v64 = v205;
                                v62 = a3;
                                LOBYTE(v58) = v227;
                                if ( v153 )
                                {
                                  v207 = v153;
                                  if ( (_DWORD)v153 )
                                  {
LABEL_110:
                                    if ( (*(_DWORD *)(v65 + 56) & 2) == 0 )
                                      goto LABEL_114;
                                    inserted = WfpAleQueryOrInsertEndpointHandle(v65, v61, v64);
                                    v67 = 16;
                                    if ( v205 != 2 )
                                      v67 = 18;
                                    v68 = FwppNetBufferListAssociateContext(
                                            1LL,
                                            v212,
                                            v67,
                                            inserted,
                                            9LL,
                                            0LL,
                                            0LL,
                                            0LL,
                                            &TlShimNblEventNotifyFn,
                                            0);
                                    v64 = v205;
                                    v62 = a3;
                                    LOBYTE(v58) = v227;
                                    if ( !v68 )
LABEL_114:
                                      LODWORD(v68) = v207;
                                    if ( (_DWORD)v68 )
                                    {
                                      if ( (byte_1C0221742 & 0x40) == 0 )
                                        goto LABEL_50;
                                      v158 = *v9;
                                      if ( (_WORD)v64 == 2 )
                                      {
                                        v202 = 4;
                                        v199 = IppGetPacketCount(v158, v61, v64);
                                        v196 = 28;
                                        v123 = (int *)v211[2];
                                        v193 = 0LL;
                                        v190 = 0;
                                        v130 = *(int ***)(*v211 + 16);
                                        v187 = 0LL;
                                        v184 = 0;
                                        goto LABEL_243;
                                      }
                                      v200 = IppGetPacketCount(v158, v61, v64);
                                      v197 = 28;
                                      v194 = v211[2];
                                      v191 = v159;
                                      LODWORD(v129) = v205;
                                      v188 = **(int ***)(*v211 + 16);
                                      v185 = v159;
                                      v177 = v205;
                                      goto LABEL_248;
                                    }
                                    goto LABEL_116;
                                  }
                                }
                                v61 = v212;
                              }
                              if ( (*(_DWORD *)(v65 + 48) & 0x2000000) != 0
                                && ((*(_DWORD *)(v65 + 52) & 0x2000) == 0 || *(_DWORD *)(v65 + 40) == 17) )
                              {
                                v154 = *(_QWORD *)(v65 + 536);
                                if ( !v154 )
                                {
                                  v154 = WfpAleQueryOrInsertEndpointHandle(v65, v61, v64);
                                  LOWORD(v64) = v205;
                                  v61 = v212;
                                }
                                v155 = 16;
                                if ( (_WORD)v64 != 2 )
                                  v155 = 18;
                                v156 = FwppNetBufferListAssociateContext(
                                         1LL,
                                         v61,
                                         v155,
                                         v154,
                                         4LL,
                                         0LL,
                                         0LL,
                                         0LL,
                                         &TlShimNblEventNotifyFn,
                                         0);
                                v157 = v207;
                                v64 = v205;
                                LOBYTE(v58) = v227;
                                if ( v156 )
                                  v157 = v156;
                                v207 = v157;
                                v62 = a3;
                              }
                              goto LABEL_110;
                            }
                            if ( *((_DWORD *)v211 + 23) < *(_DWORD *)(*(_QWORD *)(v47 + 16) + 84LL) )
                            {
                              if ( (int *)a3 != &Ipv4Global || (v146 = 240, (v211[5] & 8) != 0) )
                                v146 = *(_DWORD *)(v49 + 460);
                              v147 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
                              if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4)
                                 - *((_DWORD *)v211 + 24) >= v146 )
                              {
LABEL_284:
                                if ( (byte_1C0221742 & 0x40) == 0 )
                                  goto LABEL_50;
                                v148 = *v9;
                                if ( (_WORD)v64 == 2 )
                                {
                                  v149 = IppGetPacketCount(v148, *((_QWORD *)&v147 + 1), v64);
                                  v123 = (int *)v150[2];
                                  v202 = 4;
                                  v199 = v149;
                                  v130 = *(int ***)(*v150 + 16LL);
                                  v196 = 4;
                                  goto LABEL_241;
                                }
                                v200 = IppGetPacketCount(v148, *((_QWORD *)&v147 + 1), v64);
                                LODWORD(v129) = v205;
                                v197 = 4;
                                v194 = v151[2];
                                v191 = 16;
                                v188 = **(int ***)(*v151 + 16LL);
                                v185 = 16;
                                v177 = v205;
LABEL_248:
                                McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                                  v129,
                                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                                  *((unsigned __int16 *)v9 + 28),
                                  v124,
                                  *((_WORD *)v9 + 28),
                                  v177,
                                  0,
                                  0,
                                  v185,
                                  (__int64)v188,
                                  v191,
                                  v194,
                                  v197,
                                  v200,
                                  6);
                                goto LABEL_50;
                              }
                              v62 = a3;
                              v58 = v227;
                            }
                            if ( *((_WORD *)v9 + 28) != 17 )
                              goto LABEL_117;
                            if ( !(unsigned __int8)IppIsFragNeededForNbl(
                                                     v212,
                                                     (unsigned int)(*((_DWORD *)v211 + 23) - v63),
                                                     v64,
                                                     v58) )
                            {
                              v62 = a3;
LABEL_117:
                              if ( !v208 )
                              {
                                if ( (_BYTE)v58 )
                                {
                                  v7[24] = *((_DWORD *)v9 + 13);
                                  *((_WORD *)v7 + 46) = *((_WORD *)v9 + 24);
                                  IppPreparePacketChecksum(v62, v7);
                                  v42 = a3;
                                  IpNlpFastContinueSendLoopbackDatagrams(
                                    0,
                                    v63,
                                    v49,
                                    (int)v9,
                                    a3,
                                    a2,
                                    v7[9],
                                    (__int64)v12,
                                    v7);
                                  v41 = v214;
                                  goto LABEL_53;
                                }
                                IpNlpFastContinueSendDatagrams(0, v63, v49, (_DWORD)v9, v62, v47, a2, v7[9], 0);
                                v41 = v214;
LABEL_52:
                                v42 = a3;
LABEL_53:
                                if ( v209 )
                                {
                                  if ( !v41 )
                                  {
                                    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                                               (__int64)IppControlPool,
                                                                               HIDWORD(KeGetPcr()[1].LockArray));
                                    ExFreeToLookasideListEx(ListIndex, v7);
                                  }
                                  v173 = Entry;
                                  if ( Entry )
                                  {
                                    v174 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                                          (__int64)IppJoinPathArgsPool,
                                                                          HIDWORD(KeGetPcr()[1].LockArray));
                                    ExFreeToLookasideListEx(v174, v173);
                                  }
                                }
                                else
                                {
                                  --*v12;
                                }
                                if ( v41 )
                                  IppSendBatchReturnRequest(v42, v220);
                                goto LABEL_57;
                              }
                              goto LABEL_50;
                            }
                            goto LABEL_284;
                          }
                          if ( (byte_1C0221742 & 0x40) == 0 )
                            goto LABEL_50;
                          v144 = IppGetPacketCount(*v9, v56, v57);
                          v129 = *v211;
                          v130 = *(int ***)(*v211 + 16);
                          if ( v145 != 2 )
                          {
                            v200 = v144;
                            v197 = 14;
                            v194 = v211[2];
                            v191 = 16;
                            v188 = *v130;
                            v185 = 16;
                            v177 = v145;
                            goto LABEL_248;
                          }
                          v123 = (int *)v211[2];
                          v202 = 4;
                          v199 = v144;
                          v196 = 14;
LABEL_241:
                          v193 = 0LL;
                          v190 = 0;
                          v187 = 0LL;
                          v184 = 0;
LABEL_243:
                          v131 = *v130;
                          v182 = *v123;
                          v180 = **v130;
                          v176 = 2;
LABEL_321:
                          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                            (_DWORD)v131,
                            (unsigned int)&TCPIP_SEND_SLOW_PATH,
                            (_DWORD)v123,
                            v124,
                            *((_WORD *)v9 + 28),
                            v176,
                            v180,
                            v182,
                            v184,
                            v187,
                            v190,
                            v193,
                            v196,
                            v199,
                            v202);
                          goto LABEL_50;
                        }
                        if ( (byte_1C0221742 & 0x40) == 0 )
                          goto LABEL_50;
                        v126 = v204;
                        v132 = IppGetPacketCount(*v9, v50, v51);
                        v129 = *v128;
                        v130 = *(int ***)(*v128 + 16);
                        if ( v204 == 2 )
                        {
                          v202 = 4;
                          v199 = v132;
                          v196 = 16;
                          goto LABEL_240;
                        }
                        v200 = v132;
                        v197 = 16;
LABEL_246:
                        v194 = v128[2];
                        v191 = 16;
                        v188 = *v130;
                        v185 = 16;
                        v177 = v126;
                        goto LABEL_248;
                      }
                      goto LABEL_139;
                    }
                    if ( *(_DWORD *)(v47 + 64) == 6 )
                      goto LABEL_78;
                    if ( (unsigned int)v51 > 1 )
                    {
LABEL_139:
                      IppResolveNeighbor(v47, 0LL, 0LL, 0LL);
                      goto LABEL_79;
                    }
                  }
                  else
                  {
                    v54 = *(_DWORD *)(v47 + 24);
                    v227 = 1;
                    if ( v54 == 1 && *((_BYTE *)v9 + 187) )
                      goto LABEL_80;
                  }
                  if ( (byte_1C0221742 & 0x40) == 0 )
                    goto LABEL_50;
                  v126 = v204;
                  v127 = IppGetPacketCount(*v9, v50, v51);
                  v129 = *v128;
                  v130 = *(int ***)(*v128 + 16);
                  if ( v204 == 2 )
                    goto LABEL_239;
                  goto LABEL_244;
                }
                if ( (byte_1C0221742 & 0x40) == 0 )
                  goto LABEL_50;
                if ( v40 == 2 )
                {
                  v164 = IppGetPacketCount(*v9, v34, v33);
                  McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                    *((unsigned __int16 *)v9 + 28),
                    (unsigned int)&TCPIP_SEND_SLOW_PATH,
                    v165,
                    v166,
                    *((_WORD *)v9 + 28),
                    2,
                    v167,
                    v168,
                    0,
                    0LL,
                    0,
                    0LL,
                    12,
                    v164,
                    4);
                  goto LABEL_50;
                }
                if ( v48 )
                  v169 = v48[2];
                else
                  v169 = 0LL;
                v202 = 6;
                v199 = IppGetPacketCount(*v9, v34, v33);
                v196 = 12;
                v193 = v169;
                v190 = v170;
                v187 = v171;
                v184 = v170;
              }
              LOBYTE(v182) = 0;
              LODWORD(v131) = v40;
              LOBYTE(v180) = 0;
              v176 = v40;
              goto LABEL_321;
            }
            v109 = -536854160;
            if ( (unsigned int)(v38 - 1) > 1 )
            {
              v45 = NextHopAndSource;
              v8 = 257;
              goto LABEL_162;
            }
            v45 = -1073741285;
            v8 = 9;
LABEL_161:
            NextHopAndSource = v45;
            goto LABEL_162;
          }
        }
        else if ( v46 != 4 || (*((_BYTE *)v7 + 178) & 0x20) != 0 )
        {
          BYTE4(v225[5]) = 1;
          goto LABEL_41;
        }
LABEL_40:
        BYTE4(v225[5]) = 0;
        goto LABEL_41;
      }
      if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v28 + 8LL) + 20LL) != v28[6] )
        IppValidatePath(v28);
      v69 = (_QWORD *)*((_QWORD *)v7 + 25);
      v70 = **(_QWORD **)(*v69 + 8LL) + 768LL;
      v213 = KfRaiseIrql(2u);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v221 = (volatile signed __int32 *)(v70 + (((*(_DWORD *)(v70 + 8) & (unsigned int)LockArray_high) + 1LL) << 6));
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement(v221);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v70) )
      {
        _InterlockedDecrement(v221);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v70, &LockHandle);
        _InterlockedIncrement(v221);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v71 = v69[21];
      if ( v71 )
      {
        if ( *(_DWORD *)v71 == 1634496585 )
        {
          v72 = *(_QWORD *)(v71 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v72
                                            + (unsigned int)(*(_DWORD *)(v72 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v72 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v72 + 24), 2uLL);
        }
        else if ( *(_DWORD *)v71 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v71 + 4));
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v70 + 8) & (unsigned int)LockArray_high) + 1LL) << 6)
                                                      + v70));
      KeLowerIrql(v213);
      v30 = (char *)(v7 + 52);
      *((_QWORD *)v7 + 26) = v71;
      if ( v71 )
      {
LABEL_132:
        *((_BYTE *)v7 + 176) |= 0x80u;
        goto LABEL_18;
      }
      v116 = -1073741275;
LABEL_172:
      v8 = 293;
      goto LABEL_173;
    }
    if ( v9[5] )
    {
      v30 = (char *)(v7 + 52);
      *((_QWORD *)v7 + 27) = v9[14];
      *((_QWORD *)v7 + 26) = v9[5];
      goto LABEL_18;
    }
    if ( v27 == 6 && !*((_DWORD *)v9 + 18) )
    {
      v81 = v9[14];
      v221 = (volatile signed __int32 *)v81;
      if ( v81 )
      {
        v82 = *(_QWORD **)(v81 + 8);
        v217 = *((_DWORD *)v9 + 34);
        v223 = 0LL;
        if ( !(unsigned __int8)IppCanonicalizeScopeId(*v82, v26, &v217) )
        {
          v116 = -1073741305;
          goto LABEL_173;
        }
        NextHopAndSource = IppValidateRouteLookup(
                             **(_QWORD **)(v81 + 8),
                             *((_QWORD *)v7 + 30),
                             (unsigned int)&v217,
                             *(_QWORD *)(v81 + 8),
                             v81);
        if ( NextHopAndSource >= 0 )
        {
          v83 = *(_QWORD *)(v81 + 8);
          v84 = *((_QWORD *)v7 + 30);
          v219 = 0;
          v85 = *(_QWORD *)v83;
          v86 = RtlCompute37Hash(
                  (unsigned int)g_37HashSeed,
                  v84,
                  *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v83 + 40LL) + 16LL) + 6LL)) | 0x80000000;
          RtlAcquireScalableReadLock((PKSPIN_LOCK)(v85 + 768));
          LOBYTE(v179) = 0;
          v175 = v83;
          v87 = v217;
          PathUnderLock = IppFindPathUnderLock(v85, v86, v84, v217, v175, v81, v179);
          RtlReleaseScalableReadLock(v85 + 768, v219, 0LL);
          *((_QWORD *)v7 + 25) = PathUnderLock;
          v30 = (char *)(v7 + 52);
          if ( PathUnderLock )
          {
            *((_BYTE *)v7 + 176) |= 0x20u;
            NextHopFromPath = IppGetNextHopFromPath(PathUnderLock);
            *(_QWORD *)v30 = NextHopFromPath;
            if ( !NextHopFromPath )
            {
              LODWORD(v9) = (_DWORD)v230;
              v116 = -1073741275;
              v12 = v222;
              goto LABEL_172;
            }
            v90 = (_QWORD *)*((_QWORD *)v7 + 25);
            *((_BYTE *)v7 + 176) |= 0x80u;
            *((_QWORD *)v7 + 27) = *v90;
LABEL_155:
            v9 = v230;
            v21 = (char *)(v7 + 56);
            v12 = v222;
            goto LABEL_18;
          }
          NextHopAndSource = IppFindNextHopAndSource(
                               **((_QWORD **)v221 + 1),
                               *((_QWORD *)v221 + 1),
                               *((_QWORD *)v7 + 30),
                               v87,
                               (__int64)v221,
                               (__int64)(v7 + 52),
                               (__int64)&v223,
                               0LL,
                               0LL);
          if ( NextHopAndSource >= 0 )
          {
            v93 = v223;
            *((_BYTE *)v7 + 176) |= 0xC0u;
            *((_QWORD *)v7 + 27) = v93;
            goto LABEL_155;
          }
          LODWORD(v9) = (_DWORD)v230;
          v12 = v222;
          v8 = 293;
        }
LABEL_174:
        LODWORD(v4) = a3;
        v91 = v212;
        v94 = IppGetPacketCount(v212, v73, v74);
        *(_DWORD *)(v95 + 148) += v94;
        if ( v8 == 293 )
          v8 = 267;
        goto LABEL_163;
      }
      v20 = a3;
    }
    v75 = Entry;
    if ( !Entry )
    {
      v115 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                            (__int64)IppJoinPathArgsPool,
                                            HIDWORD(KeGetPcr()[1].LockArray));
      v75 = ExAllocateFromLookasideListEx(v115);
      Entry = v75;
      if ( !v75 )
      {
        if ( byte_1C0221743 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v74,
            L"join path arguments (IPNG)");
        v116 = -1073741670;
        v8 = 264;
        goto LABEL_173;
      }
    }
    memset(v75, 0, 0x98uLL);
    v76 = (char *)Entry;
    *(_OWORD *)Entry = *(_OWORD *)(v9 + 19);
    *((_QWORD *)v76 + 2) = v9[3];
    *((_DWORD *)v76 + 6) = *((_DWORD *)v9 + 18);
    *((_QWORD *)v76 + 4) = v9[10];
    *(_OWORD *)(v76 + 40) = *((_OWORD *)v9 + 6);
    *((_DWORD *)v76 + 14) = *((_DWORD *)v9 + 34);
    *((_QWORD *)v76 + 8) = *((_QWORD *)v7 + 30);
    *(_OWORD *)(v76 + 72) = *((_OWORD *)v9 + 7);
    *((_QWORD *)v76 + 11) = v9[16];
    NextHopAndSource = IppJoinPath(v20, v76);
    if ( NextHopAndSource >= 0 )
    {
      v77 = (_QWORD *)*((_QWORD *)Entry + 15);
      *((_BYTE *)v7 + 176) |= 0x20u;
      *((_QWORD *)v7 + 25) = v77;
      *((_QWORD *)v7 + 27) = *v77;
      v78 = IppGetNextHopFromPath(v77);
      v30 = (char *)(v7 + 52);
      *((_QWORD *)v7 + 26) = v78;
      if ( !v78 )
      {
        v116 = -1073741275;
LABEL_173:
        NextHopAndSource = v116;
        goto LABEL_174;
      }
      goto LABEL_132;
    }
    goto LABEL_174;
  }
  if ( v6
    || (v97 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)IppControlPool,
                                             HIDWORD(KeGetPcr()[1].LockArray)),
        (v7 = (int *)ExAllocateFromLookasideListEx(v97)) != 0LL) )
  {
    v209 = 1;
    goto LABEL_6;
  }
  if ( byte_1C0221743 < 0 )
    McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v99, L"control (IPNG)");
  *(_DWORD *)(v212 + 140) = -1073741670;
  if ( (byte_1C0221746 & 0x40) != 0 || byte_1C02218C0 )
    IppLogSendDatagramsDiscard(v4, (_DWORD)v9, 0, v212, 264, -536854176);
  LOBYTE(v98) = 1;
  NetioDereferenceNetBufferListChain(v212, v98);
LABEL_57:
  KeLowerIrql(v210);
}
