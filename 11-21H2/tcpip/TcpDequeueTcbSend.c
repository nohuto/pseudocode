/*
 * XREFs of TcpDequeueTcbSend @ 0x1C0025B40
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     LedbatRttSample @ 0x1C0001008 (LedbatRttSample.c)
 *     TcpUpdateRtt @ 0x1C0001CE4 (TcpUpdateRtt.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0001F28 (OlmQueryBindingHandleByTcb.c)
 *     TcpAdjustDefaultTcbRcvBuf @ 0x1C000212C (TcpAdjustDefaultTcbRcvBuf.c)
 *     RLedbatInitialize @ 0x1C00023D0 (RLedbatInitialize.c)
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpSendTrackerAck @ 0x1C0025540 (TcpSendTrackerAck.c)
 *     TcpTcbDelay @ 0x1C00657D4 (TcpTcbDelay.c)
 *     TcpBwUpdateEre @ 0x1C0072670 (TcpBwUpdateEre.c)
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C007E460 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C00813F0 (TcpBwUpdateCwndEstimate.c)
 *     TcpDeferExecution @ 0x1C008C948 (TcpDeferExecution.c)
 *     TcpComputeRtoTcb @ 0x1C00AECA0 (TcpComputeRtoTcb.c)
 *     TcpTcbChangeCongestionState @ 0x1C00B10F0 (TcpTcbChangeCongestionState.c)
 *     UpdateWindowMax @ 0x1C00B1368 (UpdateWindowMax.c)
 *     ChangeHystartState @ 0x1C00B1500 (ChangeHystartState.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00B1800 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C00B3A64 (TcpUpdateBacklogTcbSend.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00B4D30 (TcpExitBHModeDuetoAckRcved.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C012DD04 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C012DEB4 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C012DF44 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C012E094 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C012E330 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C012E408 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpTcbChangeFastopenState @ 0x1C012F090 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C0133B6C (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     WPP_SF_qd @ 0x1C01346E0 (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C0134734 (WPP_SF_qDd.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C013BFC0 (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     TcpDequeueTcbSack @ 0x1C0140B30 (TcpDequeueTcbSack.c)
 *     TcpTimelineAdvance @ 0x1C0143CA8 (TcpTimelineAdvance.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C01C2EA0 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     InetTraceSendDataCore @ 0x1C01CB25C (InetTraceSendDataCore.c)
 */

