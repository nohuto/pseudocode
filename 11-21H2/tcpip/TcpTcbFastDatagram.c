/*
 * XREFs of TcpTcbFastDatagram @ 0x1C0022450
 * Callers:
 *     TcpTcbReceive @ 0x1C0021AA0 (TcpTcbReceive.c)
 * Callees:
 *     RLedbatDataReceive @ 0x1C0001464 (RLedbatDataReceive.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpComputeBacklogTcbSend @ 0x1C0002370 (TcpComputeBacklogTcbSend.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C001CD60 (TcpAdvanceTcbRcvWnd.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpDeliverReceive @ 0x1C0020A90 (TcpDeliverReceive.c)
 *     CcmClientCumulativeAck @ 0x1C0024F50 (CcmClientCumulativeAck.c)
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0043F0C (TcpStopTimerTcbAndTraceInternal.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0064820 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpTcbDelay @ 0x1C00657D4 (TcpTcbDelay.c)
 *     TcpCleanupTcb @ 0x1C0071858 (TcpCleanupTcb.c)
 *     TcpBwUpdateEre @ 0x1C0072670 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C00813F0 (TcpBwUpdateCwndEstimate.c)
 *     TcpAbortTcbDelivery @ 0x1C008C570 (TcpAbortTcbDelivery.c)
 *     TcpDeferExecution @ 0x1C008C948 (TcpDeferExecution.c)
 *     InetTraceBasicDataCore @ 0x1C0090238 (InetTraceBasicDataCore.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00AEBAC (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C012DEB4 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C012DF44 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C012E330 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     TcpDelayOrScheduleAck @ 0x1C012E970 (TcpDelayOrScheduleAck.c)
 *     TcpExpectedReceiveNext @ 0x1C012EC4C (TcpExpectedReceiveNext.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C01320F0 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     WPP_SF_qd @ 0x1C01346E0 (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C0134734 (WPP_SF_qDd.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C013BFC0 (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2q_EtwWriteTransfer @ 0x1C013EBEC (McTemplateK0qbr0qbr2q_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C01C2EA0 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 */

