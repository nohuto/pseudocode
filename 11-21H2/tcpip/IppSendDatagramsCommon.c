/*
 * XREFs of IppSendDatagramsCommon @ 0x1C0031AE0
 * Callers:
 *     IppSendDirect @ 0x1C0003700 (IppSendDirect.c)
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     IpNlpFastSendDatagram @ 0x1C002B380 (IpNlpFastSendDatagram.c)
 *     UdpSendMessagesOnPath @ 0x1C002CED0 (UdpSendMessagesOnPath.c)
 *     TcpTcbHeaderSend @ 0x1C002E9F0 (TcpTcbHeaderSend.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C003EAFC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     TcpPtoTimeout @ 0x1C0064A24 (TcpPtoTimeout.c)
 *     InetSendDatagramsOnPathAf @ 0x1C0068530 (InetSendDatagramsOnPathAf.c)
 *     IppSendControl @ 0x1C0089E24 (IppSendControl.c)
 *     IpNlpSendDatagrams @ 0x1C008A9A0 (IpNlpSendDatagrams.c)
 *     IppInspectInjectTlSend @ 0x1C00D0460 (IppInspectInjectTlSend.c)
 *     IppInspectInjectRawSend @ 0x1C017AE40 (IppInspectInjectRawSend.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C019FCA0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A058C (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01A83D0 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     IpNlpFastContinueSendDatagrams @ 0x1C002B7A0 (IpNlpFastContinueSendDatagrams.c)
 *     IppProcessSessionState @ 0x1C0031530 (IppProcessSessionState.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00327D0 (IppInspectLocalDatagramsOut.c)
 *     IppPacketizeDatagrams @ 0x1C00332E0 (IppPacketizeDatagrams.c)
 *     IppPreparePacketChecksum @ 0x1C0033F50 (IppPreparePacketChecksum.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C003F210 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     IppJoinPath @ 0x1C0050200 (IppJoinPath.c)
 *     IppFindPathUnderLock @ 0x1C00517AC (IppFindPathUnderLock.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     IppCanonicalizeScopeId @ 0x1C0067088 (IppCanonicalizeScopeId.c)
 *     IppValidateRouteLookup @ 0x1C0067598 (IppValidateRouteLookup.c)
 *     IppGetNextHopFromPath @ 0x1C0068974 (IppGetNextHopFromPath.c)
 *     IppResolveNeighbor @ 0x1C0068F24 (IppResolveNeighbor.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C006BBC4 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppProcessRawData @ 0x1C0089954 (IppProcessRawData.c)
 *     IppCompleteAndFreePacketList @ 0x1C008BBA8 (IppCompleteAndFreePacketList.c)
 *     IppCleanupSendState @ 0x1C008C4A8 (IppCleanupSendState.c)
 *     IppGetPacketCount @ 0x1C00AAD04 (IppGetPacketCount.c)
 *     IppProcessAncillaryData @ 0x1C00AADF4 (IppProcessAncillaryData.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C00AD5C8 (WfpAleQueryOrInsertEndpointHandle.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindNextHopAndSource @ 0x1C0175A2C (IppFindNextHopAndSource.c)
 *     IppValidatePath @ 0x1C0178A2C (IppValidatePath.c)
 *     IppIsFragNeededForNbl @ 0x1C017AFF0 (IppIsFragNeededForNbl.c)
 *     IppLogSendDatagramsDiscard @ 0x1C017B01C (IppLogSendDatagramsDiscard.c)
 *     McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer @ 0x1C017BC04 (McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer.c)
 *     IppBatchSendPacket @ 0x1C018373C (IppBatchSendPacket.c)
 *     IppSendBatchAllocatedRequest @ 0x1C0183B50 (IppSendBatchAllocatedRequest.c)
 *     IppSendBatchReturnRequest @ 0x1C0183BAC (IppSendBatchReturnRequest.c)
 */

