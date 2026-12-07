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
  __int64 v23; // r8
  __int64 v24; // rdx
  const IN6_ADDR *v25; // rdx
  int v26; // eax
  _DWORD *v27; // rcx
  _QWORD *v28; // rax
  __int64 v29; // r15
  __int64 v30; // r10
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rax
  unsigned __int8 v35; // cl
  int v36; // eax
  int v37; // eax
  __int64 v38; // rcx
  unsigned __int16 v39; // r13
  char v40; // di
  int *v41; // r15
  __int64 v42; // rax
  unsigned __int8 NetBufferListTrafficClass; // al
  int v44; // r11d
  int v45; // eax
  __int64 v46; // r15
  _QWORD *v47; // r10
  __int64 v48; // r13
  __int64 v49; // rdx
  __int64 v50; // r8
  int v51; // eax
  unsigned __int64 v52; // rcx
  int v53; // eax
  __int64 v54; // r12
  __int64 v55; // rdx
  __int64 v56; // r8
  char v57; // r9
  __int64 v58; // rdx
  __int64 v59; // r8
  unsigned __int128 v60; // rax
  __int64 v61; // rcx
  int v62; // r12d
  __int64 v63; // rax
  __int64 v64; // r8
  __int64 v65; // r12
  bool v66; // zf
  __int64 inserted; // rax
  unsigned __int16 v68; // dx
  _QWORD *v69; // r13
  __int64 v70; // r15
  KIRQL v71; // al
  int LockArray_high; // ecx
  __int64 v73; // r13
  __int64 v74; // r8
  __int64 v75; // rdx
  __int64 v76; // r8
  PVOID v77; // rax
  char *v78; // rdx
  _QWORD *v79; // rcx
  __int64 v80; // rax
  __int64 v81; // rdx
  __int64 v82; // rax
  __int64 v83; // r15
  __int64 *v84; // rcx
  __int64 *v85; // rbx
  const void *v86; // r12
  __int64 v87; // r13
  unsigned int v88; // r14d
  unsigned int v89; // ebx
  __int64 PathUnderLock; // r14
  __int64 NextHopFromPath; // rax
  _QWORD *v92; // rax
  _QWORD *v93; // rdi
  __int64 v94; // rax
  int PacketCount; // eax
  __int64 v96; // r9
  int v97; // r10d
  _LOOKASIDE_LIST_EX *v98; // rax
  __int64 v99; // rdx
  __int64 v100; // r8
  _QWORD *v101; // rdi
  __int64 v102; // rcx
  __int64 v103; // r8
  __int64 v104; // rcx
  __int64 v105; // r8
  int v106; // r10d
  int v107; // r10d
  __int64 v108; // rcx
  __int64 v109; // r8
  int v110; // r10d
  _LOOKASIDE_LIST_EX *v111; // rax
  int v112; // r11d
  SIZE_T v113; // rax
  __int64 v114; // rcx
  __int64 v115; // r8
  __int64 v116; // rcx
  __int64 v117; // rcx
  __int64 *v118; // r10
  __int64 v119; // rcx
  __int64 *v120; // rdx
  int v121; // r10d
  __int64 v122; // r8
  __int64 v123; // r11
  __int64 *v124; // rdx
  int v125; // r10d
  unsigned int v126; // r9d
  __int64 v127; // r9
  _QWORD *v128; // rcx
  _QWORD *v129; // r11
  unsigned __int16 v130; // cx
  int v131; // ecx
  int v132; // r10d
  int v133; // r10d
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  PVOID v135; // rbx
  _LOOKASIDE_LIST_EX *v136; // rax
  __int64 v137; // [rsp+20h] [rbp-E0h]
  __int64 v138; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v139; // [rsp+80h] [rbp-80h]
  unsigned __int16 v140; // [rsp+80h] [rbp-80h]
  int NextHopAndSource; // [rsp+84h] [rbp-7Ch]
  int v142; // [rsp+84h] [rbp-7Ch]
  char v143; // [rsp+88h] [rbp-78h]
  KIRQL v144; // [rsp+89h] [rbp-77h] BYREF
  char v145; // [rsp+8Ah] [rbp-76h]
  KIRQL v146; // [rsp+8Bh] [rbp-75h]
  __int64 v147; // [rsp+90h] [rbp-70h]
  _QWORD *v148; // [rsp+98h] [rbp-68h]
  KIRQL v149; // [rsp+A0h] [rbp-60h]
  int v150; // [rsp+A4h] [rbp-5Ch]
  int v151; // [rsp+A8h] [rbp-58h]
  int v152; // [rsp+ACh] [rbp-54h]
  unsigned int v153; // [rsp+B0h] [rbp-50h] BYREF
  PVOID Entry; // [rsp+B8h] [rbp-48h]
  unsigned int v155; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v156; // [rsp+C4h] [rbp-3Ch]
  volatile signed __int32 *v157; // [rsp+C8h] [rbp-38h]
  int *v158; // [rsp+D0h] [rbp-30h]
  __int64 v159; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD *v160; // [rsp+E0h] [rbp-20h]
  _QWORD v161[14]; // [rsp+F0h] [rbp-10h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+160h] [rbp+60h] BYREF
  char v163; // [rsp+1C0h] [rbp+C0h]
  _QWORD **v166; // [rsp+1E0h] [rbp+E0h] BYREF
  va_list va; // [rsp+1E0h] [rbp+E0h]
  va_list va1; // [rsp+1E8h] [rbp+E8h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v166 = va_arg(va1, _QWORD **);
  v5 = a3;
  NextHopAndSource = 0;
  v145 = 0;
  LOBYTE(v4) = 0;
  v163 = 0;
  v151 = v4;
  Entry = 0LL;
  v7 = 0LL;
  memset(v161, 0, 0x68uLL);
  v160 = 0LL;
  v8 = 293;
  v143 = 0;
  v9 = v166;
  v147 = 293LL;
  v148 = *v166;
  v10 = KfRaiseIrql(2u);
  LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
  v146 = v10;
  v156 = v11;
  v12 = (int *)*((_QWORD *)SendPerProcessorState + v11);
  v158 = v12;
  if ( *((_BYTE *)v9 + 188) )
  {
    v4 = 0;
    v7 = IppSendBatchAllocatedRequest((int *)v5, v11);
    if ( v7 )
    {
      v4 = v97;
    }
    v151 = v4;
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
    *(_QWORD *)(v7 + 8) = v148;
    *(_BYTE *)(v7 + 177) = v15 | (2 * (a2 & 4 | 0x20));
    v16 = *(_BYTE *)(v7 + 178) ^ (*(_BYTE *)(v7 + 178) ^ (2 * a2)) & 0x40;
    *(_BYTE *)(v7 + 178) = v16;
    *(_BYTE *)(v7 + 178) = v16 ^ (v16 ^ (4 * *((_BYTE *)v9 + 184))) & 4;
    v17 = *(unsigned __int16 *)(v5 + 28);
    v139 = *(_WORD *)(v5 + 28);
    LOWORD(v150) = v139 & 1;
    v18 = v9[2];
    if ( v18 )
    {
      *(_QWORD *)(v7 + 180) = *v18;
      *(_DWORD *)(v7 + 188) = *((_DWORD *)v9 + 15);
    }
    else
    {
      NextHopAndSource = IppProcessRawData(v5, (__int64)v9, v7);
      v44 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v8 = 269;
        v107 = -536854175;
        goto LABEL_162;
      }
      v143 = 1;
      if ( (unk_1C0222702 & 0x40) != 0 )
      {
        IppGetPacketCount(*v9, v58, v59, (__int64)*v9);
        HIDWORD(v138) = 0;
        if ( v17 == 2 )
        {
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(*((unsigned __int16 *)v9 + 28), &TCPIP_SEND_SLOW_PATH, v103);
        }
        else
        {
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v102, &TCPIP_SEND_SLOW_PATH, v103);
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
      v143 = 1;
      if ( (unk_1C0222702 & 0x40) != 0 )
      {
        IppGetPacketCount(*v9, v22, v23, (__int64)*v9);
        if ( v106 == 2 )
        {
          v104 = *((unsigned __int16 *)v9 + 28);
        }
        HIDWORD(v138) = 0;
        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v104, &TCPIP_SEND_SLOW_PATH, v105);
      }
      NextHopAndSource = IppProcessAncillaryData((int *)a3, v9[10], *((unsigned int *)v9 + 18), 1, v7);
      v44 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v5 = a3;
        v8 = 268;
        v107 = -536854174;
        goto LABEL_162;
      }
    }
    v24 = (__int64)v9[3];
    if ( v24 )
    {
      v160 = v9[3];
      NextHopAndSource = IppProcessSessionState(a3, v24, v7);
      v44 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v5 = a3;
        v8 = 270;
        v107 = -536854173;
LABEL_162:
        v93 = v148;
LABEL_163:
        if ( (unk_1C0222706 & 0x40) != 0 || byte_1C0222880 )
        {
          IppLogSendDatagramsDiscard(v5, v9, v7, v93, v8, v107);
          v44 = NextHopAndSource;
        }
        *((_DWORD *)v93 + 35) = v44;
        IppCleanupSendState((_QWORD *)v7);
        IppCompleteAndFreePacketList((_QWORD *)v7, 1);
        v40 = v151;
        goto LABEL_52;
      }
    }
    if ( *((_DWORD *)v9 + 42) )
    {
      v143 = 1;
      if ( (unk_1C0222702 & 0x40) != 0 )
      {
        IppGetPacketCount(*v9, v24, v23, (__int64)*v9);
        if ( v110 == 2 )
        {
          v108 = *((unsigned __int16 *)v9 + 28);
        }
        HIDWORD(v138) = 0;
        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v108, &TCPIP_SEND_SLOW_PATH, v109);
      }
      NextHopAndSource = IppProcessAncillaryData((int *)a3, v9[22], *((unsigned int *)v9 + 42), 0, v7);
      v44 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v5 = a3;
        v8 = 268;
        v107 = -536854172;
        goto LABEL_162;
      }
    }
    v25 = *(const IN6_ADDR **)(v7 + 240);
    if ( !v25 )
    {
      *(_QWORD *)(v7 + 240) = v21;
      v25 = (const IN6_ADDR *)(v7 + 224);
    }
    v26 = *((unsigned __int16 *)v9 + 28);
    *(_DWORD *)(v7 + 32) = v26;
    v27 = v9[4];
    *(_QWORD *)(v7 + 200) = v27;
    if ( v27 )
    {
      *(_QWORD *)(v7 + 216) = *(_QWORD *)v27;
      v28 = v9[5];
      if ( v28 )
      {
        v29 = v7 + 208;
        *(_QWORD *)(v7 + 208) = v28;
LABEL_18:
        if ( (*(_BYTE *)(v7 + 177) & 0x10) != 0 && **(_DWORD **)v29 == 1701736521 )
        {
          v113 = RtlCompareMemory(
                   (const void *)(*(_QWORD *)v29 + 136LL),
                   *(const void **)(v7 + 240),
                   *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL));
          v75 = *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL);
          if ( v113 != v75 )
          {
            v112 = -1073741811;
            goto LABEL_172;
          }
        }
        if ( *(_WORD *)(v7 + 50) || *(_WORD *)(v7 + 48) )
        {
          v81 = *(_QWORD *)(*(_QWORD *)v29 + 8LL);
          v82 = (*v9)[20];
          if ( v82 && (v82 & 0x40000000) == 0 && (*(_DWORD *)(v81 + 852) & 0xC) != 4 )
          {
            v5 = a3;
            v44 = -1073741637;
            v8 = 266;
            v107 = -536854162;
            goto LABEL_161;
          }
          if ( (*v9)[40] && (*(_DWORD *)(v81 + 908) & 3) != 1 )
          {
            v5 = a3;
            v44 = -1073741637;
            v8 = 266;
            v107 = -536854161;
            goto LABEL_161;
          }
        }
        v30 = *(_QWORD *)(v7 + 216);
        v31 = *(_QWORD *)v29;
        v32 = **(_QWORD **)(v30 + 8);
        *(_QWORD *)(v7 + 192) = v32;
        if ( *(_DWORD *)v31 == 1701736521 )
        {
          v33 = *(unsigned int *)(v31 + 36);
        }
        else if ( *(_DWORD *)v31 == 1634496585 )
        {
          v33 = *(unsigned int *)(v31 + 24);
        }
        else
        {
          v33 = 3LL;
        }
        *(_DWORD *)(v7 + 248) = v33;
        if ( *((_WORD *)v9 + 32) && *((_WORD *)v9 + 28) == 6 )
        {
          *(_BYTE *)(v7 + 89) |= 1u;
        }
        v34 = *(_QWORD *)(v7 + 200);
        if ( v34 && (*(_BYTE *)(v34 + 40) & 0x10) != 0 )
        {
          *(_BYTE *)(v7 + 88) &= ~4u;
          *(_BYTE *)(v7 + 89) |= 8u;
        }
        if ( *(_DWORD *)(v7 + 36) == -1 )
        {
          if ( (_DWORD)v33 == 3 )
          {
            *(_DWORD *)(v7 + 36) = 1;
          }
          else
          {
            v35 = *(_BYTE *)(*(_QWORD *)(v31 + 8) + 464LL);
            if ( !v35 )
            {
              v35 = *(_BYTE *)(v32 + 65);
            }
            *(_DWORD *)(v7 + 36) = v35;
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
        v161[0] = v30;
        v161[1] = v21;
        LODWORD(v161[2]) = *(_DWORD *)(v7 + 248);
        v161[3] = *(_QWORD *)v29;
        v161[4] = *(_QWORD *)(*(_QWORD *)v29 + 8LL);
        if ( **(_DWORD **)v29 == 1701736521 )
        {
          v36 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v29 + 16LL) + 24LL);
        }
        else
        {
          v36 = 0;
        }
        LODWORD(v161[5]) = v36;
        if ( **(_DWORD **)v29 != 1634496585 )
        {
          goto LABEL_40;
        }
        v45 = *(_DWORD *)(v7 + 248);
        if ( v45 == 3 )
        {
          if ( (*(_BYTE *)(v7 + 178) & 0x10) != 0 )
          {
            BYTE4(v161[5]) = 1;
LABEL_41:
            v161[7] = *(_QWORD *)(v7 + 200);
            LODWORD(v161[8]) = *((_DWORD *)v9 + 34);
            v161[9] = v9[10];
            LODWORD(v161[10]) = *((_DWORD *)v9 + 18);
            v161[11] = *(_QWORD *)(v7 + 64);
            LODWORD(v161[12]) = *(_DWORD *)(v7 + 44);
            BYTE4(v161[10]) = *(_DWORD *)(v7 + 32) == 6 && v9[2];
            v5 = a3;
            v161[6] = *(_QWORD *)(v7 + 8);
            v37 = IppInspectLocalDatagramsOut(
                    *(_DWORD *)(a3 + 24),
                    (__int64)v161,
                    *(_DWORD *)(v7 + 32),
                    a4,
                    (__int16 *)(v7 + 180),
                    *(_DWORD *)(v7 + 188));
            if ( v37 < 1 )
            {
LABEL_45:
              if ( (*(_BYTE *)(v7 + 178) & 2) == 0 )
              {
                v38 = *(_QWORD *)(v7 + 8);
                if ( *(_QWORD *)(v38 + 168) )
                {
                  v42 = *(_QWORD *)v29;
                  LOBYTE(v166) = 0;
                  NetBufferListTrafficClass = NetioQueryNetBufferListTrafficClass(
                                                v38,
                                                *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v42 + 8) + 48LL) + 28LL),
                                                (__int64)va);
                  if ( !(_BYTE)v166 )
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
              v143 = 1;
              if ( (unk_1C0222702 & 0x40) != 0 )
              {
                v39 = v139;
                IppGetPacketCount(*v9, v33, v32, (__int64)*v9);
                HIDWORD(v138) = 0;
                if ( v139 == 2 )
                {
                  McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                    *((unsigned __int16 *)v9 + 28),
                    &TCPIP_SEND_SLOW_PATH,
                    v115);
                }
                else
                {
                  McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v114, &TCPIP_SEND_SLOW_PATH, v115);
                }
              }
              else
              {
LABEL_48:
                v39 = v139;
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
                IppGetPacketCount(*v9, v33, v32, (__int64)*v9);
                if ( v39 == 2 )
                {
                  v116 = *((unsigned __int16 *)v9 + 28);
LABEL_310:
                  McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v116, &TCPIP_SEND_SLOW_PATH, v122);
                  goto LABEL_50;
                }
              }
              else
              {
                v46 = (__int64)v9[5];
                v47 = v9[4];
                v147 = (__int64)v47;
                if ( v46 && v47 )
                {
                  v48 = *(_QWORD *)(v46 + 8);
                  v49 = 0x346DC5D63886594BLL;
                  v50 = 0x624DD2F1A9FBE77LL;
                  if ( *(_DWORD *)v46 == 1701736521 )
                  {
                    v51 = *(_DWORD *)(v46 + 36);
                    if ( v51 != 1 )
                    {
                      if ( v51 != 3
                        || *(_DWORD *)(v46 + 64) != 6
                        || *(int *)(v5 + 19696) < 1
                        || (v117 = *(_QWORD *)(*v47 + 8LL), v48 != v117)
                        || (*(_BYTE *)(v117 + 410) & 8) != 0
                        || *(_DWORD *)(v48 + 40) > 1u
                        || !*(_DWORD *)(v7 + 36) )
                      {
                        if ( (unk_1C0222702 & 0x40) == 0 )
                        {
                          goto LABEL_50;
                        }
                        IppGetPacketCount(*v9, 0x346DC5D63886594BLL, 0x624DD2F1A9FBE77LL, (__int64)*v9);
                        v119 = *v118;
                        v120 = *(__int64 **)(*v118 + 16);
                        if ( v139 != 2 )
                        {
LABEL_242:
                          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                            v119,
                            &TCPIP_SEND_SLOW_PATH,
                            *((unsigned __int16 *)v9 + 28));
                          goto LABEL_50;
                        }
                        goto LABEL_239;
                      }
                      goto LABEL_79;
                    }
                    v50 = *(unsigned int *)(v46 + 64);
                    v52 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
                    v49 = (unsigned int)(*(_DWORD *)(v46 + 64) - 5);
                    if ( *(_DWORD *)(v46 + 64) == 5 )
                    {
                      if ( (unsigned int)(v52 - *(_DWORD *)(v46 + 32)) <= *(_DWORD *)(v48 + 452) )
                      {
LABEL_78:
                        *(_DWORD *)(v46 + 28) = v52;
LABEL_79:
                        v53 = *(_DWORD *)(v46 + 36);
LABEL_80:
                        if ( !v160 )
                        {
                          goto LABEL_81;
                        }
                        if ( v53 == 1 )
                        {
                          if ( (*((_BYTE *)v160 + 45) & 0x10) != 0 )
                          {
                            goto LABEL_81;
                          }
                        }
                        else if ( v53 == 3 && (*((_BYTE *)v160 + 45) & 0x20) != 0 )
                        {
LABEL_81:
                          v54 = 9LL * (unsigned __int16)v150;
                          if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)AddressFamilyInformation[v54 + 5])
                            || *(_DWORD *)v9[5] == 1634496585
                            && !(unsigned int)KfdIsLayerEmpty((unsigned __int16)AddressFamilyInformation[v54 + 4]) )
                          {
                            if ( (unk_1C0222702 & 0x40) == 0 )
                            {
                              goto LABEL_50;
                            }
                            IppGetPacketCount(*v9, v55, v56, (__int64)*v9);
                            v119 = *(_QWORD *)v147;
                            v120 = *(__int64 **)(*(_QWORD *)v147 + 16LL);
                            if ( v133 == 2 )
                            {
                              v122 = *(_QWORD *)(v147 + 16);
                              goto LABEL_241;
                            }
                            goto LABEL_242;
                          }
                          v57 = v163;
                          if ( !v163 )
                          {
                            if ( *(_DWORD *)(*(_QWORD *)(v48 + 48) + 20LL) != 6 )
                            {
                              if ( (unk_1C0222702 & 0x40) == 0 )
                              {
                                goto LABEL_50;
                              }
                              IppGetPacketCount(*v9, v55, v56, (__int64)*v9);
                              v119 = *(_QWORD *)v147;
                              v120 = *(__int64 **)(*(_QWORD *)v147 + 16LL);
                              if ( v121 != 2 )
                              {
                                goto LABEL_242;
                              }
                              v122 = *(_QWORD *)(v147 + 16);
                              goto LABEL_241;
                            }
                            if ( *((_WORD *)v9 + 28) == 6 )
                            {
                              if ( (*(_BYTE *)(v48 + 128) & 0x20) == 0 )
                              {
                                if ( (unk_1C0222702 & 0x40) != 0 )
                                {
                                  IppGetPacketCount(*v9, v55, v56, (__int64)*v9);
                                  v123 = v147;
                                  v116 = *(_QWORD *)v147;
                                  v124 = *(__int64 **)(*(_QWORD *)v147 + 16LL);
                                  if ( v139 != 2 )
                                  {
                                    goto LABEL_310;
                                  }
                                  goto LABEL_256;
                                }
LABEL_50:
                                v40 = v151;
                                *(_DWORD *)(v7 + 96) = *((_DWORD *)v9 + 13);
                                *(_WORD *)(v7 + 92) = *((_WORD *)v9 + 24);
                                *(_WORD *)(v7 + 104) = *((_WORD *)v9 + 28);
                                *(_DWORD *)(v7 + 100) = *((_DWORD *)v9 + 17);
                                if ( !v40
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
                            else if ( (*(_BYTE *)(v48 + 411) & 4) == 0 )
                            {
                              if ( (unk_1C0222702 & 0x40) == 0 )
                              {
                                goto LABEL_50;
                              }
                              IppGetPacketCount(*v9, v55, v56, (__int64)*v9);
                              v123 = v147;
                              v116 = *(_QWORD *)v147;
                              v124 = *(__int64 **)(*(_QWORD *)v147 + 16LL);
                              if ( v139 != 2 )
                              {
                                goto LABEL_310;
                              }
LABEL_256:
                              v122 = *(_QWORD *)(v123 + 16);
                              v116 = *v124;
                              goto LABEL_310;
                            }
                          }
                          if ( *(_DWORD *)(v48 + 432) )
                          {
                            if ( (unk_1C0222702 & 0x40) == 0 )
                            {
                              goto LABEL_50;
                            }
                            IppGetPacketCount(*v9, v55, v56, (__int64)*v9);
                            v119 = *(_QWORD *)v147;
                            v120 = *(__int64 **)(*(_QWORD *)v147 + 16LL);
                            if ( v125 != 2 )
                            {
                              goto LABEL_242;
                            }
                            v122 = *(_QWORD *)(v147 + 16);
                            goto LABEL_241;
                          }
                          *((_QWORD *)&v60 + 1) = v148;
                          if ( !v148 || *v148 || v148[14] || !v148[1] || *((_DWORD *)v148 + 35) )
                          {
                            if ( (unk_1C0222702 & 0x40) == 0 )
                            {
                              goto LABEL_50;
                            }
                            IppGetPacketCount(*v9, (__int64)v148, v56, (__int64)*v9);
                            v119 = *(_QWORD *)v147;
                            v120 = *(__int64 **)(*(_QWORD *)v147 + 16LL);
                            if ( v132 != 2 )
                            {
                              goto LABEL_242;
                            }
                            v122 = *(_QWORD *)(v147 + 16);
                            goto LABEL_241;
                          }
                          v61 = a3;
                          v62 = LOBYTE(AddressFamilyInformation[v54 + 1]);
                          v63 = *(_QWORD *)(v46 + 16);
                          v152 = v62;
                          v64 = *(unsigned __int16 *)(a3 + 28);
                          v140 = *(_WORD *)(a3 + 28);
                          if ( v163 )
                          {
                            v65 = (__int64)v9[1];
                            v142 = 0;
                            if ( !v65 || (*(_DWORD *)(v65 + 48) & 0x200000) != 0 )
                            {
LABEL_116:
                              v62 = v152;
                              goto LABEL_117;
                            }
                            v66 = (*(_DWORD *)(v65 + 52) & 0x2000) == 0;
                            v12 = v158;
                            v150 = 18;
                            if ( !v66 )
                            {
                              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v65 + 448) + 496LL));
                              LODWORD(v138) = 0;
                              LOWORD(v60) = 16;
                              if ( (_WORD)v64 != 2 )
                              {
                                LOWORD(v60) = v150;
                              }
                              *(_QWORD *)&v60 = FwppNetBufferListAssociateContext(
                                                  1LL,
                                                  *((__int64 *)&v60 + 1),
                                                  (unsigned __int16)v60,
                                                  *(_QWORD *)(v65 + 448),
                                                  5LL,
                                                  0LL,
                                                  0LL,
                                                  0LL,
                                                  (__int64)&TlShimNblEventNotifyFn,
                                                  v138);
                              v64 = v140;
                              v61 = a3;
                              v57 = v163;
                              if ( (_QWORD)v60 )
                              {
                                v142 = v60;
                                if ( (_DWORD)v60 )
                                {
                                  goto LABEL_110;
                                }
                              }
                              *((_QWORD *)&v60 + 1) = v148;
                            }
                            if ( (*(_DWORD *)(v65 + 48) & 0x2000000) != 0
                              && ((*(_DWORD *)(v65 + 52) & 0x2000) == 0 || *(_DWORD *)(v65 + 40) == 17) )
                            {
                              *(_QWORD *)&v60 = *(_QWORD *)(v65 + 536);
                              if ( !(_QWORD)v60 )
                              {
                                *(_QWORD *)&v60 = WfpAleQueryOrInsertEndpointHandle(v65);
                                LOWORD(v64) = v140;
                                *((_QWORD *)&v60 + 1) = v148;
                              }
                              LODWORD(v138) = 0;
                              v130 = 16;
                              if ( (_WORD)v64 != 2 )
                              {
                                v130 = v150;
                              }
                              *(_QWORD *)&v60 = FwppNetBufferListAssociateContext(
                                                  1LL,
                                                  *((__int64 *)&v60 + 1),
                                                  v130,
                                                  v60,
                                                  4LL,
                                                  0LL,
                                                  0LL,
                                                  0LL,
                                                  (__int64)&TlShimNblEventNotifyFn,
                                                  v138);
                              v131 = v142;
                              v64 = v140;
                              v57 = v163;
                              if ( (_QWORD)v60 )
                              {
                                v131 = v60;
                              }
                              v142 = v131;
                              v61 = a3;
                            }
LABEL_110:
                            if ( (*(_DWORD *)(v65 + 56) & 2) == 0 )
                            {
                              goto LABEL_114;
                            }
                            inserted = WfpAleQueryOrInsertEndpointHandle(v65);
                            v68 = 16;
                            if ( v140 != 2 )
                            {
                              v68 = v150;
                            }
                            LODWORD(v138) = 0;
                            *(_QWORD *)&v60 = FwppNetBufferListAssociateContext(
                                                1LL,
                                                (__int64)v148,
                                                v68,
                                                inserted,
                                                9LL,
                                                0LL,
                                                0LL,
                                                0LL,
                                                (__int64)&TlShimNblEventNotifyFn,
                                                v138);
                            v64 = v140;
                            v61 = a3;
                            v57 = v163;
                            if ( !(_QWORD)v60 )
                            {
LABEL_114:
                              LODWORD(v60) = v142;
                            }
                            if ( !(_DWORD)v60 )
                            {
                              goto LABEL_116;
                            }
                            if ( (unk_1C0222702 & 0x40) == 0 )
                            {
                              goto LABEL_50;
                            }
                            v127 = (__int64)*v9;
                            v128 = *v9;
                            if ( (_WORD)v64 != 2 )
                            {
                              goto LABEL_296;
                            }
                            IppGetPacketCount(v128, *((__int64 *)&v60 + 1), v64, v127);
                            v122 = *(_QWORD *)(v147 + 16);
                            v120 = *(__int64 **)(*(_QWORD *)v147 + 16LL);
                            goto LABEL_241;
                          }
                          if ( *(_DWORD *)(v147 + 92) < *(_DWORD *)(v63 + 84) )
                          {
                            if ( (int *)a3 != &Ipv4Global || (v126 = 240, (*(_BYTE *)(v147 + 40) & 8) != 0) )
                            {
                              v126 = *(_DWORD *)(v48 + 460);
                            }
                            v60 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                / 0x2710uLL
                                * (unsigned __int128)0x624DD2F1A9FBE77uLL;
                            if ( (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4)
                               - *(_DWORD *)(v147 + 96) >= v126 )
                            {
                              goto LABEL_276;
                            }
                            v61 = a3;
                            v57 = v163;
                          }
                          if ( *((_WORD *)v9 + 28) != 17 )
                          {
                            goto LABEL_117;
                          }
                          if ( !IppIsFragNeededForNbl((__int64)v148, *(_DWORD *)(v147 + 92) - v62) )
                          {
                            v61 = a3;
LABEL_117:
                            if ( !v143 )
                            {
                              if ( v57 )
                              {
                                *(_DWORD *)(v7 + 96) = *((_DWORD *)v9 + 13);
                                *(_WORD *)(v7 + 92) = *((_WORD *)v9 + 24);
                                IppPreparePacketChecksum(v61, v7);
                                v41 = (int *)a3;
                                IpNlpFastContinueSendLoopbackDatagrams(
                                  0LL,
                                  v62,
                                  v48,
                                  (__int64)v9,
                                  a3,
                                  a2,
                                  *(_DWORD *)(v7 + 36),
                                  v12,
                                  (int *)v7);
                                v40 = v151;
                                goto LABEL_53;
                              }
                              IpNlpFastContinueSendDatagrams(
                                0LL,
                                v62,
                                v48,
                                (__int64)v9,
                                v61,
                                v46,
                                a2,
                                *(_DWORD *)(v7 + 36),
                                0);
                              v40 = v151;
LABEL_52:
                              v41 = (int *)a3;
LABEL_53:
                              if ( v145 )
                              {
                                if ( !v40 )
                                {
                                  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                                      (__int64)IppControlPool,
                                                                      HIDWORD(KeGetPcr()[1].LockArray));
                                  ExFreeToLookasideListEx(ListIndex, (PVOID)v7);
                                }
                                v135 = Entry;
                                if ( Entry )
                                {
                                  v136 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                                 (__int64)IppJoinPathArgsPool,
                                                                 HIDWORD(KeGetPcr()[1].LockArray));
                                  ExFreeToLookasideListEx(v136, v135);
                                }
                              }
                              else
                              {
                                --*v12;
                              }
                              if ( v40 )
                              {
                                IppSendBatchReturnRequest(v41, v156);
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
                          v127 = (__int64)*v9;
                          v128 = *v9;
                          if ( (_WORD)v64 != 2 )
                          {
LABEL_296:
                            IppGetPacketCount(v128, *((__int64 *)&v60 + 1), v64, v127);
                            v119 = v140;
                            goto LABEL_242;
                          }
                          IppGetPacketCount(v128, *((__int64 *)&v60 + 1), v64, v127);
                          v122 = v129[2];
                          v120 = *(__int64 **)(*v129 + 16LL);
LABEL_241:
                          v116 = *v120;
                          goto LABEL_310;
                        }
                        if ( (unk_1C0222702 & 0x40) == 0 )
                        {
                          goto LABEL_50;
                        }
                        IppGetPacketCount(*v9, v49, v50, (__int64)*v9);
                        v119 = *v118;
                        v120 = *(__int64 **)(*v118 + 16);
                        if ( v139 != 2 )
                        {
                          goto LABEL_242;
                        }
LABEL_239:
                        v122 = v118[2];
                        goto LABEL_241;
                      }
                      goto LABEL_139;
                    }
                    if ( *(_DWORD *)(v46 + 64) == 6 )
                    {
                      goto LABEL_78;
                    }
                    if ( (unsigned int)v50 > 1 )
                    {
LABEL_139:
                      IppResolveNeighbor(v46, 0LL, 0LL, 0LL);
                      goto LABEL_79;
                    }
                  }
                  else
                  {
                    v53 = *(_DWORD *)(v46 + 24);
                    v163 = 1;
                    if ( v53 == 1 && *((_BYTE *)v9 + 187) )
                    {
                      goto LABEL_80;
                    }
                  }
                  if ( (unk_1C0222702 & 0x40) == 0 )
                  {
                    goto LABEL_50;
                  }
                  IppGetPacketCount(*v9, v49, v50, (__int64)*v9);
                  v119 = *v118;
                  v120 = *(__int64 **)(*v118 + 16);
                  if ( v139 != 2 )
                  {
                    goto LABEL_242;
                  }
                  goto LABEL_239;
                }
                if ( (unk_1C0222702 & 0x40) == 0 )
                {
                  goto LABEL_50;
                }
                if ( v39 == 2 )
                {
                  IppGetPacketCount(*v9, v33, v32, (__int64)*v9);
                  v116 = *((unsigned __int16 *)v9 + 28);
                  goto LABEL_310;
                }
                IppGetPacketCount(*v9, v33, v32, (__int64)*v9);
              }
              v116 = v39;
              goto LABEL_310;
            }
            v107 = -536854160;
            if ( (unsigned int)(v37 - 1) > 1 )
            {
              v44 = NextHopAndSource;
              v8 = 257;
              goto LABEL_162;
            }
            v44 = -1073741285;
            v8 = 9;