void __fastcall TcpTcbFastDatagram(
        int *SpinLock,
        __int64 *a2,
        volatile signed __int32 ***a3,
        unsigned int *a4,
        __int64 a5)
{
  __int64 *v7; // r13
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rcx
  _BYTE *v13; // rdx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rax
  signed __int64 v16; // rcx
  signed __int64 v17; // rcx
  __int64 v18; // rax
  unsigned __int32 v19; // edx
  int v20; // ecx
  int v21; // edi
  volatile signed __int32 *v22; // r8
  volatile signed __int32 *v23; // rdx
  volatile signed __int32 *v24; // rcx
  unsigned int v25; // r8d
  int v26; // eax
  int v27; // edx
  bool v28; // zf
  unsigned int *v29; // rcx
  unsigned int v30; // ebx
  unsigned __int64 v31; // rdx
  char v32; // al
  int v33; // eax
  unsigned int v34; // edi
  char *v35; // r8
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v37; // edi
  char v38; // r11
  int v39; // eax
  unsigned int v40; // r8d
  unsigned int v41; // ecx
  unsigned int v42; // r9d
  unsigned int v43; // r10d
  unsigned int v44; // ecx
  unsigned int v45; // r9d
  int v46; // eax
  char v47; // r10
  unsigned int *QuadPart; // rdi
  int v49; // r12d
  __int64 v50; // rbx
  unsigned int v51; // r14d
  int v52; // r15d
  KSPIN_LOCK v53; // rdi
  int v54; // eax
  int v55; // eax
  int v56; // ecx
  __int64 v57; // rdi
  __int16 v58; // ax
  unsigned __int16 v59; // dx
  KSPIN_LOCK v60; // r9
  KSPIN_LOCK v61; // r8
  unsigned __int64 v62; // rcx
  PKSPIN_LOCK v63; // rdx
  char *v64; // r8
  unsigned __int64 v65; // rax
  unsigned int v66; // ebx
  __int64 v67; // rdi
  char *v68; // r8
  __int64 v69; // rdx
  unsigned __int64 v70; // rax
  int v71; // r8d
  int v72; // edx
  unsigned int v73; // ecx
  bool v74; // cc
  unsigned int v75; // eax
  unsigned int *v76; // rdx
  int v77; // eax
  unsigned int v78; // ebx
  PKSPIN_LOCK v79; // rdx
  char *v80; // r8
  unsigned __int64 v81; // rax
  __int64 v82; // rcx
  unsigned int v83; // r8d
  KSPIN_LOCK v84; // r9
  KSPIN_LOCK v85; // r8
  unsigned __int64 v86; // rcx
  int v87; // eax
  unsigned int v88; // ebx
  PKSPIN_LOCK v89; // rdx
  char *v90; // r8
  unsigned __int64 v91; // rax
  KSPIN_LOCK v92; // rbx
  int v93; // ecx
  __int64 v94; // rcx
  int v95; // ecx
  unsigned int v96; // edx
  __int64 v97; // r12
  KSPIN_LOCK *v98; // r14
  __int64 v99; // rax
  KSPIN_LOCK v100; // rdi
  int v101; // ecx
  unsigned int v102; // edx
  int v103; // ecx
  unsigned int LockArray_high; // r14d
  char *v105; // rdx
  unsigned __int64 v106; // rax
  KSPIN_LOCK v107; // rdi
  __int64 v108; // rdx
  int v109; // r13d
  int v110; // ebx
  int v111; // r8d
  unsigned int v112; // edx
  _QWORD *v113; // rax
  __int64 v114; // rcx
  __int64 v115; // rcx
  __int16 v116; // ax
  unsigned int v117; // ebx
  unsigned int v118; // r14d
  char v119; // al
  char v120; // al
  int v121; // edi
  KSPIN_LOCK v122; // r15
  int v123; // eax
  int v124; // eax
  int v125; // ecx
  __int16 v126; // r14
  char *v127; // rbx
  PKSPIN_LOCK v128; // rdi
  __int16 v129; // r14
  PKSPIN_LOCK v130; // rdi
  __int64 v131; // r15
  int v132; // ecx
  unsigned __int64 v133; // rbx
  KSPIN_LOCK *v134; // r14
  KSPIN_LOCK v135; // rdx
  int v136; // ecx
  char v137; // r12
  unsigned int v138; // ecx
  unsigned __int64 v139; // rbx
  KSPIN_LOCK *v140; // rdi
  KSPIN_LOCK v141; // rbx
  LARGE_INTEGER v142; // rax
  LARGE_INTEGER v143; // r9
  __int64 v144; // r11
  LARGE_INTEGER v145; // rcx
  unsigned __int64 v146; // r8
  unsigned __int16 v147; // ax
  unsigned __int16 v148; // ax
  unsigned __int64 v149; // rbx
  __int16 v150; // ax
  __int16 v151; // ax
  int v152; // ecx
  KSPIN_LOCK v153; // r15
  int v154; // ecx
  __int64 v155; // rdi
  __int64 v156; // rax
  LARGE_INTEGER v157; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v159; // r8d
  int v160; // r8d
  int v161; // ecx
  __int64 v162; // r9
  __int16 v163; // ax
  unsigned __int16 v164; // dx
  __int64 *v165; // rbx
  int v166; // r13d
  __int64 v167; // rdi
  unsigned int v168; // ecx
  unsigned int v169; // r14d
  int v170; // r15d
  KSPIN_LOCK v171; // rbx
  int v172; // eax
  int v173; // eax
  int v174; // edx
  __int64 v175; // rbx
  __int16 v176; // ax
  unsigned __int16 v177; // dx
  KSPIN_LOCK v178; // r9
  KSPIN_LOCK v179; // r8
  unsigned __int64 v180; // rcx
  PKSPIN_LOCK v181; // rdx
  char *v182; // r8
  int v183; // eax
  PKSPIN_LOCK v184; // rdx
  char *v185; // r8
  unsigned __int64 v186; // rax
  int v187; // ecx
  unsigned __int64 v188; // rax
  unsigned int v189; // ecx
  int v190; // r12d
  __int64 v191; // rdi
  KSPIN_LOCK v192; // rbx
  KSPIN_LOCK *v193; // r14
  KSPIN_LOCK v194; // rbx
  LARGE_INTEGER v195; // rax
  LARGE_INTEGER v196; // r9
  __int64 v197; // r11
  LARGE_INTEGER v198; // rcx
  unsigned __int64 v199; // r8
  unsigned __int16 v200; // ax
  unsigned __int16 v201; // cx
  int v202; // edx
  int v203; // ecx
  char v204; // r15
  unsigned __int8 v205; // r14
  __int64 v206; // r8
  __int64 v207; // r9
  char v208; // dl
  unsigned __int8 v209; // cl
  __int64 v210; // rax
  unsigned int v211; // eax
  __int16 v212; // dx
  int v213; // eax
  KSPIN_LOCK v214; // rcx
  int v215; // r8d
  ADDRESS_FAMILY v216; // r15
  unsigned int v217; // r9d
  unsigned __int64 v218; // rcx
  unsigned int v219; // edx
  unsigned __int64 v220; // rdx
  unsigned __int64 v221; // kr00_8
  unsigned __int64 v222; // r15
  unsigned int v223; // eax
  unsigned int v224; // ecx
  _OWORD *v225; // rax
  bool v226; // di
  char *v227; // r14
  int v228; // ebx
  UCHAR v229; // al
  __int64 v230; // rdx
  int v231; // [rsp+20h] [rbp-E0h]
  int v232; // [rsp+20h] [rbp-E0h]
  char v233; // [rsp+28h] [rbp-D8h]
  int v234; // [rsp+38h] [rbp-C8h]
  int v235; // [rsp+40h] [rbp-C0h]
  char v236; // [rsp+60h] [rbp-A0h] BYREF
  char v237[3]; // [rsp+61h] [rbp-9Fh] BYREF
  unsigned int v238; // [rsp+64h] [rbp-9Ch]
  __int64 *v239; // [rsp+68h] [rbp-98h]
  unsigned int v240; // [rsp+70h] [rbp-90h]
  LARGE_INTEGER v241; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v242; // [rsp+80h] [rbp-80h]
  int v243; // [rsp+84h] [rbp-7Ch]
  _QWORD *v244; // [rsp+88h] [rbp-78h] BYREF
  volatile signed __int32 *v245; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int32 *v246; // [rsp+98h] [rbp-68h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v248; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v250; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v251; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v252; // [rsp+100h] [rbp+0h] BYREF
  __int128 v253; // [rsp+110h] [rbp+10h] BYREF
  __int128 v254; // [rsp+120h] [rbp+20h] BYREF
  __int128 v255; // [rsp+130h] [rbp+30h] BYREF
  __int128 v256; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v257[2]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v258[2]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v259[2]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v260[2]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v261[2]; // [rsp+190h] [rbp+90h] BYREF

  v241.QuadPart = (LONGLONG)a4;
  v7 = a2;
  v239 = a2;
  v246 = 0LL;
  v245 = 0LL;
  if ( *((_WORD *)SpinLock + 60) || (a2[6] & 0xF7) != 0x10 || *((_BYTE *)a2 + 50) )
    return;
  v9 = (_QWORD *)*((_QWORD *)SpinLock + 70);
  if ( v9 )
    v10 = v9[4] + v9[9] + v9[10] - v9[11];
  else
    LODWORD(v10) = 0;
  if ( *((_DWORD *)v7 + 8) != (_DWORD)v10
                            + SpinLock[134]
                            + SpinLock[108]
                            + SpinLock[122]
                            + SpinLock[132]
                            - SpinLock[136] )
    return;
  if ( !*((_DWORD *)v7 + 10) )
    return;
  if ( *((_DWORD *)v7 + 11) > (unsigned int)SpinLock[112] )
    return;
  v11 = SpinLock[178];
  if ( (v11 & 0x8000) != 0 || SpinLock[27] < 4 )
    return;
  SpinLock[178] = v11 & 0xDFFFFFFF;
  v12 = v7[3];
  v13 = (_BYTE *)(v12 + 20);
  v14 = v12 + 4 * (*(unsigned __int8 *)(v12 + 12) >> 4);
  v7[1] = 0LL;
  v7[2] = 0LL;
  if ( v12 + 20 < v14 )
  {
    while ( *v13 )
    {
      if ( *v13 == 1 )
      {
        ++v13;
      }
      else if ( *v13 == 5 )
      {
        if ( v14 - (unsigned __int64)v13 < 2 )
          break;
        v17 = (unsigned __int8)v13[1];
        if ( (__int64)(v14 - (_QWORD)v13) < v17 || (unsigned __int8)v17 < 2u || (((_BYTE)v17 - 2) & 7) != 0 )
          break;
        v7[2] = (__int64)v13;
        v13 += (unsigned __int8)v13[1];
      }
      else
      {
        v15 = v14 - (_QWORD)v13;
        if ( *v13 == 8 )
        {
          if ( v15 < 0xA || v13[1] != 10 )
            break;
          v7[1] = (__int64)v13;
          v13 += 10;
        }
        else
        {
          if ( v15 < 2 )
            break;
          v16 = (unsigned __int8)v13[1];
          if ( (__int64)(v14 - (_QWORD)v13) < v16 || (unsigned __int8)v16 < 2u )
            break;
          v13 += v16;
        }
      }
      if ( (unsigned __int64)v13 >= v14 )
        break;
    }
  }
  *((_BYTE *)v7 + 49) = 1;
  if ( v7[2] && (*((_BYTE *)SpinLock + 697) & 1) != 0 )
    return;
  if ( (*((_BYTE *)SpinLock + 697) & 4) != 0 )
  {
    v18 = v7[1];
    if ( v18 )
    {
      v19 = _byteswap_ulong(*(_DWORD *)(v18 + 2));
      if ( (int)(v19 - *((_DWORD *)v7 + 14) - SpinLock[158]) < 0 )
        return;
      if ( *((_DWORD *)v7 + 8) - SpinLock[162] <= 0 )
      {
        SpinLock[158] = v19;
        SpinLock[159] = a4[1];
      }
    }
  }
  v20 = *((_DWORD *)v7 + 9);
  v21 = SpinLock[31];
  if ( v20 - v21 > 0 && v20 - SpinLock[33] <= 0 )
  {
    TcpDequeueTcbSend((_DWORD)SpinLock, v20, v7[1], (unsigned int)&v246, (__int64)&v245, *a4, a4[1]);
    v22 = v245;
    v23 = v246;
    while ( v23 != v22 )
    {
      v24 = v23;
      v23 = *(volatile signed __int32 **)v23;
      if ( _InterlockedExchangeAdd(v24 + 10, 0xFFFFFFFF) == 1 )
      {
        **a3 = v24;
        *a3 = (volatile signed __int32 **)**a3;
      }
    }
    **a3 = 0LL;
    v25 = *((_DWORD *)v7 + 10);
    v26 = v25;
    v27 = *((_DWORD *)v7 + 8);
    if ( v25 <= SpinLock[38] )
      v26 = SpinLock[38];
    SpinLock[37] = v25;
    v28 = (SpinLock[170] & 0x10) == 0;
    SpinLock[38] = v26;
    SpinLock[35] = v27;
    if ( !v28 )
    {
      v29 = *(unsigned int **)(*((_QWORD *)SpinLock + 104) + 32LL);
      if ( *v29 > v25 )
        *v29 = v25;
    }
    v30 = *((_DWORD *)v7 + 9) - v21;
    CcmClientCumulativeAck(SpinLock, v30);
    *((_WORD *)SpinLock + 61) &= ~0x80u;
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) )
    {
      v251 = 0LL;
      if ( byte_1C0219082 < 0 )
      {
        v32 = SpinLock[31] - v30;
        v233 = SpinLock[37];
        v232 = SpinLock[48];
        v251 = (unsigned __int64)SpinLock;
        McTemplateK0pqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
          (unsigned int)&v251,
          (_DWORD)SpinLock,
          v232,
          v233,
          v30,
          v32);
      }
    }
    if ( *((_QWORD *)SpinLock + 43) || (TcpThFlags[SpinLock[27]] & 3) != 0 )
    {
      v33 = SpinLock[29] | 0x4000;
      SpinLock[29] = v33;
      v34 = *a4;
      if ( (v33 & 0x800000) == 0 )
      {
        _InterlockedIncrement(SpinLock + 26);
        SpinLock[29] |= 0x800000u;
        v31 = (unsigned __int64)(SpinLock + 152);
        *((_QWORD *)SpinLock + 76) = 0LL;
        v35 = (char *)qword_1C0219AC8 + 64 * (unsigned __int64)v34;
        if ( *((_QWORD *)v35 + 1) )
          **((_QWORD **)v35 + 2) = v31;
        else
          *((_QWORD *)v35 + 1) = v31;
        *((_QWORD *)v35 + 2) = v31;
        if ( !*(_DWORD *)v35 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(v34, 0);
          TcpDeferExecution(MicrosecondCount / 0x3E8, v34);
        }
      }
    }
    if ( (SpinLock[178] & 0x800) != 0 )
    {
      v37 = *a4;
      v38 = 0;
      if ( SystemHasMemoryAvailable )
      {
        v39 = *((unsigned __int8 *)SpinLock + 694);
        if ( (_BYTE)v39 )
        {
          v40 = SpinLock[39];
          v31 = *((unsigned __int8 *)SpinLock + 694);
          v41 = SpinLock[37] & (-1024 * v39);
          if ( *((_QWORD *)SpinLock + 43) < (unsigned __int64)v40 >> 1 )
            goto LABEL_87;
          v42 = SpinLock[48];
          v31 = (unsigned int)v31 >> 2;
          if ( v42 < (unsigned int)v31 + v40 && (v42 >= SpinLock[49] || v42 < v40 - (unsigned int)v31) )
            goto LABEL_87;
          if ( v40 >= v41 )
            goto LABEL_87;
          SpinLock[39] = v41;
        }
        else
        {
          v31 = *((unsigned __int8 *)SpinLock + 161);
          if ( (unsigned __int8)v31 >= 0xFu )
            goto LABEL_87;
          v43 = SpinLock[37];
          do
          {
            v44 = TcpBackLogRange[(unsigned __int8)v31];
            if ( v43 < v44 )
              break;
            if ( *((_QWORD *)SpinLock + 43) < (unsigned __int64)v44 >> 1 )
              break;
            v45 = SpinLock[48];
            if ( v45 < (v44 >> 2) + v44 && (v45 >= SpinLock[49] || v45 < v44 - (v44 >> 2)) )
              break;
            LOBYTE(v31) = v31 + 1;
            v38 = 1;
            *((_BYTE *)SpinLock + 161) = v31;
          }
          while ( (unsigned __int8)v31 < 0xFu );
          if ( !v38 )
            goto LABEL_87;
        }
        if ( dword_1C02117B4
          && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0)
          && (byte_1C0219082 & 0x10) != 0 )
        {
          v257[0] = SpinLock;
          v257[1] = 0LL;
          v46 = TcpComputeBacklogTcbSend((__int64)SpinLock);
          McTemplateK0qqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_TCB_CHANGE_ISB,
            (unsigned int)v257,
            v46,
            SpinLock[48],
            v47,
            SpinLock[86],
            SpinLock[49]);
        }
        SpinLock[29] |= 0x10000u;
        TcpTcbDelay(SpinLock, v37);
      }
    }