void IppSendDatagramsCommon(__int64 a1, char a2, __int64 a3, __int64 a4, ...)
{
  __int64 v4; // r12
  char v6; // r15
  PSLIST_ENTRY v7; // rsi
  int v8; // r13d
  _QWORD *v9; // rbx
  KIRQL v10; // al
  __int64 v11; // rdx
  int *v12; // r14
  __int64 v13; // rcx
  char v14; // al
  char v15; // al
  int v16; // r15d
  _SLIST_ENTRY **v17; // rax
  const void *v18; // rdx
  __int64 v19; // r15
  _SLIST_ENTRY *v20; // r12
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // r9d
  __int64 v24; // rdx
  _SLIST_ENTRY *Next; // rdx
  int v26; // eax
  _DWORD *v27; // r8
  _SLIST_ENTRY *v28; // rax
  PSLIST_ENTRY v29; // r15
  __int64 v30; // r10
  _SLIST_ENTRY *v31; // rcx
  __int64 v32; // r9
  __int64 Next_high; // rdx
  __int64 v34; // r8
  __int64 v35; // rax
  unsigned __int8 v36; // cl
  int v37; // eax
  int v38; // eax
  __int64 v39; // r9
  unsigned __int16 v40; // r13
  char v41; // di
  __int64 v42; // rdx
  __int64 v43; // r15
  int v44; // r11d
  __int64 v45; // r15
  __int64 v46; // r10
  __int64 v47; // r13
  __int64 v48; // rdx
  __int64 v49; // r8
  int v50; // eax
  unsigned __int64 v51; // rcx
  int v52; // eax
  __int64 v53; // r12
  __int64 v54; // rdx
  __int64 v55; // r8
  unsigned __int8 v56; // dl
  __int64 v57; // r8
  __int64 v58; // rcx
  int v59; // r12d
  int v60; // r10d
  __int64 v61; // r11
  int v62; // eax
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // r8
  __int64 v66; // rax
  bool v67; // zf
  PSLIST_ENTRY v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // r8
  _QWORD *v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // r8
  __int64 v75; // rdx
  __int64 v76; // rax
  __int64 v77; // r15
  _QWORD *v78; // rcx
  __int64 v79; // rbx
  __int64 v80; // r12
  unsigned int v81; // r13d
  KIRQL v82; // al
  unsigned int LockArray_high; // r15d
  KIRQL v84; // r14
  unsigned int v85; // ebx
  __int64 PathUnderLock; // r13
  __int64 v87; // rax
  _QWORD *v88; // rax
  __int64 NextHopFromPath; // rax
  int v90; // r11d
  __int64 v91; // rdi
  __int64 v92; // rdx
  int v93; // eax
  __int64 v94; // r9
  char v95; // r10
  __int64 v96; // r15
  __int64 v97; // rdx
  __int64 v98; // r8
  char PacketCount; // al
  int v100; // ecx
  int v101; // r8d
  int v102; // r9d
  char v103; // al
  int v104; // ecx
  int v105; // r8d
  int v106; // r9d
  int v107; // r10d
  int v108; // r10d
  char v109; // al
  int v110; // ecx
  int v111; // r8d
  int v112; // r9d
  int v113; // r10d
  __int64 v114; // rax
  __int64 v115; // r15
  PSLIST_ENTRY v116; // rax
  SIZE_T v117; // rax
  _SLIST_ENTRY *v118; // rax
  unsigned __int8 NetBufferListTrafficClass; // al
  char v120; // al
  int v121; // ecx
  int v122; // r8d
  int v123; // r9d
  char v124; // al
  int v125; // r8d
  int v126; // r9d
  __int64 v127; // rcx
  char v128; // r15
  char v129; // al
  int *v130; // r11
  __int64 *v131; // r10
  __int64 v132; // rcx
  __int64 *v133; // rdx
  int v134; // eax
  __int64 v135; // rcx
  int v136; // r8d
  __int64 *v137; // r10
  char v138; // al
  __int64 *v139; // r10
  char v140; // al
  int *v141; // r10
  __int64 *v142; // r11
  char v143; // al
  int v144; // r8d
  int v145; // r9d
  int *v146; // r10
  int **v147; // r11
  int *v148; // rcx
  int **v149; // rdx
  _DWORD *v150; // rdi
  char v151; // al
  int v152; // r8d
  int v153; // r10d
  __int64 *v154; // r11
  char v155; // al
  __int64 *v156; // r11
  __int64 v157; // r8
  unsigned __int128 v158; // rax
  int *v159; // rdi
  char v160; // al
  int v161; // r10d
  __int64 v162; // r11
  __int64 v163; // rax
  __int64 v164; // rax
  unsigned __int16 v165; // cx
  __int64 v166; // rax
  char v167; // al
  unsigned __int16 v168; // r10
  __int64 v169; // r11
  char v170; // al
  __int64 *v171; // r11
  char v172; // al
  __int64 *v173; // r11
  char v174; // al
  int v175; // r8d
  int v176; // r9d
  char v177; // r10
  char v178; // r11
  __int64 v179; // rdi
  __int64 v180; // r11
  int v181; // r10d
  __int64 ListIndex; // rbx
  __int64 v183; // rbx
  __int64 v184; // [rsp+20h] [rbp-E0h]
  __int64 v185; // [rsp+20h] [rbp-E0h]
  char v186[8]; // [rsp+28h] [rbp-D8h]
  char v187; // [rsp+28h] [rbp-D8h]
  char v188; // [rsp+28h] [rbp-D8h]
  char v189; // [rsp+28h] [rbp-D8h]
  int v190[2]; // [rsp+30h] [rbp-D0h]
  int v191; // [rsp+30h] [rbp-D0h]
  int v192; // [rsp+30h] [rbp-D0h]
  __int64 v193; // [rsp+38h] [rbp-C8h]
  char v194; // [rsp+38h] [rbp-C8h]
  int v195; // [rsp+38h] [rbp-C8h]
  void *v196; // [rsp+40h] [rbp-C0h]
  int v197; // [rsp+40h] [rbp-C0h]
  int v198; // [rsp+40h] [rbp-C0h]
  int v199; // [rsp+48h] [rbp-B8h]
  __int64 v200; // [rsp+48h] [rbp-B8h]
  __int64 v201; // [rsp+48h] [rbp-B8h]
  int *v202; // [rsp+48h] [rbp-B8h]
  int v203; // [rsp+50h] [rbp-B0h]
  int v204; // [rsp+50h] [rbp-B0h]
  __int64 v205; // [rsp+58h] [rbp-A8h]
  __int64 v206; // [rsp+58h] [rbp-A8h]
  __int64 v207; // [rsp+58h] [rbp-A8h]
  char v208; // [rsp+60h] [rbp-A0h]
  char v209; // [rsp+60h] [rbp-A0h]
  char v210; // [rsp+68h] [rbp-98h]
  char v211; // [rsp+68h] [rbp-98h]
  char v212; // [rsp+68h] [rbp-98h]
  char v213; // [rsp+70h] [rbp-90h]
  char v214; // [rsp+70h] [rbp-90h]
  __int16 v215; // [rsp+80h] [rbp-80h]
  __int16 v216; // [rsp+80h] [rbp-80h]
  int NextHopAndSource; // [rsp+84h] [rbp-7Ch]
  unsigned int v218; // [rsp+84h] [rbp-7Ch]
  char v219; // [rsp+88h] [rbp-78h]
  char v220; // [rsp+89h] [rbp-77h]
  KIRQL v221; // [rsp+8Ah] [rbp-76h]
  __int64 v222; // [rsp+90h] [rbp-70h]
  __int64 v223; // [rsp+98h] [rbp-68h]
  int *v224; // [rsp+A0h] [rbp-60h]
  __int64 v225; // [rsp+A0h] [rbp-60h]
  char v226; // [rsp+A8h] [rbp-58h]
  PSLIST_ENTRY ListEntry; // [rsp+B0h] [rbp-50h]
  unsigned int v228; // [rsp+BCh] [rbp-44h] BYREF
  unsigned int v229; // [rsp+C0h] [rbp-40h]
  __int64 v230; // [rsp+C8h] [rbp-38h]
  __int64 v231; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v232; // [rsp+D8h] [rbp-28h]
  _SLIST_ENTRY *v233; // [rsp+E0h] [rbp-20h]
  _QWORD v234[20]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int8 v235; // [rsp+1A0h] [rbp+A0h]
  _QWORD *v238; // [rsp+1C0h] [rbp+C0h] BYREF
  va_list va; // [rsp+1C0h] [rbp+C0h]
  va_list va1; // [rsp+1C8h] [rbp+C8h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v238 = va_arg(va1, _QWORD *);
  v4 = a3;
  NextHopAndSource = 0;
  v220 = 0;
  v6 = 0;
  v235 = 0;
  v226 = 0;
  ListEntry = 0LL;
  v7 = 0LL;
  memset(v234, 0, 0x68uLL);
  v232 = 0LL;
  v8 = 293;
  v219 = 0;
  v9 = v238;
  v222 = *v238;
  v10 = KfRaiseIrql(2u);
  LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
  v221 = v10;
  v229 = v11;
  v12 = (int *)*((_QWORD *)SendPerProcessorState + v11);
  v224 = v12;
  if ( *((_BYTE *)v9 + 188) )
  {
    v6 = 0;
    v7 = (PSLIST_ENTRY)IppSendBatchAllocatedRequest(v4);
    if ( v7 )
      v6 = v95;
    v226 = v6;
  }
  v13 = *v12;
  if ( (int)v13 < 3 )
  {
    if ( !v6 )
      v7 = (PSLIST_ENTRY)&v12[82 * v13 + 2];
    *v12 = v13 + 1;
    ListEntry = (PSLIST_ENTRY)&v12[38 * v13 + 248];
LABEL_6:
    memset(v7, 0, 0x148uLL);
    LOBYTE(v7[11].Next) |= 0x10u;
    v14 = (*((_BYTE *)&v7[5].Next + 8) ^ (2 * a2)) & 4;
    HIDWORD(v7[2].Next) = -1;
    *((_BYTE *)&v7[5].Next + 8) ^= v14;
    v15 = BYTE1(v7[11].Next) & 0xF7;
    *((_DWORD *)&v7[2].Next + 2) = 255;
    *((_DWORD *)&v7[6].Next + 3) = -1;
    *((_QWORD *)&v7->Next + 1) = v222;
    BYTE1(v7[11].Next) = v15 | (2 * (a2 & 4 | 0x20));
    BYTE2(v7[11].Next) ^= (BYTE2(v7[11].Next) ^ (2 * a2)) & 0x40;
    BYTE2(v7[11].Next) ^= (BYTE2(v7[11].Next) ^ (4 * *((_BYTE *)v9 + 184))) & 4;
    v16 = *(unsigned __int16 *)(v4 + 28);
    v215 = *(_WORD *)(v4 + 28);
    v17 = (_SLIST_ENTRY **)v9[2];
    if ( v17 )
    {
      *(_SLIST_ENTRY **)((char *)&v7[11].Next + 4) = *v17;
      *((_DWORD *)&v7[11].Next + 3) = *((_DWORD *)v9 + 15);
    }
    else
    {
      NextHopAndSource = IppProcessRawData(v4, v9, v7);
      v44 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v8 = 269;
        v108 = -536854175;
        goto LABEL_147;
      }
      v219 = 1;
      if ( (byte_1C0219082 & 0x40) != 0 )
      {
        PacketCount = IppGetPacketCount(*v9, v73, v74);
        if ( v16 == 2 )
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
            *((unsigned __int16 *)v9 + 28),
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v101,
            v102,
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
            v100,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v101,
            v102,
            *((_WORD *)v9 + 28),
            v16,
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
    v18 = (const void *)v9[18];
    if ( !v18 )
      v18 = *(const void **)(v9[4] + 16LL);
    v19 = a3;
    v20 = v7 + 14;
    memmove(&v7[14], v18, *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL));
    if ( *((_DWORD *)v9 + 18) )
    {
      v219 = 1;
      if ( (byte_1C0219082 & 0x40) != 0 )
      {
        v103 = IppGetPacketCount(*v9, v21, v22);
        if ( v107 == 2 )
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
            *((unsigned __int16 *)v9 + 28),
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v105,
            v106,
            *((_WORD *)v9 + 28),
            2,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            21,
            v103,
            4);
        else
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
            v104,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v105,
            v106,
            *((_WORD *)v9 + 28),
            v107,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            21,
            v103,
            6);
      }
      LOBYTE(v23) = 1;
      NextHopAndSource = IppProcessAncillaryData(a3, v9[10], *((_DWORD *)v9 + 18), v23, (__int64)v7);
      v44 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        LODWORD(v4) = a3;
        v8 = 268;
        v108 = -536854174;
        goto LABEL_147;
      }
    }
    v24 = v9[3];
    if ( v24 )
    {
      v232 = v9[3];
      NextHopAndSource = IppProcessSessionState(a3, v24, (__int64)v7);
      v44 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        LODWORD(v4) = a3;
        v8 = 270;
        v108 = -536854173;
LABEL_147:
        v91 = v222;
LABEL_148:
        if ( (byte_1C0219086 & 0x40) != 0 || byte_1C02191B8 )
        {
          IppLogSendDatagramsDiscard(v4, (_DWORD)v9, (_DWORD)v7, v91, v8, v108);
          v44 = NextHopAndSource;
        }
        *(_DWORD *)(v91 + 140) = v44;
        IppCleanupSendState(v7);
        LOBYTE(v92) = 1;
        IppCompleteAndFreePacketList(v7, v92);
        v41 = v226;
        goto LABEL_52;
      }
    }
    if ( *((_DWORD *)v9 + 42) )
    {
      v219 = 1;
      if ( (byte_1C0219082 & 0x40) != 0 )
      {
        v109 = IppGetPacketCount(*v9, v24, v22);
        if ( v113 == 2 )
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
            *((unsigned __int16 *)v9 + 28),
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v111,
            v112,
            *((_WORD *)v9 + 28),
            2,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            22,
            v109,
            4);
        else
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
            v110,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v111,
            v112,
            *((_WORD *)v9 + 28),
            v113,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            22,
            v109,
            6);
      }
      NextHopAndSource = IppProcessAncillaryData(a3, v9[22], *((_DWORD *)v9 + 42), 0, (__int64)v7);
      v44 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        LODWORD(v4) = a3;
        v8 = 268;
        v108 = -536854172;
        goto LABEL_147;
      }
    }
    Next = v7[15].Next;
    if ( !Next )
    {
      v7[15].Next = v20;
      Next = v7 + 14;
    }
    v26 = *((unsigned __int16 *)v9 + 28);
    LODWORD(v7[2].Next) = v26;
    v27 = (_DWORD *)v9[4];
    *((_QWORD *)&v7[12].Next + 1) = v27;
    if ( v27 )
    {
      *((_QWORD *)&v7[13].Next + 1) = *(_QWORD *)v27;
      v28 = (_SLIST_ENTRY *)v9[5];
      if ( v28 )
      {
        v29 = v7 + 13;
        v7[13].Next = v28;
LABEL_18:
        if ( (BYTE1(v7[11].Next) & 0x10) != 0 && LODWORD(v29->Next->Next) == 1701736521 )
        {
          v117 = RtlCompareMemory(
                   &v29->Next[8].Next + 1,
                   v7[15].Next,
                   *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL));
          v69 = *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL);
          if ( v117 != v69 )
          {
            v90 = -1073741811;
            goto LABEL_143;
          }
        }
        if ( WORD1(v7[3].Next) || LOWORD(v7[3].Next) )
        {
          v75 = *((_QWORD *)&v29->Next->Next + 1);
          v76 = *(_QWORD *)(*v9 + 160LL);
          if ( v76 && (v76 & 0x40000000) == 0 && (*(_DWORD *)(v75 + 844) & 0xC) != 4 )
          {
            LODWORD(v4) = a3;
            v44 = -1073741637;
            v8 = 266;
            v108 = -536854162;
            goto LABEL_146;
          }
          if ( *(_QWORD *)(*v9 + 320LL) && (*(_DWORD *)(v75 + 900) & 3) != 1 )
          {
            LODWORD(v4) = a3;
            v44 = -1073741637;
            v8 = 266;
            v108 = -536854161;
            goto LABEL_146;
          }
        }
        v30 = *((_QWORD *)&v7[13].Next + 1);
        v31 = v29->Next;
        v32 = **(_QWORD **)(v30 + 8);
        v7[12].Next = (_SLIST_ENTRY *)v32;
        if ( LODWORD(v31->Next) == 1701736521 )
        {
          Next_high = HIDWORD(v31[2].Next);
        }
        else if ( LODWORD(v31->Next) == 1634496585 )
        {
          Next_high = *((unsigned int *)&v31[1].Next + 2);
        }
        else
        {
          Next_high = 3LL;
        }
        *((_DWORD *)&v7[15].Next + 2) = Next_high;
        v34 = *((unsigned __int16 *)v9 + 28);
        if ( *((_WORD *)v9 + 32) && (_WORD)v34 == 6 )
          *((_BYTE *)&v7[5].Next + 9) |= 1u;
        v35 = *((_QWORD *)&v7[12].Next + 1);
        if ( v35 && (*(_BYTE *)(v35 + 40) & 0x10) != 0 )
        {
          *((_BYTE *)&v7[5].Next + 8) &= ~4u;
          *((_BYTE *)&v7[5].Next + 9) |= 8u;
        }
        if ( HIDWORD(v7[2].Next) == -1 )
        {
          if ( (_DWORD)Next_high == 3 )
          {
            HIDWORD(v7[2].Next) = 1;
          }
          else
          {
            v36 = *(_BYTE *)(*((_QWORD *)&v31->Next + 1) + 464LL);
            if ( !v36 )
              v36 = *(_BYTE *)(v32 + 65);
            HIDWORD(v7[2].Next) = v36;
          }
        }
        if ( *((_DWORD *)&v7[2].Next + 2) == 255 )
          *((_DWORD *)&v7[2].Next + 2) = 0;
        if ( *((_BYTE *)v9 + 186) )
        {
          v4 = a3;
          goto LABEL_45;
        }
        v234[0] = v30;
        v234[1] = v20;
        LODWORD(v234[2]) = *((_DWORD *)&v7[15].Next + 2);
        v234[3] = v29->Next;
        v234[4] = *((_QWORD *)&v29->Next->Next + 1);
        if ( LODWORD(v29->Next->Next) == 1701736521 )
          v37 = *((_DWORD *)&v29->Next[1].Next[1].Next + 2);
        else
          v37 = 0;
        LODWORD(v234[5]) = v37;
        if ( LODWORD(v29->Next->Next) != 1634496585 )
          goto LABEL_40;
        v62 = *((_DWORD *)&v7[15].Next + 2);
        if ( v62 == 3 )
        {
          v67 = (BYTE2(v7[11].Next) & 0x10) == 0;
        }
        else
        {
          if ( v62 != 4 )
            goto LABEL_96;
          v67 = (BYTE2(v7[11].Next) & 0x20) == 0;
        }
        if ( v67 )
        {
LABEL_40:
          BYTE4(v234[5]) = 0;
          goto LABEL_41;
        }