void __fastcall TcpDequeueTcbSend(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7)
{
  __int16 v8; // dx
  LARGE_INTEGER v10; // r9
  unsigned __int64 v11; // r8
  int v12; // edi
  BOOL v13; // eax
  unsigned int v14; // edi
  __int64 v15; // rax
  __int64 v16; // rbx
  __int16 v17; // cx
  char v18; // r15
  KSPIN_LOCK *v19; // r14
  KSPIN_LOCK v20; // rbx
  KSPIN_LOCK v21; // rbx
  int v22; // eax
  __int64 v23; // r9
  unsigned int v24; // r14d
  __int16 v25; // r11
  int v26; // r15d
  unsigned int v27; // edx
  int v28; // r8d
  int v29; // ecx
  char v30; // r15
  unsigned __int8 v31; // al
  __int64 v32; // r8
  unsigned __int16 v33; // dx
  unsigned int v34; // eax
  __int16 v35; // ax
  __int16 v36; // ax
  __int64 v37; // rax
  __int64 i; // r8
  __int64 v39; // rcx
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // r13d
  unsigned int v43; // ebx
  unsigned __int16 v44; // cx
  __int16 v45; // cx
  __int16 v46; // cx
  int v47; // eax
  int v48; // r9d
  unsigned int v49; // r8d
  bool v50; // cf
  unsigned __int64 v51; // rcx
  unsigned int v52; // r14d
  unsigned int v53; // eax
  __int64 v54; // rdx
  unsigned int v55; // ecx
  unsigned int v56; // r9d
  unsigned int v57; // r10d
  unsigned __int64 v58; // rbx
  int v59; // eax
  int v60; // eax
  int v61; // ecx
  bool v62; // zf
  unsigned int v63; // edx
  int v64; // edx
  int v65; // eax
  unsigned int v66; // ecx
  __int64 v67; // rdx
  unsigned int LockArray_high; // ecx
  __int64 v69; // r14
  KSPIN_LOCK v70; // rbx
  KSPIN_LOCK *v71; // r15
  KSPIN_LOCK v72; // rbx
  PDEVICE_OBJECT *v73; // r9
  int v74; // edx
  int v75; // ecx
  __int64 v76; // rcx
  _QWORD *v77; // r8
  unsigned int v78; // edx
  int v79; // ecx
  int v80; // eax
  __int64 v81; // r9
  __int64 v82; // r8
  unsigned __int64 v83; // rcx
  __int64 Pool2; // rax
  __int64 v85; // r8
  LARGE_INTEGER v86; // rax
  LARGE_INTEGER v87; // r8
  __int64 v88; // rdx
  unsigned __int64 v89; // rcx
  unsigned __int16 v90; // ax
  __int64 v91; // r8
  unsigned __int16 v92; // dx
  __int64 v93; // r8
  unsigned __int8 v94; // r15
  char v95; // dl
  unsigned __int8 v96; // cl
  __int64 v97; // rax
  unsigned int v98; // r9d
  unsigned __int64 v99; // rcx
  unsigned int v100; // edx
  unsigned __int64 v101; // kr00_8
  unsigned int v102; // eax
  unsigned int v103; // ecx
  __int16 v104; // r12
  char *v105; // rdi
  PKSPIN_LOCK v106; // r15
  LARGE_INTEGER v107; // rax
  LARGE_INTEGER v108; // r9
  LARGE_INTEGER v109; // r8
  __int64 v110; // rdx
  unsigned __int64 v111; // rcx
  unsigned __int16 v112; // ax
  __int64 v113; // r8
  unsigned __int16 v114; // ax
  __int64 v115; // rdx
  __int64 v116; // r8
  char *v117; // rdx
  __int64 v118; // r12
  int v119; // ecx
  unsigned __int64 v120; // rdi
  KSPIN_LOCK *v121; // r15
  int v122; // ecx
  char v123; // r13
  unsigned int v124; // ecx
  KSPIN_LOCK *v125; // rdi
  KSPIN_LOCK v126; // rbx
  unsigned __int64 v127; // rbx
  unsigned __int64 v128; // rbx
  __int16 v129; // ax
  __int16 v130; // ax
  int v131; // ecx
  KSPIN_LOCK v132; // r13
  int v133; // ecx
  __int64 v134; // rdi
  __int64 v135; // rax
  LARGE_INTEGER v136; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v138; // r8d
  int v139; // r8d
  PDEVICE_OBJECT v140; // rcx
  __int64 v141; // rax
  unsigned int v142; // eax
  int v143; // r8d
  int v144; // ecx
  __int64 v145; // rcx
  unsigned int v146; // eax
  unsigned int v147; // r14d
  __int16 v148; // r9
  unsigned __int8 v149; // cl
  int v150; // edx
  unsigned int v151; // ebx
  __int16 v152; // cx
  unsigned int v153; // eax
  __int64 v154; // rcx
  __int64 v155; // rdx
  __int64 v156; // rax
  __int64 v157; // rax
  unsigned int v158; // eax
  __int64 v159; // r11
  __int64 v160; // rcx
  __int64 v161; // rcx
  __int64 BindingHandleByTcb; // rax
  __int64 v163; // rdx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v165; // eax
  __int16 v166; // r12
  PKSPIN_LOCK v167; // r15
  int v168; // ecx
  __int64 v169; // rdx
  __int64 v170; // r9
  __int16 v171; // ax
  unsigned __int16 v172; // dx
  __int64 v173; // rdx
  int v174; // [rsp+20h] [rbp-E0h]
  char v175; // [rsp+20h] [rbp-E0h]
  char v176; // [rsp+28h] [rbp-D8h]
  int v177; // [rsp+30h] [rbp-D0h]
  int v178; // [rsp+30h] [rbp-D0h]
  int v179; // [rsp+38h] [rbp-C8h]
  int v180; // [rsp+38h] [rbp-C8h]
  int v181; // [rsp+40h] [rbp-C0h]
  char v182; // [rsp+60h] [rbp-A0h]
  char v183; // [rsp+60h] [rbp-A0h]
  LARGE_INTEGER v184; // [rsp+68h] [rbp-98h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v186; // [rsp+78h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  __int128 v188; // [rsp+98h] [rbp-68h] BYREF
  __int128 v189; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v190[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v191; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v192; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v193; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v194[2]; // [rsp+F8h] [rbp-8h] BYREF

  v8 = *(_WORD *)(a1 + 122);
  *(_QWORD *)&v188 = a4;
  v10.QuadPart = a6;
  *(_QWORD *)&v191 = a5;
  *(_QWORD *)&v189 = a3;
  if ( v8 >= 0 )
  {
    v8 |= 0x8000u;
    *(_WORD *)(a1 + 122) = v8;
  }
  v11 = *(int *)(a1 + 108);
  v12 = a2 - (((unsigned __int8)TcpThFlags[v11] >> 1) & 1) - *(_DWORD *)(a1 + 124);
  if ( (unsigned __int16)((v8 & 0x1F) - 12) <= 1u && (int)v11 >= 4 )
    --v12;
  v13 = (*(_BYTE *)(a1 + 120) & 4) != 0 && a2 == *(_DWORD *)(a1 + 132);
  v14 = v12 - v13;
  v15 = *(_QWORD *)(a1 + 16);
  v16 = a6;
  v190[0] = a6;
  *(_QWORD *)(*(_QWORD *)(v15 + 128) + 192LL * a6 + 80) -= v14;
  *(_QWORD *)(a1 + 280) += v14;
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) )
  {
    v192 = 0LL;
    if ( (byte_1C0219082 & 0x40) != 0 )
    {
      v177 = *(_DWORD *)(a1 + 124);
      v192 = (unsigned __int64)a1;
      McTemplateK0pzqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SEND_ADVANCE,
        (unsigned int)&v192,
        a1,
        (__int64)&unk_1C01E3B54,
        v14,
        v177);
      v10.QuadPart = a6;
    }
  }
  if ( (*(_BYTE *)(a1 + 680) & 0x40) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v69 = *(_QWORD *)(*(_QWORD *)(a1 + 832) + 48LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v70 = MEMORY[0xFFFFF78000000008];
      v71 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v71[3] )
      {
        v184.QuadPart = 0LL;
        v107 = KeQueryPerformanceCounter(&v184);
        v108 = v184;
        v109 = v107;
        v110 = *((unsigned __int16 *)v71 + 16);
        v111 = ((1000000 * HIDWORD(v107.QuadPart) / (unsigned __int64)v184.QuadPart) << 32)
             + (((1000000 * HIDWORD(v107.QuadPart) % (unsigned __int64)v184.QuadPart) << 32) + 1000000LL * v107.LowPart)
             / v184.QuadPart;
        v112 = v110 - 1;
        if ( !(_WORD)v110 )
          v112 = 2;
        if ( (__int64)(v71[v112 + 5] - v109.QuadPart) > 0 )
          v71[v110 + 5] = v71[v112 + 5];
        else
          v71[v110 + 5] = v109.QuadPart;
        v113 = (unsigned int)v110;
        if ( (__int64)(v71[v112 + 11] - v111) > 0 )
        {
          v71[v113 + 11] = v71[v112 + 11];
          v111 = v71[v112 + 11];
        }
        else
        {
          v71[v113 + 11] = v111;
        }
        v71[v110 + 8] = v108.QuadPart;
        v71[v110 + 14] = v70;
        v114 = *((_WORD *)v71 + 16) + 1;
        v71[2] = v111;
        v71[3] = v70;
        v11 = v114 % 3u;
        *((_WORD *)v71 + 16) = v114 % 3u;
      }
      v72 = v71[2];
    }
    else
    {
      LODWORD(v72) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v73 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1, v14);
      v73 = &WPP_GLOBAL_Control;
    }
    v74 = *(_DWORD *)(v69 + 20);
    v75 = *(_DWORD *)(v69 + 24);
    if ( (int)v72 - v74 - v75 < 0 )
      goto LABEL_160;
    if ( v69 == *(_QWORD *)(*(_QWORD *)(a1 + 832) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(a1);
      v75 = *(_DWORD *)(v69 + 24);
      v73 = &WPP_GLOBAL_Control;
      v74 = *(_DWORD *)(v69 + 20);
      v183 = 1;
    }
    else
    {
      v183 = 0;
    }
    v93 = (unsigned int)(v74 + v75);
    v94 = 0;
    while ( (int)v72 - (int)v93 >= 0 )
    {
      if ( v94 >= 0x10u )
        goto LABEL_272;
      v95 = *(_BYTE *)(v69 + 16);
      v96 = v95 + 1;
      v97 = *(_QWORD *)(v69 + 32);
      if ( v95 == 15 )
        v96 = 0;
      *(_BYTE *)(v69 + 16) = v96;
      *(_DWORD *)(v97 + 4LL * v96) = 0;
      *(_DWORD *)(v69 + 20) = v93;
      v93 = (unsigned int)(*(_DWORD *)(v69 + 24) + v93);
      ++v94;
    }
    if ( v94 < 0x10u )
      goto LABEL_205;
LABEL_272:
    v142 = 1000;
    *(_DWORD *)(v69 + 20) = v72;
    if ( *(_DWORD *)(a1 + 616) >> 3 > 0x3E8u )
      v142 = *(_DWORD *)(a1 + 616) >> 3;
    *(_DWORD *)(v69 + 24) = v142 / 0xF;
LABEL_205:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
        a1,
        v94,
        16);
    }
    LOBYTE(v93) = v94 >= 0x10u;
    TcpBwUpdateEre(a1, v69, v93, v73);
    if ( v183 )
    {
      if ( *(char *)(a1 + 680) < 0 )
        goto LABEL_209;
    }
    else if ( (*(_WORD *)(a1 + 680) & 0x40) != 0 )
    {
LABEL_209:
      v98 = *(_DWORD *)(v69 + 24);
      v99 = 1000LL;
      v100 = *(_DWORD *)(a1 + 616) >> 3;
      if ( v100 > 0x3E8 )
        v99 = v100;
      v101 = v99;
      v11 = v99 / 0xF;
      v102 = v98 - v99 / 0xF;
      v186 = v99 / 0xF;
      v103 = v99 / 0xF - v98;
      if ( (unsigned int)(v101 / 0xF) <= v98 )
        v103 = v102;
      if ( v98 >> 2 <= v103 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            21LL,
            &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
            a1,
            v98,
            v11);
          v11 = v186;
        }
        *(_DWORD *)(v69 + 24) = v11;
        if ( v94 < 0x10u )
        {
          memset(*(void **)(v69 + 32), 0, 0x40uLL);
          *(_DWORD *)(v69 + 20) = v72;
        }
      }
    }