LABEL_87:
    if ( !*((_DWORD *)v7 + 11) )
    {
      QuadPart = (unsigned int *)v241.QuadPart;
      v49 = *((_DWORD *)v7 + 8);
      v50 = *(unsigned int *)v241.QuadPart;
      v51 = *(_DWORD *)(v241.QuadPart + 4);
      if ( (*((_BYTE *)SpinLock + 698) & 4) != 0 )
      {
        v52 = SpinLock[167];
        *((_BYTE *)SpinLock + 658) = 0;
        v53 = *((_QWORD *)SpinLock + 7);
        v54 = SpinLock[29];
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( (v54 & 8) == 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM(1LL, v31);
        v55 = v52 + v51;
        if ( v52 + v51 != SpinLock[295] )
        {
          if ( !v55 )
            v55 = 1;
          SpinLock[295] = v55;
          v56 = SpinLock[290];
          if ( !v56 || v55 - v56 < 0 )
          {
            v57 = TcpGetAndWriteLockPartitionAtDpcLevel(v53, &LockHandle);
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v57 + 64)) )
              RtlResumeTimerWheel(*(_QWORD *)(v57 + 64), v51);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v57 + 64), SpinLock + 286) )
              TcpPartitionUpdateNextExpirationTick(v57, (unsigned int)SpinLock[290]);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
        }
        if ( (byte_1C0219082 & 8) != 0 )
        {
          v58 = TimerTable[51 * v50 + 4];
          v59 = v58 - 1;
          if ( !v58 )
            v59 = 2;
          if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) )
          {
            v258[1] = 0LL;
            v258[0] = SpinLock;
            McTemplateK0pqqqxxii_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              51 * v50 + v59,
              (unsigned int)v258,
              (_DWORD)SpinLock,
              4,
              v52,
              v50,
              TimerTable[51 * v50 + 3],
              TimerTable[51 * v50 + 2],
              TimerTable[51 * v50 + 5 + v59],
              TimerTable[51 * v50 + 8 + v59]);
          }
        }
        if ( (SpinLock[178] & 0x20) != 0
          || (v60 = *((_QWORD *)SpinLock + 3), v61 = *((_QWORD *)SpinLock + 103), v60)
          && v61
          && (v62 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v60 + 32) == (_DWORD)v62)
          && *(_DWORD *)(v61 + 24) == (_DWORD)v62 )
        {
          QuadPart = (unsigned int *)v241.QuadPart;
        }
        else
        {
          SpinLock[29] |= 0x20000u;
          if ( (SpinLock[29] & 0x800000) == 0 )
          {
            _InterlockedIncrement(SpinLock + 26);
            SpinLock[29] |= 0x800000u;
            v63 = (PKSPIN_LOCK)(SpinLock + 152);
            *((_QWORD *)SpinLock + 76) = 0LL;
            v64 = (char *)qword_1C0219AC8 + 64 * v50;
            if ( *((_QWORD *)v64 + 1) )
              **((_QWORD **)v64 + 2) = v63;
            else
              *((_QWORD *)v64 + 1) = v63;
            *((_QWORD *)v64 + 2) = v63;
            if ( !*(_DWORD *)v64 )
            {
              v65 = TcpQueryMicrosecondCount(v50, 0);
              TcpDeferExecution(v65 / 0x3E8, (unsigned int)v50);
            }
          }
          QuadPart = (unsigned int *)v241.QuadPart;
        }
      }
      else if ( (SpinLock[178] & 0x100) != 0 )
      {
        TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
      }
      SpinLock[178] &= ~0x100u;
      if ( TcpBatchOptimizationFeatureIsEnabled )
      {
        if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) )
        {
          v252 = 0LL;
          if ( (byte_1C0219083 & 1) != 0 )
          {
            v252 = (unsigned __int64)SpinLock;
            McTemplateK0pqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_DATA_TRANSFER_RECEIVE_V1,
              (unsigned int)&v252,
              (_DWORD)SpinLock,
              0,
              v49,
              1);
          }
        }
      }
      else if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) )
      {
        v253 = 0LL;
        if ( (byte_1C0219083 & 1) != 0 )
        {
          v253 = (unsigned __int64)SpinLock;
          McTemplateK0pqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
            (unsigned int)&v253,
            (_DWORD)SpinLock,
            0,
            v49);
        }
      }
      v66 = *QuadPart;
      v67 = *v7;
      v68 = (char *)qword_1C0219AC8 + 64 * (unsigned __int64)v66;
      v69 = *(_QWORD *)(*v7 + 8);
      if ( *((_QWORD *)v68 + 5) )
        **((_QWORD **)v68 + 6) = v69;
      else
        *((_QWORD *)v68 + 5) = v69;
      *((_QWORD *)v68 + 6) = v69;
      if ( !*(_DWORD *)v68 )
      {
        v70 = TcpQueryMicrosecondCount(v66, 0);
        TcpDeferExecution(v70 / 0x3E8, v66);
      }
      *(_QWORD *)(v67 + 8) = 0LL;
      *v7 = 0LL;
      return;
    }
    goto LABEL_161;
  }
  if ( v20 != v21 || !*((_DWORD *)v7 + 11) )
    return;
  v71 = *((_DWORD *)v7 + 8);
  v72 = SpinLock[35];
  v73 = *((_DWORD *)v7 + 10);
  if ( v71 - v72 > 0 )
    goto LABEL_148;
  if ( v71 == v72 )
  {
    v74 = v73 <= SpinLock[37];
    if ( v73 == SpinLock[37] )
    {
      if ( !v73 )
      {
LABEL_148:
        v75 = SpinLock[38];
        SpinLock[37] = v73;
        if ( v73 > v75 )
          v75 = v73;
        SpinLock[35] = v71;
        v28 = (SpinLock[170] & 0x10) == 0;
        SpinLock[38] = v75;
        if ( !v28 )
        {
          v76 = *(unsigned int **)(*((_QWORD *)SpinLock + 104) + 32LL);
          if ( *v76 > v73 )
            *v76 = v73;
        }
      }
    }
    else
    {
      SpinLock[35] = v72 - 1;
      if ( !v74 )
        goto LABEL_148;
    }
  }
  if ( *((_QWORD *)SpinLock + 43) || (TcpThFlags[SpinLock[27]] & 3) != 0 )
  {
    v77 = SpinLock[29] | 0x4000;
    SpinLock[29] = v77;
    v78 = *a4;
    if ( (v77 & 0x800000) == 0 )
    {
      _InterlockedIncrement(SpinLock + 26);
      SpinLock[29] |= 0x800000u;
      v79 = (PKSPIN_LOCK)(SpinLock + 152);
      *((_QWORD *)SpinLock + 76) = 0LL;
      v80 = (char *)qword_1C0219AC8 + 64 * (unsigned __int64)v78;
      if ( *((_QWORD *)v80 + 1) )
        **((_QWORD **)v80 + 2) = v79;
      else
        *((_QWORD *)v80 + 1) = v79;
      *((_QWORD *)v80 + 2) = v79;
      if ( !*(_DWORD *)v80 )
      {
        v81 = TcpQueryMicrosecondCount(v78, 0);
        TcpDeferExecution(v81 / 0x3E8, v78);
      }
    }
  }