LABEL_96:
        BYTE4(v234[5]) = 1;
LABEL_41:
        v234[7] = *((_QWORD *)&v7[12].Next + 1);
        LODWORD(v234[8]) = *((_DWORD *)v9 + 34);
        v234[9] = v9[10];
        LODWORD(v234[10]) = *((_DWORD *)v9 + 18);
        v234[11] = v7[4].Next;
        LODWORD(v234[12]) = *((_DWORD *)&v7[2].Next + 3);
        BYTE4(v234[10]) = LODWORD(v7[2].Next) == 6 && v9[2];
        v4 = a3;
        v234[6] = *((_QWORD *)&v7->Next + 1);
        v38 = IppInspectLocalDatagramsOut(
                *(unsigned int *)(a3 + 24),
                v234,
                LODWORD(v7[2].Next),
                a4,
                (char *)&v7[11].Next + 4,
                *((_DWORD *)&v7[11].Next + 3));
        if ( v38 < 1 )
        {
LABEL_45:
          if ( (BYTE2(v7[11].Next) & 2) == 0 )
          {
            v39 = *((_QWORD *)&v7->Next + 1);
            if ( *(_QWORD *)(v39 + 168) )
            {
              v118 = v29->Next;
              LOBYTE(v238) = 0;
              NetBufferListTrafficClass = NetioQueryNetBufferListTrafficClass(
                                            v39,
                                            *(unsigned int *)(*(_QWORD *)(*((_QWORD *)&v118->Next + 1) + 48LL) + 28LL),
                                            (_QWORD **)va);
              if ( !(_BYTE)v238 )
              {
                BYTE2(v7[11].Next) |= 2u;
                *((_DWORD *)&v7[2].Next + 2) = NetBufferListTrafficClass;
              }
            }
            if ( (BYTE2(v7[11].Next) & 2) == 0 )
              goto LABEL_48;
          }
          v219 = 1;
          if ( (byte_1C0219082 & 0x40) != 0 )
          {
            v40 = v215;
            v120 = IppGetPacketCount(*v9, Next_high, v34);
            if ( v215 == 2 )
              McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                *((unsigned __int16 *)v9 + 28),
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                v122,
                v123,
                *((_WORD *)v9 + 28),
                2,
                0,
                0,
                0,
                0LL,
                0,
                0LL,
                23,
                v120,
                4);
            else
              McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                v121,
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                v122,
                v123,
                *((_WORD *)v9 + 28),
                v215,
                0,
                0,
                0,
                0LL,
                0,
                0LL,
                23,
                v120,
                6);
          }
          else
          {
LABEL_48:
            v40 = v215;
          }
          if ( !*((_BYTE *)v9 + 185) )
            goto LABEL_50;
          if ( (*(_DWORD *)(*((_QWORD *)&v7->Next + 1) + 136LL) & 0x400000) != 0 )
          {
            if ( (byte_1C0219082 & 0x40) == 0 )
              goto LABEL_50;
            v124 = IppGetPacketCount(*v9, Next_high, v34);
            if ( v40 == 2 )
            {
              McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                *((unsigned __int16 *)v9 + 28),
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                v125,
                v126,
                *((_WORD *)v9 + 28),
                2,
                0,
                0,
                0,
                0LL,
                0,
                0LL,
                24,
                v124,
                4);
              goto LABEL_50;
            }
            v213 = 6;
            v210 = v124;
            v208 = 24;
            v205 = 0LL;
            v203 = 0;
            v200 = 0LL;
            v197 = 0;
          }
          else
          {
            v45 = v9[5];
            v46 = v9[4];
            v225 = v46;
            if ( v45 && v46 )
            {
              v47 = *(_QWORD *)(v45 + 8);
              v48 = 0x346DC5D63886594BLL;
              v49 = 0x624DD2F1A9FBE77LL;
              if ( *(_DWORD *)v45 == 1701736521 )
              {
                v50 = *(_DWORD *)(v45 + 36);
                if ( v50 != 1 )
                {
                  if ( v50 == 3 && *(_DWORD *)(v45 + 64) == 6 && *(int *)(v4 + 19696) >= 1 )
                  {
                    v127 = *(_QWORD *)(*(_QWORD *)v46 + 8LL);
                    if ( v47 == v127
                      && (*(_BYTE *)(v127 + 410) & 8) == 0
                      && *(_DWORD *)(v47 + 40) <= 1u
                      && HIDWORD(v7[2].Next) )
                    {
                      goto LABEL_68;
                    }
                  }
                  if ( (byte_1C0219082 & 0x40) == 0 )
                    goto LABEL_50;
                  v128 = v215;
                  v129 = IppGetPacketCount(*v9, 0x346DC5D63886594BLL, 0x624DD2F1A9FBE77LL);
                  v132 = *v131;
                  v133 = *(__int64 **)(*v131 + 16);
                  if ( v215 == 2 )
                  {
LABEL_233:
                    v213 = 4;
                    v210 = v129;
                    v208 = 12;
                    goto LABEL_234;
                  }
LABEL_237:
                  v211 = v129;
                  v209 = 12;
                  v206 = (__int64)v130;
                  goto LABEL_239;
                }
                v48 = *(unsigned int *)(v45 + 64);
                v51 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                v49 = (unsigned int)(*(_DWORD *)(v45 + 64) - 5);
                if ( *(_DWORD *)(v45 + 64) == 5 )
                {
                  if ( (unsigned int)(v51 - *(_DWORD *)(v45 + 32)) <= *(_DWORD *)(v47 + 452) )
                  {
LABEL_67:
                    *(_DWORD *)(v45 + 28) = v51;
LABEL_68:
                    v52 = *(_DWORD *)(v45 + 36);
LABEL_69:
                    if ( !v232 )
                      goto LABEL_70;
                    if ( v52 == 1 )
                    {
                      if ( (*(_BYTE *)(v232 + 45) & 0x10) != 0 )
                        goto LABEL_70;
                    }
                    else if ( v52 == 3 && (*(_BYTE *)(v232 + 45) & 0x20) != 0 )
                    {
LABEL_70:
                      v53 = 18LL * (v215 & 1);
                      if ( !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation
                                                                              + v53
                                                                              + 10))
                        || *(_DWORD *)v9[5] == 1634496585
                        && !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation
                                                                              + v53
                                                                              + 8)) )
                      {
                        if ( (byte_1C0219082 & 0x40) == 0 )
                          goto LABEL_50;
                        v128 = v215;
                        v172 = IppGetPacketCount(*v9, v54, v55);
                        v132 = *v173;
                        v133 = *(__int64 **)(*v173 + 16);
                        if ( v215 == 2 )
                        {
                          v213 = 4;
                          v210 = v172;
                          v208 = 11;
                          goto LABEL_257;
                        }
                        v211 = v172;
                        v209 = 11;
                        v206 = (__int64)v141;
                        goto LABEL_239;
                      }
                      v56 = v235;
                      if ( !v235 )
                      {
                        if ( *(_DWORD *)(*(_QWORD *)(v47 + 48) + 20LL) != 6 )
                        {
                          if ( (byte_1C0219082 & 0x40) == 0 )
                            goto LABEL_50;
                          v128 = v215;
                          v140 = IppGetPacketCount(*v9, v235, v55);
                          v132 = *v142;
                          v133 = *(__int64 **)(*v142 + 16);
                          if ( v215 != 2 )
                          {
                            v211 = v140;
                            v209 = 25;
                            v206 = (__int64)v141;
                            goto LABEL_239;
                          }
                          v213 = 4;
                          v210 = v140;
                          v208 = 25;
                          goto LABEL_257;
                        }
                        if ( *((_WORD *)v9 + 28) == 6 )
                        {
                          if ( (*(_BYTE *)(v47 + 128) & 0x20) == 0 )
                          {
                            if ( (byte_1C0219082 & 0x40) != 0 )
                            {
                              v143 = IppGetPacketCount(*v9, v235, v55);
                              v148 = *v147;
                              v149 = (int **)*((_QWORD *)*v147 + 2);
                              if ( v215 == 2 )
                              {
                                v148 = *v149;
                                v214 = 4;
                                v212 = v143;
                                v207 = 0LL;
                                v204 = 0;
                                v202 = 0LL;
                                v198 = 0;
                                v195 = *v146;
                                v192 = **v149;
                                v189 = 2;
                              }
                              else
                              {
                                v214 = 6;
                                v144 = 16;
                                v212 = v143;
                                v207 = (__int64)v146;
                                v204 = 16;
                                v202 = *v149;
                                v198 = 16;
                                LOBYTE(v195) = 0;
                                LOBYTE(v192) = 0;
                                v189 = v215;
                              }
                              McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                                (_DWORD)v148,
                                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                                v144,
                                v145,
                                6,
                                v189,
                                v192,
                                v195,
                                v198,
                                (__int64)v202,
                                v204,
                                v207,
                                1,
                                v212,
                                v214);
                            }
                            goto LABEL_50;
                          }
                        }
                        else if ( (*(_BYTE *)(v47 + 411) & 4) == 0 )
                        {
                          if ( (byte_1C0219082 & 0x40) == 0 )
                            goto LABEL_50;
                          v128 = v215;
                          v150 = *(_DWORD **)(v225 + 16);
                          v151 = IppGetPacketCount(*v9, v235, v55);
                          v132 = *v154;
                          v133 = *(__int64 **)(*v154 + 16);
                          if ( v215 == 2 )
                          {
                            McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                              *v133,
                              (unsigned int)&TCPIP_SEND_SLOW_PATH,
                              v152,
                              v126,
                              v153,
                              2,
                              *(_DWORD *)*v133,
                              *v150,
                              0,
                              0LL,
                              0,
                              0LL,
                              2,
                              v151,
                              4);
                            goto LABEL_50;
                          }
                          v136 = v153;
                          v211 = v151;
                          v209 = 2;
                          v206 = (__int64)v150;
                          goto LABEL_242;
                        }
                      }
                      if ( !*(_DWORD *)(v47 + 432) )
                      {
                        v57 = v222;
                        if ( v222
                          && !*(_QWORD *)v222
                          && !*(_QWORD *)(v222 + 112)
                          && *(_QWORD *)(v222 + 8)
                          && !*(_DWORD *)(v222 + 140) )
                        {
                          v58 = a3;
                          v59 = *((unsigned __int8 *)&AddressFamilyInformation + v53 + 2);
                          v60 = *(unsigned __int16 *)(a3 + 28);
                          v216 = *(_WORD *)(a3 + 28);
                          if ( !v235 )
                          {
                            v61 = v225;
                            if ( *(_DWORD *)(v225 + 92) < *(_DWORD *)(*(_QWORD *)(v45 + 16) + 84LL) )
                            {
                              if ( (int *)a3 != &Ipv4Global || (v157 = 240LL, (*(_BYTE *)(v225 + 40) & 8) != 0) )
                                v157 = *(unsigned int *)(v47 + 460);
                              v158 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
                              if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4)
                                 - *(_DWORD *)(v225 + 96) >= (unsigned int)v157 )
                              {
LABEL_277:
                                if ( (byte_1C0219082 & 0x40) == 0 )
                                  goto LABEL_50;
                                v159 = *(int **)(v61 + 16);
                                v160 = IppGetPacketCount(*v9, *((_QWORD *)&v158 + 1), v157);
                                v133 = *(__int64 **)(*(_QWORD *)v162 + 16LL);
                                if ( v161 == 2 )
                                {
                                  v213 = 4;
                                  v210 = v160;
                                  v208 = 4;
LABEL_235:
                                  v205 = 0LL;
                                  v203 = 0;
                                  v200 = 0LL;
                                  v197 = 0;
                                  v134 = *v159;
                                  goto LABEL_236;
                                }
                                LODWORD(v132) = v161;
                                v211 = v160;
                                v209 = 4;
                                goto LABEL_244;
                              }
                              v58 = a3;
                              v57 = v222;
                              v56 = v235;
                            }
                            if ( *((_WORD *)v9 + 28) != 17 )
                              goto LABEL_85;
                            if ( (unsigned __int8)IppIsFragNeededForNbl(
                                                    v57,
                                                    (unsigned int)(*(_DWORD *)(v225 + 92) - v59)) )
                              goto LABEL_277;
                            goto LABEL_108;
                          }
                          v63 = v9[1];
                          v64 = 0LL;
                          v223 = v63;
                          v218 = 0;
                          if ( !v63 || (*(_DWORD *)(v63 + 48) & 0x200000) != 0 )
                            goto LABEL_109;
                          v65 = 16LL;
                          if ( (*(_DWORD *)(v63 + 52) & 0x2000) != 0 )
                          {
                            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v63 + 448) + 496LL));
                            v199 = 0;
                            v196 = &TlShimNblEventNotifyFn;
                            v193 = 0LL;
                            if ( v60 != 2 )
                              LOWORD(v65) = 18;
                            *(_QWORD *)v190 = 0LL;
                            *(_QWORD *)v186 = 0LL;
                            v184 = 5LL;
                            v163 = FwppNetBufferListAssociateContext(1LL, v222, v65);
                            LOWORD(v60) = v216;
                            if ( v163 )
                            {
                              v218 = v163;
                              v64 = (unsigned int)v163;
                              if ( (_DWORD)v163 )
                                goto LABEL_296;
                            }
                            else
                            {
                              v64 = 0LL;
                            }
                            v65 = 16LL;
                          }
                          v66 = v223;
                          if ( (*(_DWORD *)(v223 + 48) & 0x2000000) == 0
                            || (v66 = v223, (*(_DWORD *)(v223 + 52) & 0x2000) != 0) && *(_DWORD *)(v223 + 40) != 17 )
                          {
LABEL_106:
                            if ( (*(_DWORD *)(v66 + 56) & 2) != 0 )
                            {
                              WfpAleQueryOrInsertEndpointHandle(v223);
                              v165 = 16;
                              if ( v216 != 2 )
                                v165 = 18;
                              v199 = 0;
                              v196 = &TlShimNblEventNotifyFn;
                              v193 = 0LL;
                              *(_QWORD *)v190 = 0LL;
                              *(_QWORD *)v186 = 0LL;
                              v184 = 9LL;
                              v166 = FwppNetBufferListAssociateContext(1LL, v222, v165);
                              v64 = v218;
                              if ( v166 )
                                v64 = (unsigned int)v166;
                            }
                            if ( (_DWORD)v64 )
                            {
                              if ( (byte_1C0219082 & 0x40) == 0 )
                                goto LABEL_50;
                              v159 = *(int **)(v225 + 16);
                              v167 = IppGetPacketCount(*v9, v64, v65);
                              v133 = *(__int64 **)(*(_QWORD *)v169 + 16LL);
                              if ( v168 == 2 )
                              {
                                v213 = 4;
                                v210 = v167;
                                v208 = 28;
                                goto LABEL_235;
                              }
                              v211 = v167;
                              v209 = 28;
                              LODWORD(v132) = v168;
LABEL_244:
                              v136 = *((unsigned __int16 *)v9 + 28);
                              v206 = (__int64)v159;
                              v201 = *v133;
                              v188 = v132;
                              goto LABEL_245;
                            }
LABEL_108:
                            v58 = a3;
LABEL_109:
                            v56 = v235;
LABEL_85:
                            if ( !v219 )
                            {
                              if ( v56 )
                              {
                                LODWORD(v7[6].Next) = *((_DWORD *)v9 + 13);
                                *((_WORD *)&v7[5].Next + 6) = *((_WORD *)v9 + 24);
                                IppPreparePacketChecksum(v58, v7);
                                v43 = a3;
                                IpNlpFastContinueSendLoopbackDatagrams(
                                  0,
                                  v59,
                                  v47,
                                  (int)v9,
                                  a3,
                                  a2,
                                  HIDWORD(v7[2].Next),
                                  (__int64)v12,
                                  v7);
                                v41 = v226;
                                goto LABEL_53;
                              }
                              IpNlpFastContinueSendDatagrams(
                                0LL,
                                v59,
                                v47,
                                (__int64)v9,
                                v58,
                                v45,
                                a2,
                                HIDWORD(v7[2].Next),
                                0);
                              v41 = v226;
LABEL_52:
                              v43 = a3;
LABEL_53:
                              if ( v220 )
                              {
                                if ( !v41 )
                                {
                                  LODWORD(v42) = HIDWORD(KeGetPcr()[1].LockArray);
                                  ListIndex = PplpRetrieveListIndex(IppControlPool, v42);
                                  ++*(_DWORD *)(ListIndex + 28);
                                  if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
                                  {
                                    ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, v7);
                                  }
                                  else
                                  {
                                    ++*(_DWORD *)(ListIndex + 32);
                                    (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(ListIndex + 56))(v7, ListIndex);
                                  }
                                }
                                if ( ListEntry )
                                {
                                  LODWORD(v42) = HIDWORD(KeGetPcr()[1].LockArray);
                                  v183 = PplpRetrieveListIndex(IppJoinPathArgsPool, v42);
                                  ++*(_DWORD *)(v183 + 28);
                                  if ( ExQueryDepthSList((PSLIST_HEADER)v183) < *(_WORD *)(v183 + 16) )
                                  {
                                    ExpInterlockedPushEntrySList((PSLIST_HEADER)v183, ListEntry);
                                  }
                                  else
                                  {
                                    ++*(_DWORD *)(v183 + 32);
                                    (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v183 + 56))(ListEntry, v183);
                                  }
                                }
                              }
                              else
                              {
                                --*v12;
                              }
                              if ( v41 )
                                IppSendBatchReturnRequest(v43, v229);
                              goto LABEL_57;
                            }