LABEL_160:
    if ( (*(_BYTE *)(a1 + 680) & 0x40) != 0 )
      *(_DWORD *)(*(_QWORD *)(v69 + 32) + 4LL * *(unsigned __int8 *)(v69 + 16)) += v14;
    v16 = v190[0];
    v10.QuadPart = LODWORD(v190[0]);
  }
  v17 = *(_WORD *)(a1 + 120) >> 14;
  if ( v17 == 1 )
    *(_DWORD *)(a1 + 884) -= v14;
  if ( (*(_BYTE *)(a1 + 702) & 0x40) == 0 && (int)(*(_DWORD *)(a1 + 896) - a2) < 0 )
    *(_DWORD *)(a1 + 896) = a2;
  if ( (int)(a2 - *(_DWORD *)(a1 + 848)) < 0 )
    goto LABEL_17;
  if ( v17 == 2 )
  {
    TcpTcbChangeCongestionState(a1, 0LL, v10.LowPart);
    v18 = 1;
  }
  else
  {
    if ( v17 != 1 )
    {
LABEL_17:
      v18 = 0;
      goto LABEL_18;
    }
    v18 = 1;
  }
LABEL_18:
  if ( (int)(a2 - *(_DWORD *)(a1 + 720) - 1) > 0 )
    *(_DWORD *)(a1 + 720) = a2 - 1;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v19 = &TimerTable[51 * v16];
    v20 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v19[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v86 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v10 = PerformanceFrequency;
      v87 = v86;
      v88 = *((unsigned __int16 *)v19 + 16);
      v89 = ((1000000 * HIDWORD(v86.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v86.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v86.LowPart)
          / PerformanceFrequency.QuadPart;
      v90 = v88 - 1;
      if ( !(_WORD)v88 )
        v90 = 2;
      if ( (__int64)(v19[v90 + 5] - v87.QuadPart) > 0 )
        v19[v88 + 5] = v19[v90 + 5];
      else
        v19[v88 + 5] = v87.QuadPart;
      v91 = (unsigned int)v88;
      if ( (__int64)(v19[v90 + 11] - v89) > 0 )
      {
        v19[v91 + 11] = v19[v90 + 11];
        v89 = v19[v90 + 11];
      }
      else
      {
        v19[v91 + 11] = v89;
      }
      v19[v88 + 8] = v10.QuadPart;
      v19[v88 + 14] = v20;
      v92 = *((_WORD *)v19 + 16) + 1;
      v19[2] = v89;
      v19[3] = v20;
      v11 = v92 % 3u;
      *((_WORD *)v19 + 16) = v92 % 3u;
    }
    v21 = v19[2];
  }
  else
  {
    LODWORD(v21) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  if ( (*(_BYTE *)(a1 + 702) & 0x40) != 0 )
  {
    v22 = TcpSendTrackerAck(a1 + 920, a2, v21, *(_DWORD *)(a1 + 624), v18, (*(_WORD *)(a1 + 120) & 0xC000) == 0x8000);
  }
  else
  {
    if ( (*(_BYTE *)(a1 + 697) & 1) != 0 )
    {
      if ( *(_QWORD *)(a1 + 864) )
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TcpDequeueTcbSack)(
          a1,
          a2,
          v11,
          (LARGE_INTEGER)v10.QuadPart);
      else
        *(_DWORD *)(a1 + 892) = a2;
    }
    v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TcpTimelineAdvance)(
            a1 + 920,
            a2,
            *(unsigned int *)(a1 + 132),
            (LARGE_INTEGER)v10.QuadPart);
  }
  v23 = a7;
  if ( (*(_BYTE *)(a1 + 697) & 4) == 0 )
  {
    if ( v22 )
    {
      v182 = 1;
      v24 = v21 - v22;
      if ( (unsigned int)(v21 - v22) > 0x1D4C000 )
        v24 = 30720000;
      v25 = *(_WORD *)(a1 + 120);
      if ( (v25 & 0x1800) == 0x1800 )
      {
        v148 = *(_WORD *)(a1 + 122) & 0x1F;
        if ( (*(_BYTE *)(a1 + 116) & 1) != 0
          && v148 != 0
          && v148 != 19
          && v24 >> 10 > (unsigned int)TcpComputeRtoTcb(a1) )
        {
          TcpTcbChangeFastopenState(a1, 21LL);
          v25 = *(_WORD *)(a1 + 120);
        }
        v23 = a7;
      }
      v26 = *(_DWORD *)(a1 + 712);
      if ( (v26 & 1) != 0 )
      {
        v27 = *(_DWORD *)(a1 + 620);
        v28 = v24 - (*(_DWORD *)(a1 + 616) >> 3);
        v29 = (*(_DWORD *)(a1 + 616) >> 3) - v24;
        *(_DWORD *)(a1 + 616) += v28;
        if ( v28 >= 0 )
          v29 = v28;
        *(_DWORD *)(a1 + 620) = v27 + v29 - (v27 >> 2);
        if ( *(_DWORD *)(a1 + 624) > v24 )
          *(_DWORD *)(a1 + 624) = v24;
        if ( *(_DWORD *)(a1 + 628) < v24 )
          *(_DWORD *)(a1 + 628) = v24;
      }
      else
      {
        v26 |= 1u;
        *(_DWORD *)(a1 + 628) = v24;
        *(_DWORD *)(a1 + 624) = v24;
        *(_DWORD *)(a1 + 616) = 8 * v24;
        *(_DWORD *)(a1 + 712) = v26;
        *(_DWORD *)(a1 + 620) = 2 * v24;
        if ( (v26 & 0x1C00000u) < 0x1C00000 && (v26 & 0x380000u) < 0x380000 )
        {
          v26 ^= (v26 ^ (v26 + 0x80000)) & 0x380000;
          *(_DWORD *)(a1 + 712) = v26;
        }
      }
      if ( (v25 & 0x1800) == 0x1800 )
      {
        if ( v24 >> 10 > (unsigned int)TcpComputeRtoTcb(a1) )
        {
          *(_DWORD *)(a1 + 712) = v26 & 0xFFFFFFFE;
          TcpUpdateRtt((_DWORD *)a1, v24);
          v25 = *(_WORD *)(a1 + 120);
        }
        v23 = a7;
      }
      *(_DWORD *)(a1 + 632) = 0;
      *(_WORD *)(a1 + 120) = v25 & 0xC7FF;
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) )
      {
        v193 = 0LL;
        if ( byte_1C0219082 < 0 )
        {
          v180 = *(_DWORD *)(a1 + 616) >> 13;
          v193 = (unsigned __int64)a1;
          McTemplateK0pqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SRTT_MEASUREMENT_COMPLETE,
            (unsigned int)&v193,
            a1,
            0,
            v23,
            v24 >> 10,
            v180);
          v23 = a7;
        }
      }
      v30 = 1;
      goto LABEL_43;
    }