LABEL_161:
  if ( (*((_BYTE *)SpinLock + 703) & 1) != 0 )
  {
    v82 = v7[1];
    if ( v82 )
    {
      v83 = *(_DWORD *)(v82 + 6);
      if ( v83 )
        RLedbatDataReceive(
          *((_QWORD *)SpinLock + 33),
          *((_DWORD *)v7 + 8),
          _byteswap_ulong(v83),
          _byteswap_ulong(*(_DWORD *)(v82 + 2)),
          *((_DWORD *)v7 + 11),
          *((unsigned __int16 *)SpinLock + 81));
    }
    else
    {
      SpinLock[178] |= 0x4000000u;
    }
  }
  if ( *((_DWORD *)v7 + 8) + *((_DWORD *)v7 + 11) - SpinLock[111] > 0 && (SpinLock[178] & 0x20) == 0 )
  {
    v84 = *((_QWORD *)SpinLock + 3);
    v85 = *((_QWORD *)SpinLock + 103);
    SpinLock[111] = SpinLock[112] + SpinLock[108];
    if ( !v84
      || !v85
      || (v86 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v84 + 32) != (_DWORD)v86)
      || *(_DWORD *)(v85 + 24) != (_DWORD)v86 )
    {
      v87 = SpinLock[29] | 0x20000;
      SpinLock[29] = v87;
      v88 = *a4;
      if ( (v87 & 0x800000) == 0 )
      {
        _InterlockedIncrement(SpinLock + 26);
        SpinLock[29] |= 0x800000u;
        v89 = (PKSPIN_LOCK)(SpinLock + 152);
        v90 = (char *)qword_1C0219AC8 + 64 * (unsigned __int64)v88;
        *((_QWORD *)SpinLock + 76) = 0LL;
        if ( *((_QWORD *)v90 + 1) )
          **((_QWORD **)v90 + 2) = v89;
        else
          *((_QWORD *)v90 + 1) = v89;
        *((_QWORD *)v90 + 2) = v89;
        if ( !*(_DWORD *)v90 )
        {
          v91 = TcpQueryMicrosecondCount(v88, 0);
          TcpDeferExecution(v91 / 0x3E8, v88);
        }
      }
    }
    if ( (SpinLock[178] & 0x1C00000u) < 0x1C00000 )
      SpinLock[178] ^= (SpinLock[178] ^ (SpinLock[178] + 0x400000)) & 0x1C00000;
  }
  v92 = *(_QWORD *)(*v7 + 8);
  *(_QWORD *)(*v7 + 8) = 0LL;
  if ( (*((_WORD *)SpinLock + 355) & 0x800) != 0 )
  {
    if ( *(_DWORD *)(a5 + 20) )
    {
      **(_QWORD **)(a5 + 8) = v92;
      v93 = *(_DWORD *)(a5 + 20);
      *(_QWORD *)(a5 + 8) = v92;
    }
    else
    {
      *(_QWORD *)a5 = v92;
      v93 = 0;
      *(_QWORD *)(a5 + 8) = v92;
      *(_DWORD *)(a5 + 24) = *((_DWORD *)v7 + 8);
    }
    *(_DWORD *)(a5 + 16) += *((_DWORD *)v7 + 11);
    *(_DWORD *)(a5 + 20) = v93 + *((unsigned __int16 *)v7 + 26);
    v94 = *((unsigned int *)v7 + 11);
    if ( (SpinLock[178] & 0x400) != 0 )
      *((_QWORD *)SpinLock + 67) += v94;
    else
      *((_QWORD *)SpinLock + 61) += v94;
    goto LABEL_436;
  }
  v28 = (SpinLock[178] & 0x400) == 0;
  v95 = a4[1];
  v96 = *a4;
  v97 = *((unsigned int *)v7 + 11);
  v238 = v95;
  v240 = v96;
  if ( v28 )
  {
    TcpDeliverReceive(
      (KSPIN_LOCK *)SpinLock,
      (KSPIN_LOCK *)SpinLock + 57,
      (_QWORD *)v92,
      (KSPIN_LOCK *)v92,
      v97,
      v96,
      v95,
      1);
  }
  else
  {
    v244 = (_QWORD *)v92;
    v236 = 0;
    v237[0] = 0;
    if ( TcpBatchOptimizationFeatureIsEnabled )
      *((_QWORD *)SpinLock + 67) += v97;
    v98 = (KSPIN_LOCK *)&v244;
    do
    {
      if ( (*(_DWORD *)(v92 + 136) & 0x10000000) != 0 )
      {
        v98 = (KSPIN_LOCK *)v92;
      }
      else
      {
        v99 = NetioAllocateAndReferenceCopyNetBufferListEx(v92, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
        v100 = v99;
        if ( !v99 )
        {
          if ( TcpBatchOptimizationFeatureIsEnabled )
            *((_QWORD *)SpinLock + 67) -= v97;
          goto LABEL_225;
        }
        NetioCopyNetBufferListInformation(v99, v92);
        if ( qword_1C0218D40 )
        {
          LOWORD(v235) = *((_WORD *)SpinLock + 57);
          LOWORD(v234) = *((_WORD *)SpinLock + 56);
          LOWORD(v231) = *((_WORD *)SpinLock + 359);
          InetTraceBasicDataCore(
            &TcpInetTransport,
            1554LL,
            *((_QWORD *)SpinLock + 94),
            *(unsigned int *)(*(_QWORD *)(v92 + 8) + 24LL),
            v231,
            **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 16LL),
            *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
            v234,
            v235);
        }
        v101 = *(_DWORD *)(v100 + 136);
        v102 = v101 | 0x80000000;
        v103 = v101 & 0x7FFFFFFF;
        if ( *(int *)(v92 + 136) >= 0 )
          v102 = v103;
        *(_DWORD *)(v100 + 136) = v102;
        *v98 = v100;
        *(_QWORD *)v100 = *(_QWORD *)v92;
        *(_QWORD *)v92 = 0LL;
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v105 = (char *)qword_1C0219AC8 + 64 * (unsigned __int64)LockArray_high;
        if ( *((_QWORD *)v105 + 5) )
          **((_QWORD **)v105 + 6) = v92;
        else
          *((_QWORD *)v105 + 5) = v92;
        *((_QWORD *)v105 + 6) = v92;
        if ( !*(_DWORD *)v105 )
        {
          v106 = TcpQueryMicrosecondCount(LockArray_high, 0);
          TcpDeferExecution(v106 / 0x3E8, LockArray_high);
        }
        v98 = (KSPIN_LOCK *)v100;
      }
      v92 = *v98;
    }
    while ( *v98 );
    if ( !TcpBatchOptimizationFeatureIsEnabled )
      *((_QWORD *)SpinLock + 67) += v97;
    _InterlockedIncrement(SpinLock + 26);
    v107 = *((_QWORD *)SpinLock + 101);
    v108 = 0LL;
    v109 = 0;
    if ( (*(_DWORD *)(v107 + 48) & 0x200) == 0 )
    {
      v109 = InitializeEndpointContextFromParentContext(*((char **)SpinLock + 101));
      v108 = 0LL;
    }
    if ( v109 >= 0 )
    {
      LOBYTE(v108) = 0;
      v110 = WfpStreamInspectReceive(v107, v108, v244, v98, v97, &v236, v237);
    }
    else
    {
      v110 = 0;
    }
    if ( dword_1C02117B4 )
    {
      v254 = 0LL;
      if ( (byte_1C021908C & 4) != 0 )
      {
        v254 = (unsigned __int64)SpinLock;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v254,
          (_DWORD)SpinLock,
          v107,
          3,
          v110,
          v109);
      }
    }
    if ( v236 )
      SpinLock[178] &= ~0x400u;
    if ( v110 == 1 )
    {
      v111 = v238;
      v112 = v240;
      *((_QWORD *)SpinLock + 67) -= v97;
      TcpDeliverReceive((KSPIN_LOCK *)SpinLock, (KSPIN_LOCK *)SpinLock + 57, v244, v98, v97, v112, v111, 1);
      if ( !SpinLock[26] )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(SpinLock + 26, 0xFFFFFFFF) == 1 )
        TcpCleanupTcb(SpinLock);
      goto LABEL_224;
    }
    if ( !v110 )
    {
      *((_QWORD *)SpinLock + 67) -= v97;
      SpinLock[29] |= 0x400u;
      TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
      TcpDereferenceTcb(SpinLock);
LABEL_224:
      v7 = v239;
      goto LABEL_225;
    }
    if ( v237[0] )
    {
      if ( !v97 )
        goto LABEL_224;
      TcpAdvanceTcbRcvWnd((__int64)SpinLock, v97);
      SpinLock[29] |= 0x800u;
      *((_QWORD *)SpinLock + 68) += v97;
      if ( !TcpExpectedReceiveNext(SpinLock) )
        TcpDelayOrScheduleAck(v115, v240, v238, 1LL);
      v7 = v239;
    }
    else
    {
      v116 = *((_WORD *)SpinLock + 276);
      v7 = v239;
      if ( v116 != -1 )
        *((_WORD *)SpinLock + 276) = v116 + 1;
    }
  }
