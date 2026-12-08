/*
 * XREFs of IppSendDatagramsCommon
 * Callers:
 *     IpNlpFastSendDatagram
 *     IpNlpSendDatagrams
 *     IppInspectInjectRawSend
 *     IppInspectInjectTlSend
 *     IppProcessMulticastDiscoveryTimeoutEvents
 *     IppSendControl
 *     IppSendDirect
 *     Ipv4pHandleAddressMaskRequest
 *     Ipv4pHandleTimestampRequest
 *     Ipv6pSendNeighborSolicitation
 *     Ipv6pSendRedirectHelper
 *     TcpPtoTimeout
 *     TcpTcbHeaderSend
 *     TcpTcbKeepAliveSend
 *     TcpTcbSend
 *     UdpSendMessagesOnPath
 * Callees:
 *     IpNlpFastContinueSendDatagrams
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IppBatchSendPacket
 *     IppCanonicalizeScopeId
 *     IppCleanupSendState
 *     IppCompleteAndFreePacketList
 *     IppFindNextHopAndSource
 *     IppFindPathUnderLock
 *     IppGetNextHopFromPath
 *     IppGetPacketCount
 *     IppInspectLocalDatagramsOut
 *     IppIsFragNeededForNbl
 *     IppJoinPath
 *     IppLogSendDatagramsDiscard
 *     IppPacketizeDatagrams
 *     IppPreparePacketChecksum
 *     IppProcessAncillaryData
 *     IppProcessRawData
 *     IppProcessSessionState
 *     IppResolveNeighbor
 *     IppSendBatchAllocatedRequest
 *     IppSendBatchReturnRequest
 *     IppValidatePath
 *     IppValidateRouteLookup
 *     McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 *     PplpRetrieveListIndex
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     WfpAleQueryOrInsertEndpointHandle
 */