LABEL_242:
    v24 = 0;
    v30 = 0;
    v182 = 0;
    goto LABEL_43;
  }
  if ( !(_QWORD)v189 )
    goto LABEL_242;
  v146 = *(_DWORD *)(v189 + 6);
  if ( !v146 )
    goto LABEL_242;
  v147 = a7 - _byteswap_ulong(v146);
  if ( v147 > 0x7530 )
    v147 = 30000;
  v24 = v147 << 10;
  v30 = 1;
  v182 = 1;
  TcpUpdateRtt((_DWORD *)a1, v24);
  v23 = a7;
LABEL_43:
  if ( *(int *)(a1 + 108) < 4 )
  {
    TcpUpdateTemplateAndCacheTemplateOptions(a1, (unsigned int)((_DWORD)v23 << 10));
    if ( *(char *)(a1 + 702) < 0 && (*(_BYTE *)(a1 + 697) & 4) != 0 && (_QWORD)v189 )
    {
      Pool2 = ExAllocatePool2(64LL, 128LL, 1112306260LL);
      *(_QWORD *)(a1 + 264) = Pool2;
      if ( Pool2 )
      {
        *(_BYTE *)(a1 + 703) |= 1u;
        TcpAdjustDefaultTcbRcvBuf(a1, 0xFFFFFFFFFFFFFFFFuLL);
        RLedbatInitialize(
          *(_DWORD **)(a1 + 264),
          _byteswap_ulong(*(_DWORD *)(v189 + 2)),
          *(_DWORD *)(a1 + 432),
          *(unsigned __int16 *)(a1 + 162),
          a1);
      }
      else if ( byte_1C0219083 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v85,
          L"RLedbat struct (TCP)");
      }
    }
  }
  if ( v30 )
  {
    if ( _bittest16((const signed __int16 *)(a1 + 710), 9u) )
    {
      v31 = *(_BYTE *)(a1 + 696) & 7;
      if ( v31 == 5 )
      {
LABEL_47:
        v32 = *(unsigned int *)(a1 + 164);
        if ( !*(_WORD *)(a1 + 236) && *(_DWORD *)(a1 + 192) < *(_DWORD *)(a1 + 196) )
        {
          v33 = *(_WORD *)(a1 + 238);
          if ( v33 >= (unsigned __int16)CubicHystartNSampling )
          {
            if ( (unsigned int)(unsigned __int16)CubicHystartMinEta <= *(_DWORD *)(a1 + 240) >> 3 )
              v63 = *(_DWORD *)(a1 + 240) >> 3;
            else
              v63 = (unsigned __int16)CubicHystartMinEta;
            if ( (unsigned __int16)CubicHystartMaxEta < v63 )
            {
              v64 = (unsigned __int16)CubicHystartMaxEta;
            }
            else if ( (unsigned int)(unsigned __int16)CubicHystartMinEta <= *(_DWORD *)(a1 + 240) >> 3 )
            {
              v64 = *(_DWORD *)(a1 + 240) >> 3;
            }
            else
            {
              v64 = (unsigned __int16)CubicHystartMinEta;
            }
            v65 = *(_DWORD *)(a1 + 240);
            if ( v65 != -1 )
            {
              v66 = *(_DWORD *)(a1 + 244);
              if ( v66 != -1 && v66 >= v64 + v65 )
              {
                v67 = *(unsigned int *)(a1 + 192);
                if ( (unsigned int)v67 >= (unsigned int)v32 * (unsigned __int16)CubicHystartLowSsthresh )
                {
                  *(_DWORD *)(a1 + 196) = v67;
                  UpdateWindowMax(a1 + 208, v67, v32, 0LL);
                  *(_QWORD *)(a1 + 208) = (unsigned __int64)TcpQueryMicrosecondCount(
                                                              HIDWORD(KeGetPcr()[1].LockArray),
                                                              0) >> 10;
                  ChangeHystartState(a1 + 208, 1LL, *(unsigned int *)(a1 + 192), *(unsigned int *)(a1 + 196));
                }
              }
            }
          }
          else
          {
            v34 = v24;
            if ( *(_DWORD *)(a1 + 244) < v24 )
              v34 = *(_DWORD *)(a1 + 244);
            *(_WORD *)(a1 + 238) = v33 + 1;
            *(_DWORD *)(a1 + 244) = v34;
          }
        }
        v30 = v182;
        goto LABEL_54;
      }
      if ( v31 )
      {
        if ( v31 > 2u )
        {
          if ( v31 == 4 )
            LedbatRttSample(a1 + 208, v24);
          goto LABEL_54;
        }
        goto LABEL_47;
      }
    }
LABEL_54:
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) )
    {
      v189 = 0LL;
      if ( (byte_1C0219082 & 0x40) != 0 )
      {
        v178 = *(_DWORD *)(a1 + 616) >> 3;
        v176 = *(_DWORD *)(a1 + 620) >> 2;
        v189 = (unsigned __int64)a1;
        McTemplateK0pqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_RTT_SAMPLE,
          (unsigned int)&v189,
          a1,
          v24,
          v176,
          v178);
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 702) & 0x40) != 0 )
  {
    v35 = *(_WORD *)(a1 + 680);
    if ( v35 && (v35 & 2) != 0 )
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 16LL) + 144LL) = *(_DWORD *)(a1 + 1016);
    if ( *(_DWORD *)(a1 + 1016) && *(_BYTE *)(a1 + 160) < 3u )
      goto LABEL_221;
  }
  else
  {
    v149 = *(_BYTE *)(a1 + 160);
    if ( v149 )
    {
      if ( *(_DWORD *)(a1 + 876) && (v150 = *(_DWORD *)(a1 + 860), v150 + *(_DWORD *)(a1 + 624) - (int)v21 > 0) )
      {
        v151 = v21 - v150;
        v152 = *(_WORD *)(a1 + 680);
        v153 = *(_DWORD *)(a1 + 848) - a2;
        if ( v152 && (v152 & 2) != 0 )
        {
          v154 = *(_QWORD *)(a1 + 832);
          v155 = *(_QWORD *)(v154 + 16);
          if ( *(_DWORD *)(v155 + 144) < v153 )
          {
            *(_DWORD *)(v155 + 144) = v153;
            v154 = *(_QWORD *)(a1 + 832);
          }
          v156 = *(_QWORD *)(v154 + 16);
          if ( *(_DWORD *)(v156 + 148) < v151 )
            *(_DWORD *)(v156 + 148) = v151;
        }
      }
      else if ( v149 < 3u )
      {
LABEL_221:
        *(_DWORD *)(a1 + 1128) += v14;
      }
    }
  }
  v36 = *(_WORD *)(a1 + 680);
  if ( v36 )
  {
    if ( (v36 & 1) != 0 )
    {
      *(_QWORD *)(**(_QWORD **)(a1 + 832) + 40LL) += v14;
      v36 = *(_WORD *)(a1 + 680);
    }
    if ( (v36 & 2) != 0 && v30 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 16LL) + 100LL);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 16LL) + 88LL) = v24 >> 10;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 16LL) + 96LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832)
                                                                                             + 16LL)
                                                                                 + 88LL);
      v157 = *(_QWORD *)(*(_QWORD *)(a1 + 832) + 16LL);
      if ( *(_BYTE *)(v157 + 44) )
      {
        *(_BYTE *)(v157 + 44) = 0;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 16LL) + 40LL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 16LL) + 36LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832)
                                                                                               + 16LL)
                                                                                   + 88LL);
      }
      v158 = TcpComputeRtoTcb(a1);
      v160 = *(_QWORD *)(v159 + 16);
      if ( *(_DWORD *)(v160 + 108) < v158 )
      {
        *(_DWORD *)(v160 + 108) = v158;
        v159 = *(_QWORD *)(a1 + 832);
      }
      v161 = *(_QWORD *)(v159 + 16);
      if ( *(_DWORD *)(v161 + 112) > v158 )
        *(_DWORD *)(v161 + 112) = v158;
    }
  }
  *(_QWORD *)v188 = *(_QWORD *)(a1 + 352);
  v37 = *(_QWORD *)(a1 + 344);
  if ( v14 == v37 )
  {
    v62 = (*(_BYTE *)(a1 + 710) & 0x20) == 0;
    *(_QWORD *)(a1 + 344) = 0LL;
    if ( !v62 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
      LOBYTE(v163) = 1;
      NetioNcmFastActiveReferenceRequest(11LL, v163, BindingHandleByTcb);
      *(_WORD *)(a1 + 710) &= ~0x20u;
    }
    for ( i = *(_QWORD *)(a1 + 352); i; i = *(_QWORD *)(a1 + 352) )
    {
      *(_QWORD *)(a1 + 352) = *(_QWORD *)i;
      *(_DWORD *)(i + 56) = 0;
      *(_QWORD *)(i + 24) = 0LL;
      if ( qword_1C0218D40 )
      {
        LOWORD(v181) = *(_WORD *)(a1 + 114);
        LOWORD(v179) = *(_WORD *)(a1 + 112);
        LOWORD(v174) = *(_WORD *)(a1 + 718);
        InetTraceSendDataCore(
          &TcpInetTransport,
          *(_QWORD *)(**(_QWORD **)(a1 + 24) + 16LL),
          *(_QWORD *)(a1 + 752),
          *(_QWORD *)(i + 64),
          v174,
          **(_QWORD **)(**(_QWORD **)(a1 + 24) + 16LL),
          *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
          v179,
          v181,
          *(_DWORD *)(i + 88),
          a7);
      }
    }
    *(_QWORD *)(a1 + 360) = 0LL;
  }
  else
  {
    i = *(_QWORD *)(a1 + 352);
    *(_QWORD *)(a1 + 344) = v37 - v14;
    v39 = i;
    if ( (unsigned __int64)v14 >= *(_QWORD *)(i + 24) )
    {
      do
      {
        *(_QWORD *)(a1 + 352) = *(_QWORD *)i;
        v14 -= *(_DWORD *)(i + 24);
        *(_QWORD *)(i + 24) = 0LL;
        *(_DWORD *)(i + 56) = 0;
        if ( qword_1C0218D40 )
        {
          LOWORD(v181) = *(_WORD *)(a1 + 114);
          LOWORD(v179) = *(_WORD *)(a1 + 112);
          LOWORD(v174) = *(_WORD *)(a1 + 718);
          InetTraceSendDataCore(
            &TcpInetTransport,
            *(_QWORD *)(**(_QWORD **)(a1 + 24) + 16LL),
            *(_QWORD *)(a1 + 752),
            *(_QWORD *)(i + 64),
            v174,
            **(_QWORD **)(**(_QWORD **)(a1 + 24) + 16LL),
            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
            v179,
            v181,
            *(_DWORD *)(i + 88),
            a7);
        }
        i = *(_QWORD *)(a1 + 352);
      }
      while ( (unsigned __int64)v14 >= *(_QWORD *)(i + 24) );
      v39 = *(_QWORD *)(a1 + 352);
    }
    if ( v14 )
    {
      *(_QWORD *)(v39 + 24) -= v14;
      v76 = *(_QWORD *)(a1 + 352);
      v23 = *(_QWORD *)(v76 + 8);
      v77 = (_QWORD *)(v76 + 8);
      v78 = *(_DWORD *)(v23 + 40) - *(_DWORD *)(v76 + 16);
      if ( v14 >= v78 )
      {
        do
        {
          v14 -= v78;
          *v77 = *(_QWORD *)v23;
          v141 = *(_QWORD *)(a1 + 352);
          v23 = *(_QWORD *)(v141 + 8);
          v77 = (_QWORD *)(v141 + 8);
          v78 = *(_DWORD *)(v23 + 40);
        }
        while ( v14 >= v78 );
        *(_DWORD *)(v141 + 16) = 0;
        v76 = *(_QWORD *)(a1 + 352);
      }
      *(_DWORD *)(v76 + 16) += v14;
      i = *(_QWORD *)(a1 + 352);
    }
  }
  *(_QWORD *)v191 = i;
  v40 = *(_DWORD *)(a1 + 128) - a2;
  *(_DWORD *)(a1 + 124) = a2;
  v41 = v40 >> 31;
  if ( *(_QWORD *)(a1 + 344) )
  {
    if ( (_BYTE)v41 )
    {
      v145 = *(_QWORD *)(a1 + 352);
      *(_DWORD *)(a1 + 128) = a2;
      *(_QWORD *)(a1 + 368) = v145;
      if ( v145 )
      {
        *(_QWORD *)(a1 + 376) = *(_QWORD *)(v145 + 24);
        *(_QWORD *)(a1 + 384) = *(_QWORD *)(v145 + 8);
        *(_DWORD *)(a1 + 392) = *(_DWORD *)(v145 + 16);
      }
    }
    if ( (int)(*(_DWORD *)(a1 + 136) - a2) <= 0 )
      *(_DWORD *)(a1 + 116) &= ~0x1000u;
    v42 = a7;
LABEL_74:
    v43 = a6;
    goto LABEL_75;
  }
  if ( (_BYTE)v41 )
    *(_DWORD *)(a1 + 128) = a2;
  *(_DWORD *)(a1 + 116) &= ~0x1000u;
  v42 = a7;
  *(_DWORD *)(a1 + 360) = a7;
  *(_QWORD *)(a1 + 368) = 0LL;
  if ( !dword_1C02117B4 || TcpipTraceFiltersExist && *(char *)(a1 + 710) >= 0 )
    goto LABEL_74;
  v43 = a6;
  v191 = 0LL;
  if ( byte_1C0219082 < 0 )
  {
    v175 = *(_DWORD *)(a1 + 192);
    v191 = (unsigned __int64)a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_SEND_IDLE_BEGIN,
      (unsigned int)&v191,
      a1,
      v175,
      0,
      a6,
      a7,
      a7,
      0);
  }