LABEL_225:
  if ( (SpinLock[29] & 4) == 0 )
    goto LABEL_436;
  v113 = (_QWORD *)*((_QWORD *)SpinLock + 70);
  if ( v113 )
    v114 = v113[4] + v113[9] + v113[10];
  else
    v114 = 0LL;
  if ( *((_QWORD *)SpinLock + 67) + v114 + *((_QWORD *)SpinLock + 61) + *((_QWORD *)SpinLock + 66) )
    goto LABEL_314;
  v117 = *((unsigned __int16 *)v7 + 26);
  v118 = *(_DWORD *)v241.QuadPart;
  v240 = *(_DWORD *)(v241.QuadPart + 4);
  v242 = v118;
  if ( !v117 )
    goto LABEL_314;
  while ( 1 )
  {
    v119 = *((_BYTE *)SpinLock + 168);
    --v117;
    v28 = v119 == -1;
    v120 = v119 + 1;
    v238 = v117;
    *((_BYTE *)SpinLock + 168) = v120;
    if ( v28 )
    {
      *((_BYTE *)SpinLock + 168) = -1;
      goto LABEL_313;
    }
    if ( v120 == *((_BYTE *)SpinLock + 691) )
      break;
    if ( v120 == 1 )
    {
      v121 = *((unsigned __int16 *)SpinLock + 344);
      v122 = *((_QWORD *)SpinLock + 7);
      v123 = SpinLock[29];
      v243 = v121;
      memset(&v248, 0, sizeof(v248));
      if ( (v123 & 8) == 0 )
        ((void (*)(void))MicrosoftTelemetryAssertTriggeredNoArgsKM)();
      v124 = v121 + v240;
      if ( v121 + v240 != SpinLock[293] )
      {
        if ( !v124 )
          v124 = 1;
        SpinLock[293] = v124;
        v125 = SpinLock[290];
        if ( !v125 || v124 - v125 < 0 )
        {
          v126 = PartitionCount;
          v127 = (char *)PartitionTable + 192 * (v122 % (unsigned __int16)PartitionCount);
          v128 = *(PKSPIN_LOCK *)v127;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v127, &v248);
          while ( *((_DWORD *)v128 + 2) )
            ;
          if ( v126 != PartitionCount )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v248);
              v129 = PartitionCount;
              v127 = (char *)PartitionTable + 192 * (v122 % (unsigned __int16)PartitionCount);
              v130 = *(PKSPIN_LOCK *)v127;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v127, &v248);
              while ( *((_DWORD *)v130 + 2) )
                ;
            }
            while ( v129 != PartitionCount );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v127 + 8)) )
            RtlResumeTimerWheel(*((_QWORD *)v127 + 8), v240);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v127 + 8), SpinLock + 286) )
          {
            v131 = SpinLock[290];
            if ( (_DWORD)v131 )
            {
              v132 = *((_DWORD *)v127 + 40);
              if ( !v132 || (int)v131 - v132 < 0 )
              {
                *((_DWORD *)v127 + 40) = v131;
                v133 = 0xAAAAAAAAAAAAAAABuLL * ((v127 - (_BYTE *)PartitionTable) >> 6);
                v134 = &TimerTable[51 * ((unsigned int)v133 % KeQueryActiveProcessorCountEx(0xFFFFu))];
                KeAcquireSpinLockAtDpcLevel(v134);
                if ( (v134[1] & 8) != 0 )
                {
                  v136 = *((_DWORD *)v134 + 86);
                  v137 = 0;
                  if ( !v136 || (int)v131 - v136 < 0 )
                  {
                    *((_DWORD *)v134 + 86) = v131;
                    v137 = 1;
                  }
                  v138 = HIDWORD(KeGetPcr()[1].LockArray);
                  if ( (TcpStartedModules & 0x100) != 0 )
                  {
                    v140 = &TimerTable[51 * v138];
                    v141 = MEMORY[0xFFFFF78000000008];
                    if ( MEMORY[0xFFFFF78000000008] != v140[3] )
                    {
                      PerformanceFrequency.QuadPart = 0LL;
                      v142 = KeQueryPerformanceCounter(&PerformanceFrequency);
                      v143 = PerformanceFrequency;
                      v144 = *((unsigned __int16 *)v140 + 16);
                      v145 = v142;
                      v146 = ((1000000 * HIDWORD(v142.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                           + (((1000000 * HIDWORD(v142.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                            + 1000000LL * v142.LowPart)
                           / PerformanceFrequency.QuadPart;
                      v147 = v144 - 1;
                      if ( !(_WORD)v144 )
                        v147 = 2;
                      v135 = v140[v147 + 5];
                      if ( (__int64)(v135 - v145.QuadPart) > 0 )
                        v145.QuadPart = v140[v147 + 5];
                      v140[v144 + 5] = v145.QuadPart;
                      if ( (__int64)(v140[v147 + 11] - v146) <= 0 )
                      {
                        v140[v144 + 11] = v146;
                      }
                      else
                      {
                        v140[v144 + 11] = v140[v147 + 11];
                        v146 = v140[v147 + 11];
                      }
                      v140[v144 + 8] = v143.QuadPart;
                      v140[v144 + 14] = v141;
                      v148 = *((_WORD *)v140 + 16) + 1;
                      v140[2] = v146;
                      v140[3] = v141;
                      *((_WORD *)v140 + 16) = v148 % 3u;
                    }
                    v139 = v140[2];
                  }
                  else
                  {
                    v139 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                  }
                  v149 = v139 / 0x3E8;
                  if ( v137 )
                  {
LABEL_283:
                    v150 = *((_WORD *)v134 + 4);
                    if ( (v150 & 2) == 0 )
                    {
                      if ( (v150 & 4) != 0 )
                      {
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                        {
                          WPP_SF_dd(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            11LL,
                            &WPP_b0942370941d3cef086fb6c66a2d7d78_Traceguids,
                            0xFAFAFAFAFAFAFAFBuLL * (v134 - TimerTable),
                            v149);
                        }
                      }
                      else
                      {
                        v151 = v150 | 4;
                        v152 = v149 + 10;
                        *((_WORD *)v134 + 4) = v151;
                        *((_DWORD *)v134 + 86) = v149 + 10;
                        LOBYTE(v135) = v151;
                        if ( (_DWORD)v149 == -10 )
                        {
                          v152 = 1;
                          *((_DWORD *)v134 + 86) = 1;
                        }
                        v153 = v134[18];
                        if ( (_WORD)v135 )
                          *((_WORD *)v134 + 4) = v151 & 0xFFFE;
                        v154 = v152 - v149;
                        if ( v154 <= 0 )
                          v155 = 1LL;
                        else
                          v155 = 10000LL * v154;
                        v156 = v155 + MEMORY[0xFFFFF78000000008];
                        v157.QuadPart = -v155;
                        v134[20] = v157.QuadPart;
                        v134[18] = v156;
                        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                        v28 = (v134[1] & 8) == 0;
                        v134[19] = UnbiasedInterruptTime;
                        v159 = 1;
                        if ( v28 )
                          v159 = 100;
                        KeSetTimerEx((PKTIMER)(v134 + 31), v157, v159, (PKDPC)(v134 + 23));
                        if ( byte_1C0219086 < 0 )
                        {
                          v161 = HIDWORD(KeGetPcr()[1].LockArray);
                          McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                            v161,
                            -84215045 * (v134 - TimerTable),
                            v160,
                            1,
                            v161,
                            -5 * (v134 - TimerTable),
                            v149,
                            *((_DWORD *)v134 + 86),
                            v153,
                            v134[18],
                            v157.QuadPart,
                            (v134[1] & 8) != 0);
                        }
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                        {
                          WPP_SF_dd(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            10LL,
                            &WPP_b0942370941d3cef086fb6c66a2d7d78_Traceguids,
                            0xFAFAFAFAFAFAFAFBuLL * (v134 - TimerTable),
                            v149);
                        }
                      }
                    }
                  }
                  else if ( 10000 * (v131 - (unsigned int)v149) < (__int64)(v134[19]
                                                                          - v134[20]
                                                                          - KeQueryUnbiasedInterruptTime()) )
                  {
                    ++*((_DWORD *)v134 + 42);
                    goto LABEL_283;
                  }
                }
                KeReleaseSpinLockFromDpcLevel(v134);
              }
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v248);
          v117 = v238;
          LOBYTE(v121) = v243;
          v118 = v242;
        }
      }
      if ( (byte_1C0219082 & 8) != 0 )
      {
        v162 = 51LL * v118;
        v163 = TimerTable[v162 + 4];
        v164 = v163 - 1;
        if ( !v163 )
          v164 = 2;
        if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) )
        {
          v259[0] = SpinLock;
          v259[1] = 0LL;
          McTemplateK0pqqqxxii_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            51 * v118 + v164,
            (unsigned int)v259,
            (_DWORD)SpinLock,
            2,
            v121,
            v118,
            TimerTable[v162 + 3],
            TimerTable[v162 + 2],
            TimerTable[51 * v118 + 5 + v164],
            TimerTable[51 * v118 + 8 + v164]);
        }
      }
    }