LABEL_161:
            NextHopAndSource = v44;
            goto LABEL_162;
          }
        }
        else if ( v45 != 4 || (*(_BYTE *)(v7 + 178) & 0x20) != 0 )
        {
          BYTE4(v161[5]) = 1;
          goto LABEL_41;
        }
LABEL_40:
        BYTE4(v161[5]) = 0;
        goto LABEL_41;
      }
      if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v27 + 8LL) + 20LL) != v27[6] )
      {
        IppValidatePath();
      }
      v69 = *(_QWORD **)(v7 + 200);
      v70 = **(_QWORD **)(*v69 + 8LL) + 768LL;
      v71 = KfRaiseIrql(2u);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v149 = v71;
      v152 = LockArray_high;
      v157 = (volatile signed __int32 *)(v70 + (((*(_DWORD *)(v70 + 8) & (unsigned int)LockArray_high) + 1LL) << 6));
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement(v157);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v70) )
      {
        _InterlockedDecrement(v157);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v70, &LockHandle);
        _InterlockedIncrement(v157);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v73 = v69[21];
      if ( v73 )
      {
        if ( *(_DWORD *)v73 == 1634496585 )
        {
          v74 = *(_QWORD *)(v73 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v74
                                            + (unsigned int)(*(_DWORD *)(v74 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v74 + 20)))),
                  2uLL) & 1) != 0 )
          {
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v74 + 24), 2uLL);
          }
        }
        else if ( *(_DWORD *)v73 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v73 + 4));
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v70 + 8) & (unsigned int)v152) + 1LL) << 6) + v70));
      KeLowerIrql(v149);
      v29 = v7 + 208;
      *(_QWORD *)(v7 + 208) = v73;
      if ( v73 )
      {
LABEL_132:
        *(_BYTE *)(v7 + 176) |= 0x80u;
        goto LABEL_18;
      }
      v112 = -1073741275;