void IppSendDatagramsCommon(__int64 a1, char a2, __int64 a3, __int64 a4, ...)
{
  int v4; // r15d
  __int64 v5; // r12
  __int64 v7; // rsi
  int v8; // r13d
  _QWORD **v9; // rbx
  KIRQL v10; // al
  __int64 v11; // rdx
  int *v12; // r14
  __int64 v13; // rcx
  char v14; // al
  char v15; // al
  char v16; // cl
  int v17; // r15d
  _QWORD *v18; // rax
  _QWORD *v19; // rdx
  __int64 v20; // r15
  __int64 v21; // r12
  __int64 v22; // rdx
  const IN6_ADDR *v23; // rdx
  int v24; // eax
  _DWORD *v25; // rcx
  _QWORD *v26; // rax
  __int64 v27; // r15
  __int64 v28; // r10
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // edx
  __int64 v32; // rax
  unsigned __int8 v33; // cl
  int v34; // eax
  int v35; // eax
  __int64 v36; // rcx
  unsigned __int16 v37; // r13
  char v38; // di
  int *v39; // r15
  __int64 v40; // rax
  unsigned __int8 NetBufferListTrafficClass; // al
  int v42; // r11d
  int v43; // eax
  __int64 v44; // r15
  _QWORD *v45; // r10
  __int64 v46; // r13
  int v47; // eax
  unsigned __int64 v48; // rcx
  int v49; // eax
  __int64 v50; // r12
  char v51; // r9
  _QWORD *v52; // rdx
  __int64 v53; // rcx
  int v54; // r12d
  __int64 v55; // rax
  unsigned __int16 v56; // r8
  __int64 v57; // r12
  bool v58; // zf
  __int64 v59; // rax
  unsigned __int16 v60; // dx
  __int64 v61; // rax
  _QWORD *v62; // r13
  __int64 v63; // r15
  KIRQL v64; // al
  int LockArray_high; // ecx
  __int64 v66; // r13
  __int64 v67; // r8
  PVOID v68; // rax
  char *v69; // rdx
  _QWORD *v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rax
  __int64 v74; // r15
  __int64 *v75; // rcx
  __int64 *v76; // rbx
  const void *v77; // r12
  __int64 v78; // r13
  unsigned int v79; // r14d
  unsigned int v80; // ebx
  __int64 PathUnderLock; // r14
  __int64 NextHopFromPath; // rax
  _QWORD *v83; // rax
  _QWORD *v84; // rdi
  __int64 v85; // rax
  int PacketCount; // eax
  __int64 v87; // r9
  int v88; // r10d
  _LOOKASIDE_LIST_EX *v89; // rax
  __int64 v90; // rdx
  __int64 v91; // r8
  _QWORD *v92; // rdi
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // rcx
  __int64 v96; // r8
  int v97; // r10d
  int v98; // r10d
  __int64 v99; // rcx
  __int64 v100; // r8
  int v101; // r10d
  _LOOKASIDE_LIST_EX *v102; // rax
  __int64 v103; // r8
  int v104; // r11d
  __int64 v105; // rcx
  __int64 v106; // r8
  __int64 v107; // rcx
  __int64 v108; // rcx
  __int64 *v109; // r10
  __int64 v110; // rcx
  __int64 *v111; // rdx
  int v112; // r10d
  __int64 v113; // r8
  __int64 v114; // r11
  __int64 *v115; // rdx
  int v116; // r10d
  unsigned int v117; // r9d
  _QWORD *v118; // rcx
  _QWORD *v119; // r11
  unsigned __int16 v120; // ax
  __int64 v121; // rax
  __int64 inserted; // rax
  unsigned __int16 v123; // cx
  __int64 v124; // rax
  int v125; // ecx
  int v126; // r10d
  int v127; // r10d
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  PVOID v129; // rbx
  _LOOKASIDE_LIST_EX *v130; // rax
  __int64 v131; // [rsp+20h] [rbp-E0h]
  __int64 v132; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v133; // [rsp+80h] [rbp-80h]
  unsigned __int16 v134; // [rsp+80h] [rbp-80h]
  int NextHopAndSource; // [rsp+84h] [rbp-7Ch]
  int v136; // [rsp+84h] [rbp-7Ch]
  char v137; // [rsp+88h] [rbp-78h]
  KIRQL v138; // [rsp+89h] [rbp-77h] BYREF
  char v139; // [rsp+8Ah] [rbp-76h]
  KIRQL v140; // [rsp+8Bh] [rbp-75h]
  __int64 v141; // [rsp+90h] [rbp-70h]
  _QWORD *v142; // [rsp+98h] [rbp-68h]
  KIRQL v143; // [rsp+A0h] [rbp-60h]
  int v144; // [rsp+A4h] [rbp-5Ch]
  int v145; // [rsp+A8h] [rbp-58h]
  int v146; // [rsp+ACh] [rbp-54h]
  unsigned int v147; // [rsp+B0h] [rbp-50h] BYREF
  PVOID Entry; // [rsp+B8h] [rbp-48h]
  unsigned int v149; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v150; // [rsp+C4h] [rbp-3Ch]
  volatile signed __int32 *v151; // [rsp+C8h] [rbp-38h]
  int *v152; // [rsp+D0h] [rbp-30h]
  __int64 v153; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD *v154; // [rsp+E0h] [rbp-20h]
  _QWORD v155[14]; // [rsp+F0h] [rbp-10h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+160h] [rbp+60h] BYREF
  char v157; // [rsp+1C0h] [rbp+C0h]
  _QWORD **v160; // [rsp+1E0h] [rbp+E0h] BYREF
  va_list va1; // [rsp+1E8h] [rbp+E8h] BYREF
  va_list va; // [rsp+1E0h] [rbp+E0h]

  va_start(va1, a4);
  va_start(va, a4);
  v160 = va_arg(va1, _QWORD **);
  v5 = a3;
  NextHopAndSource = 0;
  v139 = 0;
  LOBYTE(v4) = 0;
  v157 = 0;
  v145 = v4;
  Entry = 0LL;
  v7 = 0LL;
  memset(v155, 0, 0x68uLL);
  v154 = 0LL;
  v8 = 293;
  v137 = 0;
  v9 = v160;
  v141 = 293LL;
  v142 = *v160;
  v10 = KfRaiseIrql(2u);
  LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
  v140 = v10;
  v150 = v11;
  v12 = (int *)*((_QWORD *)SendPerProcessorState + v11);
  v152 = v12;
  if ( *((_BYTE *)v9 + 188) )
  {
    v4 = 0;
    v7 = IppSendBatchAllocatedRequest((int *)v5, v11);
    if ( v7 )
    {
      v4 = v88;
    }
    v145 = v4;
  }
  v13 = *v12;
  if ( (int)v13 < 3 )
  {
    if ( !(_BYTE)v4 )
    {
      v7 = (__int64)&v12[82 * v13 + 2];
    }
    Entry = &v12[38 * v13 + 248];
    *v12 = v13 + 1;
LABEL_6:
    memset((void *)v7, 0, 0x148uLL);
    *(_BYTE *)(v7 + 176) |= 0x10u;
    *(_DWORD *)(v7 + 36) = -1;
    v14 = (*(_BYTE *)(v7 + 88) ^ (2 * a2)) & 4;
    *(_DWORD *)(v7 + 40) = 255;
    *(_BYTE *)(v7 + 88) ^= v14;
    v15 = *(_BYTE *)(v7 + 177) & 0xF7;
    *(_DWORD *)(v7 + 108) = -1;
    *(_QWORD *)(v7 + 8) = v142;
    *(_BYTE *)(v7 + 177) = v15 | (2 * (a2 & 4 | 0x20));
    v16 = *(_BYTE *)(v7 + 178) ^ (*(_BYTE *)(v7 + 178) ^ (2 * a2)) & 0x40;
    *(_BYTE *)(v7 + 178) = v16;
    *(_BYTE *)(v7 + 178) = v16 ^ (v16 ^ (4 * *((_BYTE *)v9 + 184))) & 4;
    v17 = *(unsigned __int16 *)(v5 + 28);
    v133 = *(_WORD *)(v5 + 28);
    LOWORD(v144) = v133 & 1;
    v18 = v9[2];
    if ( v18 )
    {
      *(_QWORD *)(v7 + 180) = *v18;
      *(_DWORD *)(v7 + 188) = *((_DWORD *)v9 + 15);
    }
    else
    {
      NextHopAndSource = IppProcessRawData(v5, (__int64)v9, v7);
      v42 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v8 = 269;
        v98 = -536854175;
        goto LABEL_162;
      }
      v137 = 1;
      if ( (unk_1C0222702 & 0x40) != 0 )
      {
        IppGetPacketCount(*v9);
        HIDWORD(v132) = 0;
        if ( v17 == 2 )
        {
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(*((unsigned __int16 *)v9 + 28), &TCPIP_SEND_SLOW_PATH, v94);
        }
        else
        {
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v93, &TCPIP_SEND_SLOW_PATH, v94);
        }
      }
    }
    v19 = v9[18];
    if ( !v19 )
    {
      v19 = (_QWORD *)v9[4][2];
    }
    v20 = a3;
    v21 = v7 + 224;
    memmove((void *)(v7 + 224), v19, *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL));
    if ( *((_DWORD *)v9 + 18) )
    {
      v137 = 1;
      if ( (unk_1C0222702 & 0x40) != 0 )
      {
        IppGetPacketCount(*v9);
        if ( v97 == 2 )
        {
          v95 = *((unsigned __int16 *)v9 + 28);
        }
        HIDWORD(v132) = 0;
        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v95, &TCPIP_SEND_SLOW_PATH, v96);
      }
      NextHopAndSource = IppProcessAncillaryData((int *)a3, v9[10], *((unsigned int *)v9 + 18), 1, v7);
      v42 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v5 = a3;
        v8 = 268;
        v98 = -536854174;
        goto LABEL_162;
      }
    }
    v22 = (__int64)v9[3];
    if ( v22 )
    {
      v154 = v9[3];
      NextHopAndSource = IppProcessSessionState(a3, v22, v7);
      v42 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v5 = a3;
        v8 = 270;
        v98 = -536854173;
LABEL_162:
        v84 = v142;
LABEL_163:
        if ( (unk_1C0222706 & 0x40) != 0 || byte_1C0222880 )
        {
          IppLogSendDatagramsDiscard(v5, v9, v7, v84, v8, v98);
          v42 = NextHopAndSource;
        }
        *((_DWORD *)v84 + 35) = v42;
        IppCleanupSendState((_QWORD *)v7);
        IppCompleteAndFreePacketList((_QWORD *)v7, 1);
        v38 = v145;
        goto LABEL_52;
      }
    }
    if ( *((_DWORD *)v9 + 42) )
    {
      v137 = 1;
      if ( (unk_1C0222702 & 0x40) != 0 )
      {
        IppGetPacketCount(*v9);
        if ( v101 == 2 )
        {
          v99 = *((unsigned __int16 *)v9 + 28);
        }
        HIDWORD(v132) = 0;
        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v99, &TCPIP_SEND_SLOW_PATH, v100);
      }
      NextHopAndSource = IppProcessAncillaryData((int *)a3, v9[22], *((unsigned int *)v9 + 42), 0, v7);
      v42 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v5 = a3;
        v8 = 268;
        v98 = -536854172;
        goto LABEL_162;
      }
    }
    v23 = *(const IN6_ADDR **)(v7 + 240);
    if ( !v23 )
    {
      *(_QWORD *)(v7 + 240) = v21;
      v23 = (const IN6_ADDR *)(v7 + 224);
    }
    v24 = *((unsigned __int16 *)v9 + 28);
    *(_DWORD *)(v7 + 32) = v24;
    v25 = v9[4];
    *(_QWORD *)(v7 + 200) = v25;
    if ( v25 )
    {
      *(_QWORD *)(v7 + 216) = *(_QWORD *)v25;
      v26 = v9[5];
      if ( v26 )
      {
        v27 = v7 + 208;
        *(_QWORD *)(v7 + 208) = v26;
LABEL_18:
        if ( (*(_BYTE *)(v7 + 177) & 0x10) != 0
          && **(_DWORD **)v27 == 1701736521
          && RtlCompareMemory(
               (const void *)(*(_QWORD *)v27 + 136LL),
               *(const void **)(v7 + 240),
               *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL)) != *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL) )
        {
          v104 = -1073741811;
          goto LABEL_172;
        }
        if ( *(_WORD *)(v7 + 50) || *(_WORD *)(v7 + 48) )
        {
          v72 = *(_QWORD *)(*(_QWORD *)v27 + 8LL);
          v73 = (*v9)[20];
          if ( v73 && (v73 & 0x40000000) == 0 && (*(_DWORD *)(v72 + 852) & 0xC) != 4 )
          {
            v5 = a3;
            v42 = -1073741637;
            v8 = 266;
            v98 = -536854162;
            goto LABEL_161;
          }
          if ( (*v9)[40] && (*(_DWORD *)(v72 + 908) & 3) != 1 )
          {
            v5 = a3;
            v42 = -1073741637;
            v8 = 266;
            v98 = -536854161;
            goto LABEL_161;
          }
        }
        v28 = *(_QWORD *)(v7 + 216);
        v29 = *(_QWORD *)v27;
        v30 = **(_QWORD **)(v28 + 8);
        *(_QWORD *)(v7 + 192) = v30;
        if ( *(_DWORD *)v29 == 1701736521 )
        {
          v31 = *(_DWORD *)(v29 + 36);
        }
        else if ( *(_DWORD *)v29 == 1634496585 )
        {
          v31 = *(_DWORD *)(v29 + 24);
        }
        else
        {
          v31 = 3;
        }
        *(_DWORD *)(v7 + 248) = v31;
        if ( *((_WORD *)v9 + 32) && *((_WORD *)v9 + 28) == 6 )
        {
          *(_BYTE *)(v7 + 89) |= 1u;
        }
        v32 = *(_QWORD *)(v7 + 200);
        if ( v32 && (*(_BYTE *)(v32 + 40) & 0x10) != 0 )
        {
          *(_BYTE *)(v7 + 88) &= ~4u;
          *(_BYTE *)(v7 + 89) |= 8u;
        }
        if ( *(_DWORD *)(v7 + 36) == -1 )
        {
          if ( v31 == 3 )
          {
            *(_DWORD *)(v7 + 36) = 1;
          }
          else
          {
            v33 = *(_BYTE *)(*(_QWORD *)(v29 + 8) + 464LL);
            if ( !v33 )
            {
              v33 = *(_BYTE *)(v30 + 65);
            }
            *(_DWORD *)(v7 + 36) = v33;
          }
        }
        if ( *(_DWORD *)(v7 + 40) == 255 )
        {
          *(_DWORD *)(v7 + 40) = 0;
        }
        if ( *((_BYTE *)v9 + 186) )
        {
          v5 = a3;
          goto LABEL_45;
        }
        v155[0] = v28;
        v155[1] = v21;
        LODWORD(v155[2]) = *(_DWORD *)(v7 + 248);
        v155[3] = *(_QWORD *)v27;
        v155[4] = *(_QWORD *)(*(_QWORD *)v27 + 8LL);
        if ( **(_DWORD **)v27 == 1701736521 )
        {
          v34 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v27 + 16LL) + 24LL);
        }
        else
        {
          v34 = 0;
        }
        LODWORD(v155[5]) = v34;
        if ( **(_DWORD **)v27 != 1634496585 )
        {
          goto LABEL_40;
        }
        v43 = *(_DWORD *)(v7 + 248);
        if ( v43 == 3 )
        {
          if ( (*(_BYTE *)(v7 + 178) & 0x10) != 0 )
          {
            BYTE4(v155[5]) = 1;
LABEL_41:
            v155[7] = *(_QWORD *)(v7 + 200);
            LODWORD(v155[8]) = *((_DWORD *)v9 + 34);
            v155[9] = v9[10];
            LODWORD(v155[10]) = *((_DWORD *)v9 + 18);
            v155[11] = *(_QWORD *)(v7 + 64);
            LODWORD(v155[12]) = *(_DWORD *)(v7 + 44);
            BYTE4(v155[10]) = *(_DWORD *)(v7 + 32) == 6 && v9[2];
            v5 = a3;
            v155[6] = *(_QWORD *)(v7 + 8);
            v35 = IppInspectLocalDatagramsOut(
                    *(_DWORD *)(a3 + 24),
                    (__int64)v155,
                    *(_DWORD *)(v7 + 32),
                    a4,
                    (__int16 *)(v7 + 180),
                    *(_DWORD *)(v7 + 188));
            if ( v35 < 1 )
            {
LABEL_45:
              if ( (*(_BYTE *)(v7 + 178) & 2) == 0 )
              {
                v36 = *(_QWORD *)(v7 + 8);
                if ( *(_QWORD *)(v36 + 168) )
                {
                  v40 = *(_QWORD *)v27;
                  LOBYTE(v160) = 0;
                  NetBufferListTrafficClass = NetioQueryNetBufferListTrafficClass(
                                                v36,
                                                *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v40 + 8) + 48LL) + 28LL),
                                                (__int64)va);
                  if ( !(_BYTE)v160 )
                  {
                    *(_BYTE *)(v7 + 178) |= 2u;
                    *(_DWORD *)(v7 + 40) = NetBufferListTrafficClass;
                  }
                }
                if ( (*(_BYTE *)(v7 + 178) & 2) == 0 )
                {
                  goto LABEL_48;
                }
              }
              v137 = 1;
              if ( (unk_1C0222702 & 0x40) != 0 )
              {
                v37 = v133;
                IppGetPacketCount(*v9);
                HIDWORD(v132) = 0;
                if ( v133 == 2 )
                {
                  McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                    *((unsigned __int16 *)v9 + 28),
                    &TCPIP_SEND_SLOW_PATH,
                    v106);
                }
                else
                {
                  McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v105, &TCPIP_SEND_SLOW_PATH, v106);
                }
              }
              else
              {
LABEL_48:
                v37 = v133;
              }
              if ( !*((_BYTE *)v9 + 185) )
              {
                goto LABEL_50;
              }
              if ( (*(_DWORD *)(*(_QWORD *)(v7 + 8) + 136LL) & 0x400000) != 0 )
              {
                if ( (unk_1C0222702 & 0x40) == 0 )
                {
                  goto LABEL_50;
                }
                IppGetPacketCount(*v9);
                if ( v37 == 2 )
                {
                  v107 = *((unsigned __int16 *)v9 + 28);
LABEL_310:
                  McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v107, &TCPIP_SEND_SLOW_PATH, v113);
                  goto LABEL_50;
                }
              }
              else
              {
                v44 = (__int64)v9[5];
                v45 = v9[4];
                v141 = (__int64)v45;
                if ( v44 && v45 )
                {
                  v46 = *(_QWORD *)(v44 + 8);
                  if ( *(_DWORD *)v44 == 1701736521 )
                  {
                    v47 = *(_DWORD *)(v44 + 36);
                    if ( v47 != 1 )
                    {
                      if ( v47 != 3
                        || *(_DWORD *)(v44 + 64) != 6
                        || *(int *)(v5 + 19696) < 1
                        || (v108 = *(_QWORD *)(*v45 + 8LL), v46 != v108)
                        || (*(_BYTE *)(v108 + 410) & 8) != 0
                        || *(_DWORD *)(v46 + 40) > 1u
                        || !*(_DWORD *)(v7 + 36) )
                      {
                        if ( (unk_1C0222702 & 0x40) == 0 )
                        {
                          goto LABEL_50;
                        }
                        IppGetPacketCount(*v9);
                        v110 = *v109;
                        v111 = *(__int64 **)(*v109 + 16);
                        if ( v133 != 2 )
                        {
LABEL_242:
                          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                            v110,
                            &TCPIP_SEND_SLOW_PATH,
                            *((unsigned __int16 *)v9 + 28));
                          goto LABEL_50;
                        }
                        goto LABEL_239;
                      }
                      goto LABEL_79;
                    }
                    v48 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
                    if ( *(_DWORD *)(v44 + 64) == 5 )
                    {
                      if ( (unsigned int)(v48 - *(_DWORD *)(v44 + 32)) <= *(_DWORD *)(v46 + 452) )
                      {
LABEL_78:
                        *(_DWORD *)(v44 + 28) = v48;
LABEL_79:
                        v49 = *(_DWORD *)(v44 + 36);
LABEL_80:
                        if ( !v154 )
                        {
                          goto LABEL_81;
                        }
                        if ( v49 == 1 )
                        {
                          if ( (*((_BYTE *)v154 + 45) & 0x10) != 0 )
                          {
                            goto LABEL_81;
                          }
                        }
                        else if ( v49 == 3 && (*((_BYTE *)v154 + 45) & 0x20) != 0 )
                        {
LABEL_81:
                          v50 = 9LL * (unsigned __int16)v144;
                          if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)AddressFamilyInformation[v50 + 5])
                            || *(_DWORD *)v9[5] == 1634496585
                            && !(unsigned int)KfdIsLayerEmpty((unsigned __int16)AddressFamilyInformation[v50 + 4]) )
                          {
                            if ( (unk_1C0222702 & 0x40) == 0 )
                            {
                              goto LABEL_50;
                            }
                            IppGetPacketCount(*v9);
                            v110 = *(_QWORD *)v141;
                            v111 = *(__int64 **)(*(_QWORD *)v141 + 16LL);
                            if ( v127 == 2 )
                            {
                              v113 = *(_QWORD *)(v141 + 16);
                              goto LABEL_241;
                            }
                            goto LABEL_242;
                          }
                          v51 = v157;
                          if ( !v157 )
                          {
                            if ( *(_DWORD *)(*(_QWORD *)(v46 + 48) + 20LL) != 6 )
                            {
                              if ( (unk_1C0222702 & 0x40) == 0 )
                              {
                                goto LABEL_50;
                              }
                              IppGetPacketCount(*v9);
                              v110 = *(_QWORD *)v141;
                              v111 = *(__int64 **)(*(_QWORD *)v141 + 16LL);
                              if ( v112 != 2 )
                              {
                                goto LABEL_242;
                              }
                              v113 = *(_QWORD *)(v141 + 16);
                              goto LABEL_241;
                            }
                            if ( *((_WORD *)v9 + 28) == 6 )
                            {
                              if ( (*(_BYTE *)(v46 + 128) & 0x20) == 0 )
                              {
                                if ( (unk_1C0222702 & 0x40) != 0 )
                                {
                                  IppGetPacketCount(*v9);
                                  v114 = v141;
                                  v107 = *(_QWORD *)v141;
                                  v115 = *(__int64 **)(*(_QWORD *)v141 + 16LL);
                                  if ( v133 != 2 )
                                  {
                                    goto LABEL_310;
                                  }
                                  goto LABEL_256;
                                }
LABEL_50:
                                v38 = v145;
                                *(_DWORD *)(v7 + 96) = *((_DWORD *)v9 + 13);
                                *(_WORD *)(v7 + 92) = *((_WORD *)v9 + 24);
                                *(_WORD *)(v7 + 104) = *((_WORD *)v9 + 28);
                                *(_DWORD *)(v7 + 100) = *((_DWORD *)v9 + 17);
                                if ( !v38
                                  || (int)IppBatchSendPacket(
                                            v7,
                                            *((_BYTE *)v9 + 189),
                                            *((_BYTE *)v9 + 190),
                                            *((_BYTE *)v9 + 191)) < 0 )
                                {
                                  IppPacketizeDatagrams(v7, 0);
                                }
                                goto LABEL_52;
                              }
                            }
                            else if ( (*(_BYTE *)(v46 + 411) & 4) == 0 )
                            {
                              if ( (unk_1C0222702 & 0x40) == 0 )
                              {
                                goto LABEL_50;
                              }
                              IppGetPacketCount(*v9);
                              v114 = v141;
                              v107 = *(_QWORD *)v141;
                              v115 = *(__int64 **)(*(_QWORD *)v141 + 16LL);
                              if ( v133 != 2 )
                              {
                                goto LABEL_310;
                              }
LABEL_256:
                              v113 = *(_QWORD *)(v114 + 16);
                              v107 = *v115;
                              goto LABEL_310;
                            }
                          }
                          if ( *(_DWORD *)(v46 + 432) )
                          {
                            if ( (unk_1C0222702 & 0x40) == 0 )
                            {
                              goto LABEL_50;
                            }
                            IppGetPacketCount(*v9);
                            v110 = *(_QWORD *)v141;
                            v111 = *(__int64 **)(*(_QWORD *)v141 + 16LL);
                            if ( v116 != 2 )
                            {
                              goto LABEL_242;
                            }
                            v113 = *(_QWORD *)(v141 + 16);
                            goto LABEL_241;
                          }
                          v52 = v142;
                          if ( !v142 || *v142 || v142[14] || !v142[1] || *((_DWORD *)v142 + 35) )
                          {
                            if ( (unk_1C0222702 & 0x40) == 0 )
                            {
                              goto LABEL_50;
                            }
                            IppGetPacketCount(*v9);
                            v110 = *(_QWORD *)v141;
                            v111 = *(__int64 **)(*(_QWORD *)v141 + 16LL);
                            if ( v126 != 2 )
                            {
                              goto LABEL_242;
                            }
                            v113 = *(_QWORD *)(v141 + 16);
                            goto LABEL_241;
                          }
                          v53 = a3;
                          v54 = LOBYTE(AddressFamilyInformation[v50 + 1]);
                          v55 = *(_QWORD *)(v44 + 16);
                          v146 = v54;
                          v56 = *(_WORD *)(a3 + 28);
                          v134 = v56;
                          if ( v157 )
                          {
                            v57 = (__int64)v9[1];
                            v136 = 0;
                            if ( !v57 || (*(_DWORD *)(v57 + 48) & 0x200000) != 0 )
                            {
LABEL_116:
                              v54 = v146;
                              goto LABEL_117;
                            }
                            v58 = (*(_DWORD *)(v57 + 52) & 0x2000) == 0;
                            v12 = v152;
                            v144 = 18;
                            if ( !v58 )
                            {
                              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v57 + 448) + 496LL));
                              LODWORD(v132) = 0;
                              v120 = 16;
                              if ( v56 != 2 )
                              {
                                v120 = v144;
                              }
                              v121 = FwppNetBufferListAssociateContext(
                                       1LL,
                                       (__int64)v52,
                                       v120,
                                       *(_QWORD *)(v57 + 448),
                                       5LL,
                                       0LL,
                                       0LL,
                                       0LL,
                                       (__int64)TlShimNblEventNotifyFn,
                                       v132);
                              v56 = v134;
                              v53 = a3;
                              v51 = v157;
                              if ( v121 )
                              {
                                v136 = v121;
                                if ( (_DWORD)v121 )
                                {
                                  goto LABEL_110;
                                }
                              }
                              v52 = v142;
                            }
                            if ( (*(_DWORD *)(v57 + 48) & 0x2000000) != 0
                              && ((*(_DWORD *)(v57 + 52) & 0x2000) == 0 || *(_DWORD *)(v57 + 40) == 17) )
                            {
                              inserted = *(_QWORD *)(v57 + 536);
                              if ( !inserted )
                              {
                                inserted = WfpAleQueryOrInsertEndpointHandle(v57);
                                v56 = v134;
                                v52 = v142;
                              }
                              LODWORD(v132) = 0;
                              v123 = 16;
                              if ( v56 != 2 )
                              {
                                v123 = v144;
                              }
                              v124 = FwppNetBufferListAssociateContext(
                                       1LL,
                                       (__int64)v52,
                                       v123,
                                       inserted,
                                       4LL,
                                       0LL,
                                       0LL,
                                       0LL,
                                       (__int64)TlShimNblEventNotifyFn,
                                       v132);
                              v125 = v136;
                              v56 = v134;
                              v51 = v157;
                              if ( v124 )
                              {
                                v125 = v124;
                              }
                              v136 = v125;
                              v53 = a3;
                            }