LABEL_50:
                            v41 = v226;
                            LODWORD(v7[6].Next) = *((_DWORD *)v9 + 13);
                            *((_WORD *)&v7[5].Next + 6) = *((_WORD *)v9 + 24);
                            *((_WORD *)&v7[6].Next + 4) = *((_WORD *)v9 + 28);
                            HIDWORD(v7[6].Next) = *((_DWORD *)v9 + 17);
                            if ( !v226
                              || (int)IppBatchSendPacket(
                                        v7,
                                        *((unsigned __int8 *)v9 + 189),
                                        *((unsigned __int8 *)v9 + 190),
                                        *((unsigned __int8 *)v9 + 191),
                                        v184,
                                        *(_QWORD *)v186,
                                        *(_QWORD *)v190,
                                        v193,
                                        v196,
                                        v199) < 0 )
                            {
                              IppPacketizeDatagrams(v7, 0LL);
                            }
                            goto LABEL_52;
                          }
                          if ( !*(_QWORD *)(v223 + 536) )
                          {
                            WfpAleQueryOrInsertEndpointHandle(v223);
                            LOWORD(v60) = v216;
                            v65 = 16LL;
                          }
                          v199 = 0;
                          v196 = &TlShimNblEventNotifyFn;
                          if ( (_WORD)v60 != 2 )
                            LOWORD(v65) = 18;
                          v193 = 0LL;
                          *(_QWORD *)v190 = 0LL;
                          *(_QWORD *)v186 = 0LL;
                          v184 = 4LL;
                          v164 = FwppNetBufferListAssociateContext(1LL, v222, v65);
                          v64 = v218;
                          if ( v164 )
                            v64 = (unsigned int)v164;
                          v218 = v64;