LABEL_313:
    if ( !v117 )
      goto LABEL_314;
  }
  v183 = SpinLock[29] | 0x2000;
  SpinLock[29] = v183;
  if ( (v183 & 0x800000) == 0 )
  {
    _InterlockedIncrement(SpinLock + 26);
    SpinLock[29] |= 0x800000u;
    v184 = (PKSPIN_LOCK)(SpinLock + 152);
    v185 = (char *)qword_1C0219AC8 + 64 * (unsigned __int64)v118;
    *((_QWORD *)SpinLock + 76) = 0LL;
    if ( *((_QWORD *)v185 + 1) )
      **((_QWORD **)v185 + 2) = v184;
    else
      *((_QWORD *)v185 + 1) = v184;
    *((_QWORD *)v185 + 2) = v184;
    if ( !*(_DWORD *)v185 )
    {
      v186 = TcpQueryMicrosecondCount(v118, 0);
      TcpDeferExecution(v186 / 0x3E8, v118);
    }
  }
  if ( v117 )
  {
    v187 = *((unsigned __int8 *)SpinLock + 168);
    if ( v117 + v187 <= 0xFF )
      *((_BYTE *)SpinLock + 168) = v187 + v117;
    else
      *((_BYTE *)SpinLock + 168) = -1;
  }