LABEL_110:
                            if ( (*(_DWORD *)(v57 + 56) & 2) == 0 )
                            {
                              goto LABEL_114;
                            }
                            v59 = WfpAleQueryOrInsertEndpointHandle(v57);
                            v60 = 16;
                            if ( v134 != 2 )
                            {
                              v60 = v144;
                            }
                            LODWORD(v132) = 0;
                            v61 = FwppNetBufferListAssociateContext(
                                    1LL,
                                    (__int64)v142,
                                    v60,
                                    v59,
                                    9LL,
                                    0LL,
                                    0LL,
                                    0LL,
                                    (__int64)TlShimNblEventNotifyFn,
                                    v132);
                            v56 = v134;
                            v53 = a3;
                            v51 = v157;
                            if ( !v61 )
                            {
LABEL_114:
                              LODWORD(v61) = v136;
                            }
                            if ( !(_DWORD)v61 )
                            {
                              goto LABEL_116;
                            }
                            if ( (unk_1C0222702 & 0x40) == 0 )
                            {
                              goto LABEL_50;
                            }
                            v118 = *v9;
                            if ( v56 != 2 )
                            {
                              goto LABEL_296;
                            }
                            IppGetPacketCount(v118);
                            v113 = *(_QWORD *)(v141 + 16);
                            v111 = *(__int64 **)(*(_QWORD *)v141 + 16LL);
                            goto LABEL_241;
                          }
                          if ( *(_DWORD *)(v141 + 92) < *(_DWORD *)(v55 + 84) )
                          {
                            if ( (int *)a3 != &Ipv4Global || (v117 = 240, (*(_BYTE *)(v141 + 40) & 8) != 0) )
                            {
                              v117 = *(_DWORD *)(v46 + 460);
                            }
                            if ( (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4)
                               - *(_DWORD *)(v141 + 96) >= v117 )
                            {
                              goto LABEL_276;
                            }
                            v53 = a3;
                            v51 = v157;
                          }
                          if ( *((_WORD *)v9 + 28) != 17 )
                          {
                            goto LABEL_117;
                          }
                          if ( !IppIsFragNeededForNbl((__int64)v142, *(_DWORD *)(v141 + 92) - v54) )
                          {
                            v53 = a3;
LABEL_117:
                            if ( !v137 )
                            {
                              if ( v51 )
                              {
                                *(_DWORD *)(v7 + 96) = *((_DWORD *)v9 + 13);
                                *(_WORD *)(v7 + 92) = *((_WORD *)v9 + 24);
                                IppPreparePacketChecksum(v53, v7);
                                v39 = (int *)a3;
                                IpNlpFastContinueSendLoopbackDatagrams(
                                  0LL,
                                  v54,
                                  v46,
                                  (__int64)v9,
                                  a3,
                                  a2,
                                  *(_DWORD *)(v7 + 36),
                                  v12,
                                  (int *)v7);
                                v38 = v145;
                                goto LABEL_53;
                              }
                              IpNlpFastContinueSendDatagrams(
                                0LL,
                                v54,
                                v46,
                                (__int64)v9,
                                v53,
                                v44,
                                a2,
                                *(_DWORD *)(v7 + 36),
                                0);
                              v38 = v145;
LABEL_52:
                              v39 = (int *)a3;
LABEL_53:
                              if ( v139 )
                              {
                                if ( !v38 )
                                {
                                  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                                      (__int64)IppControlPool,
                                                                      HIDWORD(KeGetPcr()[1].LockArray));
                                  ExFreeToLookasideListEx(ListIndex, (PVOID)v7);
                                }
                                v129 = Entry;
                                if ( Entry )
                                {
                                  v130 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                                 (__int64)IppJoinPathArgsPool,
                                                                 HIDWORD(KeGetPcr()[1].LockArray));
                                  ExFreeToLookasideListEx(v130, v129);
                                }
                              }
                              else
                              {
                                --*v12;
                              }
                              if ( v38 )
                              {
                                IppSendBatchReturnRequest(v39, v150);
                              }
                              goto LABEL_57;
                            }
                            goto LABEL_50;
                          }