LABEL_296:
                          v66 = v223;
                          goto LABEL_106;
                        }
                        if ( (byte_1C0219082 & 0x40) == 0 )
                          goto LABEL_50;
                        v128 = v215;
                        v170 = IppGetPacketCount(*v9, v235, v222);
                        v132 = *v171;
                        v133 = *(__int64 **)(*v171 + 16);
                        if ( v215 == 2 )
                        {
                          v213 = 4;
                          v210 = v170;
                          v208 = 26;
                          goto LABEL_257;
                        }
                        v211 = v170;
                        v209 = 26;
                        v206 = (__int64)v141;
LABEL_239:
                        v136 = *((unsigned __int16 *)v9 + 28);
LABEL_242:
                        v201 = *v133;
                        v188 = v128;
LABEL_245:
                        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                          v132,
                          (unsigned int)&TCPIP_SEND_SLOW_PATH,
                          v136,
                          v126,
                          v136,
                          v188,
                          0,
                          0,
                          16,
                          v201,
                          16,
                          v206,
                          v209,
                          v211,
                          6);
                        goto LABEL_50;
                      }
                      if ( (byte_1C0219082 & 0x40) == 0 )
                        goto LABEL_50;
                      v128 = v215;
                      v155 = IppGetPacketCount(*v9, v235, v55);
                      v132 = *v156;
                      v133 = *(__int64 **)(*v156 + 16);
                      if ( v215 != 2 )
                      {
                        v211 = v155;
                        v209 = 14;
                        v206 = (__int64)v141;
                        goto LABEL_239;
                      }
                      v213 = 4;
                      v210 = v155;
                      v208 = 14;