LABEL_172:
      v8 = v147;
      goto LABEL_173;
    }
    if ( v9[5] )
    {
      v29 = v7 + 208;
      *(_QWORD *)(v7 + 216) = v9[14];
      *(_QWORD *)(v7 + 208) = v9[5];
      goto LABEL_18;
    }
    if ( v26 == 6 && !*((_DWORD *)v9 + 18) )
    {
      v83 = (__int64)v9[14];
      v157 = (volatile signed __int32 *)v83;
      if ( v83 )
      {
        v84 = *(__int64 **)(v83 + 8);
        v153 = *((_DWORD *)v9 + 34);
        v159 = 0LL;
        if ( !IppCanonicalizeScopeId(*v84, v25, (int *)&v153) )
        {
          v112 = -1073741305;
          goto LABEL_173;
        }
        NextHopAndSource = IppValidateRouteLookup(
                             **(_QWORD **)(v83 + 8),
                             *(_QWORD *)(v7 + 240),
                             (int *)&v153,
                             *(unsigned int **)(v83 + 8),
                             v83);
        if ( NextHopAndSource >= 0 )
        {
          v85 = *(__int64 **)(v83 + 8);
          v86 = *(const void **)(v7 + 240);
          v155 = 0;
          v144 = 0;
          v87 = *v85;
          v88 = RtlCompute37Hash(
                  (unsigned int)g_37HashSeed,
                  (__int64)v86,
                  *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v85 + 40) + 16LL) + 6LL)) | 0x80000000;
          RtlAcquireScalableReadLock((PKSPIN_LOCK)(v87 + 768), &v155, &v144);
          v137 = (__int64)v85;
          v89 = v153;
          PathUnderLock = IppFindPathUnderLock(v87, v88, v86, v153, v137, v83, 0);
          RtlReleaseScalableReadLock(v87 + 768, v155, v144);
          *(_QWORD *)(v7 + 200) = PathUnderLock;
          v29 = v7 + 208;
          if ( PathUnderLock )
          {
            *(_BYTE *)(v7 + 176) |= 0x20u;
            NextHopFromPath = IppGetNextHopFromPath(PathUnderLock);
            *(_QWORD *)v29 = NextHopFromPath;
            if ( !NextHopFromPath )
            {
              v9 = v166;
              v112 = -1073741275;
              v12 = v158;
              goto LABEL_172;
            }
            v92 = *(_QWORD **)(v7 + 200);
            *(_BYTE *)(v7 + 176) |= 0x80u;
            *(_QWORD *)(v7 + 216) = *v92;
LABEL_155:
            v9 = v166;
            v21 = v7 + 224;
            v12 = v158;
            goto LABEL_18;
          }
          NextHopAndSource = IppFindNextHopAndSource(
                               **((_QWORD **)v157 + 1),
                               *((_QWORD *)v157 + 1),
                               *(_QWORD *)(v7 + 240),
                               v89,
                               (__int64)v157,
                               v7 + 208,
                               (__int64)&v159,
                               0LL,
                               0LL);
          if ( NextHopAndSource >= 0 )
          {
            v94 = v159;
            *(_BYTE *)(v7 + 176) |= 0xC0u;
            *(_QWORD *)(v7 + 216) = v94;
            goto LABEL_155;
          }
          v9 = v166;
          v12 = v158;
          v8 = v147;
        }