LABEL_276:
                          if ( (unk_1C0222702 & 0x40) == 0 )
                          {
                            goto LABEL_50;
                          }
                          v118 = *v9;
                          if ( v56 != 2 )
                          {
LABEL_296:
                            IppGetPacketCount(v118);
                            v110 = v134;
                            goto LABEL_242;
                          }
                          IppGetPacketCount(v118);
                          v113 = v119[2];
                          v111 = *(__int64 **)(*v119 + 16LL);
LABEL_241:
                          v107 = *v111;
                          goto LABEL_310;
                        }
                        if ( (unk_1C0222702 & 0x40) == 0 )
                        {
                          goto LABEL_50;
                        }
                        IppGetPacketCount(*v9);
                        v110 = *v109;
                        v111 = *(__int64 **)(*v109 + 16);
                        if ( v133 != 2 )
                        {
                          goto LABEL_242;
                        }
LABEL_239:
                        v113 = v109[2];
                        goto LABEL_241;
                      }
                      goto LABEL_139;
                    }
                    if ( *(_DWORD *)(v44 + 64) == 6 )
                    {
                      goto LABEL_78;
                    }
                    if ( *(_DWORD *)(v44 + 64) > 1u )
                    {
LABEL_139:
                      IppResolveNeighbor(v44, 0LL, 0, 0);
                      goto LABEL_79;
                    }
                  }
                  else
                  {
                    v49 = *(_DWORD *)(v44 + 24);
                    v157 = 1;
                    if ( v49 == 1 && *((_BYTE *)v9 + 187) )
                    {
                      goto LABEL_80;
                    }
                  }
                  if ( (unk_1C0222702 & 0x40) == 0 )
                  {
                    goto LABEL_50;
                  }
                  IppGetPacketCount(*v9);
                  v110 = *v109;
                  v111 = *(__int64 **)(*v109 + 16);
                  if ( v133 != 2 )
                  {
                    goto LABEL_242;
                  }
                  goto LABEL_239;
                }
                if ( (unk_1C0222702 & 0x40) == 0 )
                {
                  goto LABEL_50;
                }
                if ( v37 == 2 )
                {
                  IppGetPacketCount(*v9);
                  v107 = *((unsigned __int16 *)v9 + 28);
                  goto LABEL_310;
                }
                IppGetPacketCount(*v9);
              }
              v107 = v37;
              goto LABEL_310;
            }
            v98 = -536854160;
            if ( (unsigned int)(v35 - 1) > 1 )
            {
              v42 = NextHopAndSource;
              v8 = 257;
              goto LABEL_162;
            }
            v42 = -1073741285;
            v8 = 9;