LABEL_314:
  v28 = (*((_BYTE *)SpinLock + 698) & 4) == 0;
  v165 = v239;
  v166 = *((_DWORD *)v7 + 8);
  v167 = *(unsigned int *)v241.QuadPart;
  v168 = *((_DWORD *)v239 + 11);
  v169 = *(_DWORD *)(v241.QuadPart + 4);
  v238 = v168;
  if ( v28 )
  {
    if ( (SpinLock[178] & 0x100) != 0 )
    {
      TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
      LOBYTE(v168) = v238;
    }
  }
  else
  {
    v170 = SpinLock[167];
    *((_BYTE *)SpinLock + 658) = 0;
    v171 = *((_QWORD *)SpinLock + 7);
    v172 = SpinLock[29];
    memset(&v250, 0, sizeof(v250));
    if ( (v172 & 8) == 0 )
      ((void (*)(void))MicrosoftTelemetryAssertTriggeredNoArgsKM)();
    v173 = v169 + v170;
    if ( v169 + v170 != SpinLock[295] )
    {
      if ( !v173 )
        v173 = 1;
      SpinLock[295] = v173;
      v174 = SpinLock[290];
      if ( !v174 || v173 - v174 < 0 )
      {
        v175 = TcpGetAndWriteLockPartitionAtDpcLevel(v171, &v250);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v175 + 64)) )
          RtlResumeTimerWheel(*(_QWORD *)(v175 + 64), v169);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v175 + 64), SpinLock + 286) )
          TcpPartitionUpdateNextExpirationTick(v175, (unsigned int)SpinLock[290]);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v250);
      }
    }
    if ( (byte_1C0219082 & 8) != 0 )
    {
      v176 = TimerTable[51 * v167 + 4];
      v177 = v176 - 1;
      if ( !v176 )
        v177 = 2;
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) )
      {
        v260[1] = 0LL;
        v260[0] = SpinLock;
        McTemplateK0pqqqxxii_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          51 * v167 + v177,
          (unsigned int)v260,
          (_DWORD)SpinLock,
          4,
          v170,
          v167,
          TimerTable[51 * v167 + 3],
          TimerTable[51 * v167 + 2],
          TimerTable[51 * v167 + 5 + v177],
          TimerTable[51 * v167 + 8 + v177]);
      }
    }
    if ( (SpinLock[178] & 0x20) != 0
      || (v178 = *((_QWORD *)SpinLock + 3), v179 = *((_QWORD *)SpinLock + 103), v178)
      && v179
      && (v180 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v178 + 32) == (_DWORD)v180)
      && *(_DWORD *)(v179 + 24) == (_DWORD)v180 )
    {
LABEL_355:
      LOBYTE(v168) = v238;
      v165 = v239;
    }
    else
    {
      SpinLock[29] |= 0x20000u;
      if ( (SpinLock[29] & 0x800000) == 0 )
      {
        _InterlockedIncrement(SpinLock + 26);
        SpinLock[29] |= 0x800000u;
        v181 = (PKSPIN_LOCK)(SpinLock + 152);
        *((_QWORD *)SpinLock + 76) = 0LL;
        v182 = (char *)qword_1C0219AC8 + 64 * v167;
        if ( *((_QWORD *)v182 + 1) )
          **((_QWORD **)v182 + 2) = v181;
        else
          *((_QWORD *)v182 + 1) = v181;
        *((_QWORD *)v182 + 2) = v181;
        if ( !*(_DWORD *)v182 )
        {
          v188 = TcpQueryMicrosecondCount(v167, 0);
          TcpDeferExecution(v188 / 0x3E8, (unsigned int)v167);
          goto LABEL_355;
        }
      }
      LOBYTE(v168) = v238;
      v165 = v239;
    }
  }
  SpinLock[178] &= ~0x100u;
  if ( TcpBatchOptimizationFeatureIsEnabled )
  {
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) )
    {
      v255 = 0LL;
      if ( (byte_1C0219083 & 1) != 0 )
      {
        v255 = (unsigned __int64)SpinLock;
        McTemplateK0pqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_RECEIVE_V1,
          (unsigned int)&v255,
          (_DWORD)SpinLock,
          v168,
          v166,
          1);
      }
    }
  }
  else if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) )
  {
    v256 = 0LL;
    if ( (byte_1C0219083 & 1) != 0 )
    {
      v256 = (unsigned __int64)SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
        (unsigned int)&v256,
        (_DWORD)SpinLock,
        v168,
        v166);
    }
  }
  if ( *((char *)SpinLock + 680) < 0 )
  {
    v189 = HIDWORD(KeGetPcr()[1].LockArray);
    v190 = *((_DWORD *)v165 + 11);
    v191 = *(_QWORD *)(*((_QWORD *)SpinLock + 104) + 56LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v193 = &TimerTable[51 * v189];
      v194 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != v193[3] )
      {
        v241.QuadPart = 0LL;
        v195 = KeQueryPerformanceCounter(&v241);
        v196 = v241;
        v197 = *((unsigned __int16 *)v193 + 16);
        v198 = v195;
        v199 = ((1000000 * HIDWORD(v195.QuadPart) / (unsigned __int64)v241.QuadPart) << 32)
             + (((1000000 * HIDWORD(v195.QuadPart) % (unsigned __int64)v241.QuadPart) << 32) + 1000000LL * v195.LowPart)
             / v241.QuadPart;
        v200 = v197 - 1;
        if ( !(_WORD)v197 )
          v200 = 2;
        if ( (__int64)(v193[v200 + 5] - v198.QuadPart) > 0 )
          v198.QuadPart = v193[v200 + 5];
        v193[v197 + 5] = v198.QuadPart;
        if ( (__int64)(v193[v200 + 11] - v199) <= 0 )
        {
          v193[v197 + 11] = v199;
        }
        else
        {
          v193[v197 + 11] = v193[v200 + 11];
          v199 = v193[v200 + 11];
        }
        v193[v197 + 8] = v196.QuadPart;
        v193[v197 + 14] = v194;
        v201 = *((_WORD *)v193 + 16) + 1;
        v193[2] = v199;
        v193[3] = v194;
        *((_WORD *)v193 + 16) = v201 % 3u;
      }
      v192 = v193[2];
    }
    else
    {
      LODWORD(v192) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        27LL,
        &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
        SpinLock,
        v190);
    }
    v202 = *(_DWORD *)(v191 + 20);
    v203 = *(_DWORD *)(v191 + 24);
    if ( (int)v192 - v202 - v203 >= 0 )
    {
      if ( v191 == *(_QWORD *)(*((_QWORD *)SpinLock + 104) + 56LL) )
      {
        TcpBwUpdateCwndEstimate(SpinLock);
        v203 = *(_DWORD *)(v191 + 24);
        v204 = 1;
        v202 = *(_DWORD *)(v191 + 20);
      }
      else
      {
        v204 = 0;
      }
      v205 = 0;
      v206 = (unsigned int)(v202 + v203);
      v207 = 0LL;
      while ( (int)v192 - (int)v206 >= 0 )
      {
        if ( v205 >= 0x10u )
          goto LABEL_398;
        v208 = *(_BYTE *)(v191 + 16);
        v209 = v208 + 1;
        v210 = *(_QWORD *)(v191 + 32);
        if ( v208 == 15 )
          v209 = 0;
        *(_BYTE *)(v191 + 16) = v209;
        *(_DWORD *)(v210 + 4LL * v209) = 0;
        *(_DWORD *)(v191 + 20) = v206;
        v206 = (unsigned int)(*(_DWORD *)(v191 + 24) + v206);
        ++v205;
      }
      if ( v205 < 0x10u )
        goto LABEL_401;
LABEL_398:
      v211 = 1000;
      *(_DWORD *)(v191 + 20) = v192;
      if ( (unsigned int)SpinLock[154] >> 3 > 0x3E8 )
        v211 = (unsigned int)SpinLock[154] >> 3;
      *(_DWORD *)(v191 + 24) = v211 / 0xF;
LABEL_401:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          20LL,
          &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          SpinLock,
          v205,
          16);
      }
      LOBYTE(v206) = v205 >= 0x10u;
      TcpBwUpdateEre(SpinLock, v191, v206, v207);
      if ( v204 )
      {
        if ( *((char *)SpinLock + 680) >= 0 )
          goto LABEL_407;
      }
      else if ( (SpinLock[170] & 0x40) == 0 )
      {
        goto LABEL_407;
      }
      v217 = *(_DWORD *)(v191 + 24);
      v218 = 1000LL;
      v219 = (unsigned int)SpinLock[154] >> 3;
      if ( v219 > 0x3E8 )
        v218 = v219;
      v221 = v218;
      v220 = (v218 * (unsigned __int128)0x8888888888888889uLL) >> 64;
      v222 = v218 / 0xF;
      v223 = v217 - v218 / 0xF;
      v224 = v218 / 0xF - v217;
      if ( (unsigned int)(v221 / 0xF) <= v217 )
        v224 = v223;
      if ( v217 >> 2 <= v224 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            21LL,
            &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
            SpinLock,
            v217,
            v220 >> 3);
        }
        *(_DWORD *)(v191 + 24) = v222;
        if ( v205 < 0x10u )
        {
          v225 = *(_OWORD **)(v191 + 32);
          *v225 = 0LL;
          v225[1] = 0LL;
          v225[2] = 0LL;
          v225[3] = 0LL;
          *(_DWORD *)(v191 + 20) = v192;
        }
      }
    }