LABEL_174:
        v5 = a3;
        v93 = v148;
        PacketCount = IppGetPacketCount(v148, v75, v76, 192LL * v156 + *(_QWORD *)(a3 + 20232));
        *(_DWORD *)(v96 + 148) += PacketCount;
        if ( v8 == 293 )
        {
          v8 = 267;
        }
        goto LABEL_163;
      }
      v20 = a3;
    }
    v77 = Entry;
    if ( !Entry )
    {
      v111 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)IppJoinPathArgsPool, HIDWORD(KeGetPcr()[1].LockArray));
      v77 = ExAllocateFromLookasideListEx(v111);
      Entry = v77;
      if ( !v77 )
      {
        if ( unk_1C0222703 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v76,
            L"join path arguments (IPNG)");
        }
        v112 = -1073741670;
        v8 = 264;
        goto LABEL_173;
      }
    }
    memset(v77, 0, 0x98uLL);
    v78 = (char *)Entry;
    *(_OWORD *)Entry = *(_OWORD *)(v9 + 19);
    *((_QWORD *)v78 + 2) = v9[3];
    *((_DWORD *)v78 + 6) = *((_DWORD *)v9 + 18);
    *((_QWORD *)v78 + 4) = v9[10];
    *(_OWORD *)(v78 + 40) = *((_OWORD *)v9 + 6);
    *((_DWORD *)v78 + 14) = *((_DWORD *)v9 + 34);
    *((_QWORD *)v78 + 8) = *(_QWORD *)(v7 + 240);
    *(_OWORD *)(v78 + 72) = *((_OWORD *)v9 + 7);
    *((_QWORD *)v78 + 11) = v9[16];
    NextHopAndSource = IppJoinPath(v20, (__int64)v78);
    if ( NextHopAndSource >= 0 )
    {
      v79 = (_QWORD *)*((_QWORD *)Entry + 15);
      *(_BYTE *)(v7 + 176) |= 0x20u;
      *(_QWORD *)(v7 + 200) = v79;
      *(_QWORD *)(v7 + 216) = *v79;
      v80 = IppGetNextHopFromPath((__int64)v79);
      v29 = v7 + 208;
      *(_QWORD *)(v7 + 208) = v80;
      if ( !v80 )
      {
        v112 = -1073741275;
LABEL_173:
        NextHopAndSource = v112;
        goto LABEL_174;
      }
      goto LABEL_132;
    }
    goto LABEL_174;
  }
  if ( (_BYTE)v4
    || (v98 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)IppControlPool, HIDWORD(KeGetPcr()[1].LockArray)),
        (v7 = (__int64)ExAllocateFromLookasideListEx(v98)) != 0) )
  {
    v145 = 1;
    goto LABEL_6;
  }
  if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v100, L"control (IPNG)");
  }
  v101 = v148;
  *((_DWORD *)v148 + 35) = -1073741670;
  if ( (unk_1C0222706 & 0x40) != 0 || byte_1C0222880 )
  {
    IppLogSendDatagramsDiscard(v5, v9, 0LL, v101, 264, -536854176);
  }
  LOBYTE(v99) = 1;
  NetioDereferenceNetBufferListChain((__int64)v101, v99);
LABEL_57:
  KeLowerIrql(v146);
}