LABEL_161:
            NextHopAndSource = v42;
            goto LABEL_162;
          }
        }
        else if ( v43 != 4 || (*(_BYTE *)(v7 + 178) & 0x20) != 0 )
        {
          BYTE4(v155[5]) = 1;
          goto LABEL_41;
        }
LABEL_40:
        BYTE4(v155[5]) = 0;
        goto LABEL_41;
      }
      if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v25 + 8LL) + 20LL) != v25[6] )
      {
        IppValidatePath((__int64)v25);
      }
      v62 = *(_QWORD **)(v7 + 200);
      v63 = **(_QWORD **)(*v62 + 8LL) + 768LL;
      v64 = KfRaiseIrql(2u);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v143 = v64;
      v146 = LockArray_high;
      v151 = (volatile signed __int32 *)(v63 + (((*(_DWORD *)(v63 + 8) & (unsigned int)LockArray_high) + 1LL) << 6));
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement(v151);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v63) )
      {
        _InterlockedDecrement(v151);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v63, &LockHandle);
        _InterlockedIncrement(v151);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v66 = v62[21];
      if ( v66 )
      {
        if ( *(_DWORD *)v66 == 1634496585 )
        {
          v67 = *(_QWORD *)(v66 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v67
                                            + (unsigned int)(*(_DWORD *)(v67 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v67 + 20)))),
                  2uLL) & 1) != 0 )
          {
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v67 + 24), 2uLL);
          }
        }
        else if ( *(_DWORD *)v66 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v66 + 4));
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v63 + 8) & (unsigned int)v146) + 1LL) << 6) + v63));
      KeLowerIrql(v143);
      v27 = v7 + 208;
      *(_QWORD *)(v7 + 208) = v66;
      if ( v66 )
      {
LABEL_132:
        *(_BYTE *)(v7 + 176) |= 0x80u;
        goto LABEL_18;
      }
      v104 = -1073741275;