LABEL_257:
                      v205 = 0LL;
                      v203 = 0;
                      v200 = 0LL;
                      v197 = 0;
                      v134 = *v141;
                      goto LABEL_236;
                    }
                    if ( (byte_1C0219082 & 0x40) == 0 )
                      goto LABEL_50;
                    v128 = v215;
                    v138 = IppGetPacketCount(*v9, v48, v49);
                    v132 = *v139;
                    v133 = *(__int64 **)(*v139 + 16);
                    if ( v215 != 2 )
                    {
                      v136 = *((unsigned __int16 *)v9 + 28);
                      v211 = v138;
                      v209 = 16;
                      v206 = (__int64)v130;
                      goto LABEL_242;
                    }
                    v213 = 4;
                    v210 = v138;
                    v208 = 16;
LABEL_234:
                    v205 = 0LL;
                    v203 = 0;
                    v200 = 0LL;
                    v197 = 0;
                    v134 = *v130;
LABEL_236:
                    v135 = *v133;
                    v194 = v134;
                    v191 = *(_DWORD *)*v133;
                    v187 = 2;
LABEL_321:
                    McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                      v135,
                      (unsigned int)&TCPIP_SEND_SLOW_PATH,
                      v125,
                      v126,
                      *((_WORD *)v9 + 28),
                      v187,
                      v191,
                      v194,
                      v197,
                      v200,
                      v203,
                      v205,
                      v208,
                      v210,
                      v213);
                    goto LABEL_50;
                  }
                  goto LABEL_117;
                }
                if ( *(_DWORD *)(v45 + 64) == 6 )
                  goto LABEL_67;
                if ( (unsigned int)v48 > 1 )
                {
LABEL_117:
                  IppResolveNeighbor(v45, 0LL, 0LL, 0LL);
                  goto LABEL_68;
                }
              }
              else
              {
                v235 = 1;
                if ( *(_DWORD *)(v45 + 24) == 1 && *((_BYTE *)v9 + 187) )
                {
                  v52 = 1;
                  goto LABEL_69;
                }
              }
              if ( (byte_1C0219082 & 0x40) == 0 )
                goto LABEL_50;
              v128 = v215;
              v129 = IppGetPacketCount(*v9, v48, v49);
              v132 = *v137;
              v133 = *(__int64 **)(*v137 + 16);
              if ( v215 == 2 )
                goto LABEL_233;
              goto LABEL_237;
            }
            if ( (byte_1C0219082 & 0x40) == 0 )
              goto LABEL_50;
            if ( v40 == 2 )
            {
              v174 = IppGetPacketCount(*v9, Next_high, v34);
              McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                *((unsigned __int16 *)v9 + 28),
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                v175,
                v176,
                *((_WORD *)v9 + 28),
                2,
                v177,
                v178,
                0,
                0LL,
                0,
                0LL,
                12,
                v174,
                4);
              goto LABEL_50;
            }
            if ( v46 )
              v179 = **(_QWORD **)(*(_QWORD *)v46 + 16LL);
            else
              v179 = 0LL;
            v213 = 6;
            v210 = IppGetPacketCount(*v9, Next_high, v34);
            v208 = 12;
            v205 = v180;
            v203 = v181;
            v200 = v179;
            v197 = v181;
          }
          v194 = 0;
          LODWORD(v135) = v40;
          LOBYTE(v191) = 0;
          v187 = v40;
          goto LABEL_321;
        }
        v108 = -536854160;
        if ( (unsigned int)(v38 - 1) > 1 )
        {
          v44 = NextHopAndSource;
          v8 = 257;
          goto LABEL_147;
        }
        v44 = -1073741285;
        v8 = 9;