LABEL_75:
  if ( (unsigned __int16)((*(_WORD *)(a1 + 122) & 0x1F) - 12) <= 1u )
    TcpTcbChangeFastopenState(a1, 11LL);
  if ( (*(_DWORD *)(a1 + 712) & 0x20) == 0 )
  {
    v44 = *(_WORD *)(a1 + 120);
    if ( (v44 & 0x400) != 0 && *(_BYTE *)(a1 + 169) > 1u )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_3b207f94c0b9371ba404f350fe27280d_Traceguids, a1);
        v44 = *(_WORD *)(a1 + 120);
      }
      *(_BYTE *)(a1 + 169) = 0;
      if ( (v44 & 0x300) != 0 )
      {
        TcpTerminateSpuriousRtoDetection(a1, HIBYTE(v44) & 3, i, v23);
        v44 = *(_WORD *)(a1 + 120);
      }
    }
    v45 = v44 & 0x400;
    if ( !v45 || *(_BYTE *)(a1 + 169) == 1 )
    {
      if ( (*(_DWORD *)(a1 + 712) & 0x40000) != 0
        || (*(_DWORD *)(a1 + 116) & 0x10000000) == 0
        || (v143 = *(_DWORD *)(a1 + 176), *(_DWORD *)(a1 + 124) - v143 <= 0) )
      {
        if ( v45 && *(_BYTE *)(a1 + 169) == 1 )
          TcpExitBHModeDuetoAckRcved(a1);
      }
      else
      {
        v144 = *(_DWORD *)(a1 + 712);
        if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) )
        {
          v144 = *(_DWORD *)(a1 + 712);
          if ( byte_1C0219082 < 0 )
          {
            v194[1] = 0LL;
            v194[0] = a1;
            McTemplateK0pqqzq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_BH_DETECT_FULL_SIZE_ACK,
              (unsigned int)v194,
              a1,
              v143,
              0,
              0LL,
              0);
            v144 = *(_DWORD *)(a1 + 712);
          }
        }
        *(_DWORD *)(a1 + 712) = v144 | 0x40000;
        TcpTcbDelay(a1, v43);
      }
    }
    if ( *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 144) > 0 )
    {
      v79 = *(_DWORD *)(a1 + 148) + *(_DWORD *)(a1 + 124);
      v80 = *(_DWORD *)(a1 + 132);
      *(_DWORD *)(a1 + 144) = v79;
      if ( v79 - v80 < 0 )
        *(_DWORD *)(a1 + 144) = v80;
      v81 = *(_QWORD *)(a1 + 24);
      v82 = *(_QWORD *)(a1 + 824);
      if ( !v81
        || !v82
        || (v83 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v81 + 32) != (_DWORD)v83)
        || *(_DWORD *)(v82 + 24) != (_DWORD)v83 )
      {
        *(_DWORD *)(a1 + 116) |= 0x20000u;
        if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
          v115 = v190[0];
          v116 = a1 + 608;
          *(_DWORD *)(a1 + 116) |= 0x800000u;
          v117 = (char *)qword_1C0219AC8 + 64 * v115;
          *(_QWORD *)(a1 + 608) = 0LL;
          if ( *((_QWORD *)v117 + 1) )
            **((_QWORD **)v117 + 2) = v116;
          else
            *((_QWORD *)v117 + 1) = v116;
          *((_QWORD *)v117 + 2) = v116;
          if ( !*(_DWORD *)v117 )
          {
            MicrosecondCount = TcpQueryMicrosecondCount(v43, 0);
            TcpDeferExecution(MicrosecondCount / 0x3E8, v43);
          }
        }
      }
      if ( (*(_DWORD *)(a1 + 712) & 0x800) != 0 )
        TcpUpdateBacklogTcbSend(a1, v43);
    }
  }
  v46 = *(_WORD *)(a1 + 120);
  if ( (v46 & 0x1800) == 0x800 )
  {
    v46 = v46 & 0xE7FF | 0x1000;
    v165 = *(_DWORD *)(a1 + 652);
    *(_WORD *)(a1 + 120) = v46;
    *(_DWORD *)(a1 + 632) = v165;
    if ( v165 > 0xEA60 )
      *(_DWORD *)(a1 + 632) = 60000;
  }
  v47 = *(_DWORD *)(a1 + 124);
  v48 = *(_DWORD *)(a1 + 132);
  *(_BYTE *)(a1 + 656) = 0;
  *(_DWORD *)(a1 + 652) = 0;
  if ( v47 != v48 )
  {
    v49 = *(_DWORD *)(a1 + 128) - v47;
    v50 = (v46 & 0x2000) != 0;
    v51 = *(unsigned int *)(a1 + 108);
    if ( v50 )
    {
      v52 = *(_DWORD *)(a1 + 632);
      if ( (int)v51 < 4 )
        goto LABEL_93;
    }
    else
    {
      if ( (int)v51 < 4 )
      {
        v52 = *(unsigned __int16 *)(a1 + 684);
        goto LABEL_93;
      }
      v52 = *(unsigned __int16 *)(a1 + 682);
      if ( v52 <= (unsigned int)(*(_DWORD *)(a1 + 620) + (*(_DWORD *)(a1 + 616) >> 3)) >> 10 )
        v52 = (unsigned int)(*(_DWORD *)(a1 + 620) + (*(_DWORD *)(a1 + 616) >> 3)) >> 10;
    }
    v53 = *(unsigned __int16 *)(a1 + 688) + 1;
    if ( v52 < v53 )
      v52 += v53;
LABEL_93:
    v54 = *(unsigned int *)(a1 + 676);
    if ( (unsigned int)v54 >= v52 || (unsigned int)(v54 - 1) > 0xFFFFFFFD )
    {
      if ( (int)v51 < 4 && *(_WORD *)(a1 + 684) == 1000 && *(_BYTE *)(a1 + 693) == 4 && v52 > 0x5208 )
      {
        v52 = 21000;
        goto LABEL_97;
      }
    }
    else
    {
      v52 = *(_DWORD *)(a1 + 676);
    }
    if ( v52 > 0xEA60 )
      v52 = 60000;
LABEL_97:
    if ( *(char *)(a1 + 701) >= 0 )
      goto LABEL_172;
    v54 = *(unsigned __int16 *)(a1 + 122);
    if ( (v54 & 0x80u) != 0LL )
      goto LABEL_172;
    if ( *(_DWORD *)(a1 + 128) != v48 )
      goto LABEL_172;
    v51 = 0x4000LL;
    if ( (*(_WORD *)(a1 + 120) & 0xC000) == 0x4000 || *(int *)(a1 + 108) < 4 )
      goto LABEL_172;
    v55 = *(_DWORD *)(a1 + 148);
    if ( v55 >= *(_DWORD *)(a1 + 192) )
      v55 = *(_DWORD *)(a1 + 192);
    if ( v55 <= v49 || (v51 = *(_QWORD *)(a1 + 344)) != 0 && v51 <= v49 )
    {
      v56 = *(_DWORD *)(a1 + 164);
      v51 = *(_DWORD *)(a1 + 616) >> 13;
      if ( v49 <= v56 )
        v57 = (*(_DWORD *)(a1 + 616) >> 14) + (*(_DWORD *)(a1 + 616) >> 13) + 200;
      else
        v57 = 2 * v51 + 2;
      if ( v52 >= v57 )
      {
        if ( v49 <= v56 )
          v52 = (*(_DWORD *)(a1 + 616) >> 14) + (*(_DWORD *)(a1 + 616) >> 13) + 200;
        else
          v52 = 2 * v51 + 2;
      }
      LOWORD(v54) = v54 & 0xFF9F | 0x20;
      *(_WORD *)(a1 + 122) = v54;
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) )
      {
        v188 = 0LL;
        if ( byte_1C0219082 < 0 )
        {
          v188 = (unsigned __int64)a1;
          McTemplateK0pq_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v188, a1, 1);
        }
      }
    }
    else
    {
LABEL_172:
      *(_WORD *)(a1 + 122) &= 0xFF9Fu;
    }
    *(_DWORD *)(a1 + 652) = v52;
    v58 = *(_QWORD *)(a1 + 56);
    v59 = *(_DWORD *)(a1 + 116);
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( (v59 & 8) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v51, v54);
    v60 = v52 + v42;
    if ( v52 + v42 == *(_DWORD *)(a1 + 1164) )
      goto LABEL_123;
    if ( !v60 )
      v60 = 1;
    *(_DWORD *)(a1 + 1164) = v60;
    v61 = *(_DWORD *)(a1 + 1160);
    if ( v61 )
    {
      if ( v60 - v61 >= 0 )
        goto LABEL_123;
    }
    v104 = PartitionCount;
    v105 = (char *)PartitionTable + 192 * (v58 % (unsigned __int16)PartitionCount);
    v106 = *(PKSPIN_LOCK *)v105;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v105, &LockHandle);
    while ( *((_DWORD *)v106 + 2) )
      ;
    if ( v104 != PartitionCount )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v166 = PartitionCount;
        v105 = (char *)PartitionTable + 192 * (v58 % (unsigned __int16)PartitionCount);
        v167 = *(PKSPIN_LOCK *)v105;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v105, &LockHandle);
        while ( *((_DWORD *)v167 + 2) )
          ;
      }
      while ( v166 != PartitionCount );
    }
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v105 + 8)) )
      RtlResumeTimerWheel(*((_QWORD *)v105 + 8), v42);
    if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v105 + 8), a1 + 1144)
      || (v118 = *(int *)(a1 + 1160), !(_DWORD)v118)
      || (v119 = *((_DWORD *)v105 + 40)) != 0 && (int)v118 - v119 >= 0 )
    {
LABEL_228:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_123:
      if ( (byte_1C0219082 & 8) != 0 )
      {
        v170 = 51LL * v190[0];
        v171 = TimerTable[51 * v190[0] + 4];
        v172 = v171 - 1;
        if ( !v171 )
          v172 = 2;
        if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) )
        {
          v173 = 51LL * v190[0] + v172;
          v190[1] = 0LL;
          v190[0] = a1;
          McTemplateK0pqqqxxii_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v173,
            (unsigned int)v190,
            a1,
            0,
            v52,
            a6,
            TimerTable[v170 + 3],
            TimerTable[v170 + 2],
            TimerTable[v173 + 5],
            TimerTable[v173 + 8]);
        }
      }
      return;
    }
    *((_DWORD *)v105 + 40) = v118;
    v120 = 0xAAAAAAAAAAAAAAABuLL * ((v105 - (_BYTE *)PartitionTable) >> 6);
    v121 = &TimerTable[51 * ((unsigned int)v120 % KeQueryActiveProcessorCountEx(0xFFFFu))];
    KeAcquireSpinLockAtDpcLevel(v121);
    if ( (v121[1] & 8) != 0 )
    {
      v122 = *((_DWORD *)v121 + 86);
      v123 = 0;
      if ( !v122 || (int)v118 - v122 < 0 )
      {
        *((_DWORD *)v121 + 86) = v118;
        v123 = 1;
      }
      v124 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v125 = &TimerTable[51 * v124];
        v126 = MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != v125[3] )
        {
          v125[2] = TcpConvertPerformanceCounterToMicroseconds(
                      (__int64)&TimerTable[51 * v124],
                      MEMORY[0xFFFFF78000000008]);
          v125[3] = v126;
        }
        v127 = v125[2];
      }
      else
      {
        v127 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v128 = v127 / 0x3E8;
      if ( !v123 )
      {
        if ( 10000 * (v118 - (unsigned int)v128) >= (__int64)(v121[19] - v121[20] - KeQueryUnbiasedInterruptTime()) )
          goto LABEL_269;
        ++*((_DWORD *)v121 + 42);
      }
      v129 = *((_WORD *)v121 + 4);
      if ( (v129 & 2) == 0 )
      {
        if ( (v129 & 4) != 0 )
        {
          v140 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_269;
          }
          v169 = 11LL;
        }
        else
        {
          v130 = v129 | 4;
          v131 = v128 + 10;
          *((_WORD *)v121 + 4) = v130;
          *((_DWORD *)v121 + 86) = v128 + 10;
          if ( (_DWORD)v128 == -10 )
          {
            v131 = 1;
            *((_DWORD *)v121 + 86) = 1;
          }
          v132 = v121[18];
          if ( (v130 & 1) != 0 )
            *((_WORD *)v121 + 4) = v130 & 0xFFFE;
          v133 = v131 - v128;
          if ( v133 <= 0 )
            v134 = 1LL;
          else
            v134 = 10000LL * v133;
          v135 = v134 + MEMORY[0xFFFFF78000000008];
          v136.QuadPart = -v134;
          v121[20] = v136.QuadPart;
          v121[18] = v135;
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          v62 = (v121[1] & 8) == 0;
          v121[19] = UnbiasedInterruptTime;
          if ( v62 )
            v138 = 100;
          else
            v138 = 1;
          KeSetTimerEx((PKTIMER)(v121 + 31), v136, v138, (PKDPC)(v121 + 23));
          if ( byte_1C0219086 < 0 )
          {
            v168 = HIDWORD(KeGetPcr()[1].LockArray);
            McTemplateK0qqqqqxxiq_EtwWriteTransfer(
              v168,
              -84215045 * (v121 - TimerTable),
              v139,
              1,
              v168,
              -5 * (v121 - TimerTable),
              v128,
              *((_DWORD *)v121 + 86),
              v132,
              v121[18],
              v136.QuadPart,
              (v121[1] & 8) != 0);
          }
          v140 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_269;
          }
          v169 = 10LL;
        }
        WPP_SF_dd(
          *((_QWORD *)v140 + 3),
          v169,
          &WPP_b0942370941d3cef086fb6c66a2d7d78_Traceguids,
          0xFAFAFAFAFAFAFAFBuLL * (v121 - TimerTable),
          v128);
      }
    }
LABEL_269:
    KeReleaseSpinLockFromDpcLevel(v121);
    goto LABEL_228;
  }
  *(_DWORD *)(a1 + 1164) = 0;
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219082 & 8) != 0 )
  {
    v188 = (unsigned __int64)a1;
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_TCB_STOP_TIMER,
      (unsigned int)&v188,
      a1,
      0,
      0);
  }
}