LABEL_172:
      v8 = v141;
      goto LABEL_173;
    }
    if ( v9[5] )
    {
      v27 = v7 + 208;
      *(_QWORD *)(v7 + 216) = v9[14];
      *(_QWORD *)(v7 + 208) = v9[5];
      goto LABEL_18;
    }
    if ( v24 == 6 && !*((_DWORD *)v9 + 18) )
    {
      v74 = (__int64)v9[14];
      v151 = (volatile signed __int32 *)v74;
      if ( v74 )
      {
        v75 = *(__int64 **)(v74 + 8);
        v147 = *((_DWORD *)v9 + 34);
        v153 = 0LL;
        if ( !IppCanonicalizeScopeId(*v75, v23, (int *)&v147) )
        {
          v104 = -1073741305;
          goto LABEL_173;
        }
        NextHopAndSource = IppValidateRouteLookup(
                             **(_QWORD **)(v74 + 8),
                             *(_QWORD *)(v7 + 240),
                             (int *)&v147,
                             *(unsigned int **)(v74 + 8),
                             v74);
        if ( NextHopAndSource >= 0 )
        {
          v76 = *(__int64 **)(v74 + 8);
          v77 = *(const void **)(v7 + 240);
          v149 = 0;
          v138 = 0;
          v78 = *v76;
          v79 = RtlCompute37Hash(
                  (unsigned int)g_37HashSeed,
                  (__int64)v77,
                  *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v76 + 40) + 16LL) + 6LL)) | 0x80000000;
          RtlAcquireScalableReadLock((PKSPIN_LOCK)(v78 + 768), &v149, &v138);
          v131 = (__int64)v76;
          v80 = v147;
          PathUnderLock = IppFindPathUnderLock(v78, v79, v77, v147, v131, v74, 0);
          RtlReleaseScalableReadLock(v78 + 768, v149, v138);
          *(_QWORD *)(v7 + 200) = PathUnderLock;
          v27 = v7 + 208;
          if ( PathUnderLock )
          {
            *(_BYTE *)(v7 + 176) |= 0x20u;
            NextHopFromPath = IppGetNextHopFromPath(PathUnderLock);
            *(_QWORD *)v27 = NextHopFromPath;
            if ( !NextHopFromPath )
            {
              v9 = v160;
              v104 = -1073741275;
              v12 = v152;
              goto LABEL_172;
            }
            v83 = *(_QWORD **)(v7 + 200);
            *(_BYTE *)(v7 + 176) |= 0x80u;
            *(_QWORD *)(v7 + 216) = *v83;
LABEL_155:
            v9 = v160;
            v21 = v7 + 224;
            v12 = v152;
            goto LABEL_18;
          }
          NextHopAndSource = IppFindNextHopAndSource(
                               **((_QWORD ***)v151 + 1),
                               *((_QWORD *)v151 + 1),
                               *(unsigned __int8 **)(v7 + 240),
                               v80,
                               (__int64)v151,
                               (__int64 *)(v7 + 208),
                               (__int64)&v153,
                               0LL,
                               0LL);
          if ( NextHopAndSource >= 0 )
          {
            v85 = v153;
            *(_BYTE *)(v7 + 176) |= 0xC0u;
            *(_QWORD *)(v7 + 216) = v85;
            goto LABEL_155;
          }
          v9 = v160;
          v12 = v152;
          v8 = v141;
        }