LABEL_146:
        NextHopAndSource = v44;
        goto LABEL_147;
      }
      if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v27 + 8LL) + 20LL) != v27[6] )
      {
        IppValidatePath(v27);
        v27 = (_DWORD *)*((_QWORD *)&v7[12].Next + 1);
      }
      NextHopFromPath = IppGetNextHopFromPath(v27);
      v29 = v7 + 13;
      v7[13].Next = (_SLIST_ENTRY *)NextHopFromPath;
      if ( !NextHopFromPath )
      {
        v90 = -1073741275;
LABEL_143:
        NextHopAndSource = v90;
        goto LABEL_155;
      }
LABEL_123:
      LOBYTE(v7[11].Next) |= 0x80u;
      goto LABEL_18;
    }
    if ( v9[5] )
    {
      v29 = v7 + 13;
      *((_QWORD *)&v7[13].Next + 1) = v9[14];
      v7[13].Next = (_SLIST_ENTRY *)v9[5];
      goto LABEL_18;
    }
    if ( v26 == 6 && !*((_DWORD *)v9 + 18) )
    {
      v77 = v9[14];
      v230 = v77;
      if ( v77 )
      {
        v78 = *(_QWORD **)(v77 + 8);
        v228 = *((_DWORD *)v9 + 34);
        v231 = 0LL;
        if ( !(unsigned __int8)IppCanonicalizeScopeId(*v78, Next, &v228) )
        {
          v90 = -1073741305;
          goto LABEL_143;
        }
        NextHopAndSource = IppValidateRouteLookup(
                             **(_QWORD **)(v77 + 8),
                             v7[15].Next,
                             (unsigned int)&v228,
                             *(_QWORD *)(v77 + 8),
                             v77);
        if ( NextHopAndSource >= 0 )
        {
          v79 = *(_QWORD *)(v77 + 8);
          v233 = v7[15].Next;
          v80 = *(_QWORD *)v79;
          v81 = RtlCompute37Hash(
                  (unsigned int)g_37HashSeed,
                  v233,
                  *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v79 + 40LL) + 16LL) + 6LL)) | 0x80000000;
          v82 = KfRaiseIrql(2u);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v84 = v82;
          RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v80 + 768));
          LOBYTE(v190[0]) = 0;
          v185 = v79;
          v85 = v228;
          PathUnderLock = IppFindPathUnderLock(v80, v81, v233, v228, v185, v230, v190[0]);
          RtlReleaseScalableReadLock(v80 + 768, LockArray_high, v84);
          *((_QWORD *)&v7[12].Next + 1) = PathUnderLock;
          v29 = v7 + 13;
          if ( PathUnderLock )
          {
            LOBYTE(v7[11].Next) |= 0x20u;
            v87 = IppGetNextHopFromPath(PathUnderLock);
            v29->Next = (_SLIST_ENTRY *)v87;
            if ( !v87 )
            {
              LODWORD(v9) = (_DWORD)v238;
              v90 = -1073741275;
              v12 = v224;
              v8 = 293;
              goto LABEL_143;
            }
            v88 = (_QWORD *)*((_QWORD *)&v7[12].Next + 1);
            LOBYTE(v7[11].Next) |= 0x80u;
            *((_QWORD *)&v7[13].Next + 1) = *v88;
LABEL_138:
            v9 = v238;
            v20 = v7 + 14;
            v12 = v224;
            v8 = 293;
            goto LABEL_18;
          }
          NextHopAndSource = IppFindNextHopAndSource(
                               **(_QWORD **)(v230 + 8),
                               *(_QWORD *)(v230 + 8),
                               v7[15].Next,
                               v85,
                               v230,
                               (__int64)&v7[13],
                               (__int64)&v231,
                               0LL,
                               0LL);
          if ( NextHopAndSource >= 0 )
          {
            v114 = v231;
            LOBYTE(v7[11].Next) |= 0xC0u;
            *((_QWORD *)&v7[13].Next + 1) = v114;
            goto LABEL_138;
          }
          LODWORD(v9) = (_DWORD)v238;
          v12 = v224;
          v8 = 293;
        }