LABEL_407:
    if ( *((char *)SpinLock + 680) < 0 )
      *(_DWORD *)(*(_QWORD *)(v191 + 32) + 4LL * *(unsigned __int8 *)(v191 + 16)) += v190;
  }
  v212 = *((_WORD *)SpinLock + 61);
  if ( (v212 & 0x100) == 0
    && TcpRcvBufTuningAllowed
    && (*((_BYTE *)SpinLock + 703) & 1) == 0
    && (*((char *)SpinLock + 696) >= 0 || (SpinLock[175] & 0x10) != 0)
    && (unsigned int)SpinLock[156] >= 0x3E8 )
  {
    v213 = SpinLock[166];
    if ( (0xFFFF << *((_BYTE *)SpinLock + 709)) - v213 >= SpinLock[41] )
    {
      SpinLock[176] = v213;
      *((_WORD *)SpinLock + 61) = v212 | 0x100;
      if ( dword_1C02117B4 )
      {
        if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219083 & 8) != 0 )
        {
          v214 = *((_QWORD *)SpinLock + 2);
          v215 = SpinLock[29] & 0x10;
          if ( v215 )
            v216 = 23;
          else
            v216 = *(_WORD *)(v214 + 24);
          v226 = v215 != 0;
          v227 = InetFormatSockAddrAtDispatchLevel(
                   *(_WORD *)(v214 + 24),
                   v215 != 0,
                   1,
                   *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                   *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                   *((_WORD *)SpinLock + 57));
          v261[0] = SpinLock;
          v261[1] = 0LL;
          v228 = SOCKADDR_SIZE(v216);
          InetFormatLocalSockAddrAtDispatchLevel(
            *((_QWORD *)SpinLock + 2),
            v226,
            **((_QWORD **)SpinLock + 3),
            *((_WORD *)SpinLock + 56));
          v229 = SOCKADDR_SIZE(v216);
          McTemplateK0qbr0qbr2q_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_AUTOTUNING_BEGIN,
            (unsigned int)v261,
            v229,
            v230,
            v228,
            (__int64)v227,
            0);
        }
      }
    }
  }
LABEL_436:
  *v239 = 0LL;
}