LABEL_174:
        v5 = a3;
        v84 = v142;
        PacketCount = IppGetPacketCount(v142);
        *(_DWORD *)(v87 + 148) += PacketCount;
        if ( v8 == 293 )
        {
          v8 = 267;
        }
        goto LABEL_163;
      }
      v20 = a3;
    }
    v68 = Entry;
    if ( !Entry )
    {
      v102 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)IppJoinPathArgsPool, HIDWORD(KeGetPcr()[1].LockArray));
      v68 = ExAllocateFromLookasideListEx(v102);
      Entry = v68;
      if ( !v68 )
      {
        if ( unk_1C0222703 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v103,
            L"join path arguments (IPNG)");
        }
        v104 = -1073741670;
        v8 = 264;
        goto LABEL_173;
      }
    }
    memset(v68, 0, 0x98uLL);
    v69 = (char *)Entry;
    *(_OWORD *)Entry = *(_OWORD *)(v9 + 19);
    *((_QWORD *)v69 + 2) = v9[3];
    *((_DWORD *)v69 + 6) = *((_DWORD *)v9 + 18);
    *((_QWORD *)v69 + 4) = v9[10];
    *(_OWORD *)(v69 + 40) = *((_OWORD *)v9 + 6);
    *((_DWORD *)v69 + 14) = *((_DWORD *)v9 + 34);
    *((_QWORD *)v69 + 8) = *(_QWORD *)(v7 + 240);
    *(_OWORD *)(v69 + 72) = *((_OWORD *)v9 + 7);
    *((_QWORD *)v69 + 11) = v9[16];
    NextHopAndSource = IppJoinPath(v20, (__int64)v69);
    if ( NextHopAndSource >= 0 )
    {
      v70 = (_QWORD *)*((_QWORD *)Entry + 15);
      *(_BYTE *)(v7 + 176) |= 0x20u;
      *(_QWORD *)(v7 + 200) = v70;
      *(_QWORD *)(v7 + 216) = *v70;
      v71 = IppGetNextHopFromPath((__int64)v70);
      v27 = v7 + 208;
      *(_QWORD *)(v7 + 208) = v71;
      if ( !v71 )
      {
        v104 = -1073741275;
LABEL_173:
        NextHopAndSource = v104;
        goto LABEL_174;
      }
      goto LABEL_132;
    }
    goto LABEL_174;
  }
  if ( (_BYTE)v4
    || (v89 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)IppControlPool, HIDWORD(KeGetPcr()[1].LockArray)),
        (v7 = (__int64)ExAllocateFromLookasideListEx(v89)) != 0) )
  {
    v139 = 1;
    goto LABEL_6;
  }
  if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v91, L"control (IPNG)");
  }
  v92 = v142;
  *((_DWORD *)v142 + 35) = -1073741670;
  if ( (unk_1C0222706 & 0x40) != 0 || byte_1C0222880 )
  {
    IppLogSendDatagramsDiscard(v5, v9, 0LL, v92, 264, -536854176);
  }
  LOBYTE(v90) = 1;
  NetioDereferenceNetBufferListChain((__int64)v92, v90);
LABEL_57:
  KeLowerIrql(v140);
}