LABEL_155:
        LODWORD(v4) = a3;
        v91 = v222;
        v93 = IppGetPacketCount(v222, v69, v70);
        *(_DWORD *)(v94 + 148) += v93;
        if ( v8 == 293 )
          v8 = 267;
        goto LABEL_148;
      }
      v19 = a3;
    }
    v68 = ListEntry;
    if ( !ListEntry )
    {
      LODWORD(Next) = HIDWORD(KeGetPcr()[1].LockArray);
      v115 = PplpRetrieveListIndex(IppJoinPathArgsPool, Next);
      ++*(_DWORD *)(v115 + 20);
      v116 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v115);
      ListEntry = v116;
      if ( !v116 )
      {
        ++*(_DWORD *)(v115 + 24);
        v116 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v115 + 48))(
                               *(unsigned int *)(v115 + 36),
                               *(unsigned int *)(v115 + 44),
                               *(unsigned int *)(v115 + 40),
                               v115);
        ListEntry = v116;
      }
      if ( !v116 )
      {
        if ( byte_1C0219083 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v70,
            L"join path arguments (IPNG)");
        v90 = -1073741670;
        v8 = 264;
        goto LABEL_143;
      }
      v19 = a3;
      v68 = ListEntry;
    }
    memset(v68, 0, 0x98uLL);
    *ListEntry = *(PSLIST_ENTRY)(v9 + 19);
    ListEntry[1].Next = (_SLIST_ENTRY *)v9[3];
    *((_DWORD *)&ListEntry[1].Next + 2) = *((_DWORD *)v9 + 18);
    ListEntry[2].Next = (_SLIST_ENTRY *)v9[10];
    *(PSLIST_ENTRY)((char *)ListEntry + 40) = *((PSLIST_ENTRY)v9 + 6);
    *((_DWORD *)&ListEntry[3].Next + 2) = *((_DWORD *)v9 + 34);
    ListEntry[4].Next = v7[15].Next;
    *(PSLIST_ENTRY)((char *)ListEntry + 72) = *((PSLIST_ENTRY)v9 + 7);
    *((_QWORD *)&ListEntry[5].Next + 1) = v9[16];
    NextHopAndSource = IppJoinPath(v19, ListEntry);
    if ( NextHopAndSource < 0 )
      goto LABEL_155;
    v71 = (_QWORD *)*((_QWORD *)&ListEntry[7].Next + 1);
    LOBYTE(v7[11].Next) |= 0x20u;
    *((_QWORD *)&v7[12].Next + 1) = v71;
    *((_QWORD *)&v7[13].Next + 1) = *v71;
    v72 = IppGetNextHopFromPath(v71);
    v29 = v7 + 13;
    v7[13].Next = (_SLIST_ENTRY *)v72;
    if ( !v72 )
    {
      v90 = -1073741275;
      goto LABEL_143;
    }
    goto LABEL_123;
  }
  if ( v6 )
    goto LABEL_173;
  LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
  v96 = PplpRetrieveListIndex(IppControlPool, v11);
  ++*(_DWORD *)(v96 + 20);
  v7 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v96);
  if ( !v7 )
  {
    ++*(_DWORD *)(v96 + 24);
    v7 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v96 + 48))(
                         *(unsigned int *)(v96 + 36),
                         *(unsigned int *)(v96 + 44),
                         *(unsigned int *)(v96 + 40),
                         v96);
  }
  if ( v7 )
  {
LABEL_173:
    v220 = 1;
    goto LABEL_6;
  }
  if ( byte_1C0219083 < 0 )
    McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v98, L"control (IPNG)");
  *(_DWORD *)(v222 + 140) = -1073741670;
  if ( (byte_1C0219086 & 0x40) != 0 || byte_1C02191B8 )
    IppLogSendDatagramsDiscard(v4, (_DWORD)v9, 0, v222, 264, -536854176);
  LOBYTE(v97) = 1;
  NetioDereferenceNetBufferListChain(v222, v97);
LABEL_57:
  KeLowerIrql(v221);
}
