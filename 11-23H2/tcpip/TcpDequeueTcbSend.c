/*
 * XREFs of TcpDequeueTcbSend @ 0x1C000CE70
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     RLedbatInitialize @ 0x1C0002150 (RLedbatInitialize.c)
 *     SeqGt @ 0x1C000E810 (SeqGt.c)
 *     TcpSendTrackerAck @ 0x1C000E820 (TcpSendTrackerAck.c)
 *     TcpBwUpdateEre @ 0x1C0013208 (TcpBwUpdateEre.c)
 *     ChangeHystartState @ 0x1C002916C (ChangeHystartState.c)
 *     TcpComputeRtoTcb @ 0x1C0029450 (TcpComputeRtoTcb.c)
 *     TcpTcbDelay @ 0x1C002A2DC (TcpTcbDelay.c)
 *     TcpTcbChangeCongestionState @ 0x1C002A918 (TcpTcbChangeCongestionState.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD70 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDE8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C007E440 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C0081494 (TcpBwUpdateCwndEstimate.c)
 *     LedbatRttSample @ 0x1C0084EF8 (LedbatRttSample.c)
 *     TcpUpdateRtt @ 0x1C0086D08 (TcpUpdateRtt.c)
 *     TcpAdjustDefaultTcbRcvBuf @ 0x1C00879CC (TcpAdjustDefaultTcbRcvBuf.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0088008 (OlmQueryBindingHandleByTcb.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C00AD4C4 (TcpUpdateBacklogTcbSend.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00BD040 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpDeferExecution @ 0x1C00BF834 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DCD8E (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00DCEF2 (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     InetTraceSendDataCore @ 0x1C00E21CA (InetTraceSendDataCore.c)
 *     WPP_SF_Dd @ 0x1C013E758 (WPP_SF_Dd.c)
 *     WPP_SF_q @ 0x1C0141C98 (WPP_SF_q.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0145A68 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C0145CC8 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C014657C (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C0146654 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpTcbChangeFastopenState @ 0x1C01471E0 (TcpTcbChangeFastopenState.c)
 *     WPP_SF_qD @ 0x1C01474FC (WPP_SF_qD.c)
 *     WPP_SF_qDD @ 0x1C0147550 (WPP_SF_qDD.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C0147960 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C014CF9C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     Bbr2SetCongestionState @ 0x1C0155AE0 (Bbr2SetCongestionState.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C0156ABC (TcpExitBHModeDuetoAckRcved.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C01CC574 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 */

void __fastcall TcpDequeueTcbSend(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        LARGE_INTEGER a8)
{
  int v8; // r15d
  __int64 QuadPart; // r12
  char v10; // r13
  __int16 v12; // dx
  __int64 v13; // r8
  int v14; // edi
  int v15; // eax
  unsigned int v16; // edi
  __int64 v17; // rax
  __int64 v18; // rbx
  unsigned int LockArray_high; // ecx
  __int64 v20; // r14
  KSPIN_LOCK v21; // rbx
  KSPIN_LOCK v22; // rbx
  KSPIN_LOCK *v23; // r15
  LARGE_INTEGER v24; // rax
  LARGE_INTEGER v25; // r10
  LARGE_INTEGER v26; // r8
  __int64 v27; // r11
  unsigned __int64 v28; // r9
  unsigned __int16 v29; // ax
  unsigned __int16 v30; // ax
  char v31; // r12
  unsigned __int8 v32; // r15
  __int64 v33; // r8
  __int64 v34; // r9
  char v35; // dl
  unsigned __int8 v36; // cl
  __int64 v37; // rax
  unsigned int v38; // eax
  __int16 v39; // ax
  int v40; // eax
  unsigned int v41; // r9d
  unsigned __int64 v42; // rcx
  unsigned int v43; // edx
  unsigned __int64 v44; // rdx
  unsigned __int64 v45; // kr00_8
  unsigned __int64 v46; // r12
  unsigned int v47; // eax
  unsigned int v48; // ecx
  _OWORD *v49; // rax
  int v50; // r8d
  KSPIN_LOCK v51; // rbx
  KSPIN_LOCK *v52; // r14
  KSPIN_LOCK v53; // rbx
  LARGE_INTEGER v54; // rax
  LARGE_INTEGER v55; // r10
  LARGE_INTEGER v56; // r8
  __int64 v57; // r11
  unsigned __int64 v58; // r9
  unsigned __int16 v59; // ax
  unsigned __int16 v60; // cx
  int v61; // eax
  unsigned int v62; // r14d
  char v63; // r15
  int v64; // r9d
  unsigned int v65; // edx
  int v66; // edx
  __int64 v67; // rbx
  __int64 Pool2; // rax
  __int64 v69; // r8
  unsigned int v70; // r9d
  unsigned int v71; // eax
  int v72; // ecx
  unsigned int v73; // r8d
  int v74; // edx
  int v75; // ecx
  int v76; // ecx
  __int16 v77; // ax
  unsigned __int16 v78; // cx
  unsigned int v79; // edx
  int v80; // ecx
  int v81; // eax
  unsigned int v82; // edx
  __int16 v83; // ax
  __int64 v84; // rcx
  unsigned int v85; // edx
  unsigned int v86; // r11d
  __int64 v87; // r8
  __int64 v88; // rdx
  __int64 v89; // rax
  bool v90; // zf
  __int64 BindingHandleByTcb; // rax
  __int64 v92; // rdx
  __int64 i; // r8
  __int64 *v94; // rdx
  __int64 v95; // r8
  __int64 *v96; // rdx
  __int64 v97; // rdx
  unsigned int v98; // r8d
  int v99; // edx
  unsigned int v100; // eax
  unsigned int v101; // eax
  unsigned int v102; // ebx
  __int64 v103; // rcx
  int v104; // edx
  int v105; // r8d
  char v106; // dl
  int v107; // r8d
  __int64 v108; // r9
  int v109; // edx
  __int64 v110; // r8
  unsigned __int64 v111; // rcx
  int v112; // eax
  __int64 v113; // rdx
  char *v114; // r8
  unsigned __int64 MicrosecondCount; // rax
  int v116; // eax
  int v117; // r11d
  int v118; // r10d
  unsigned int v119; // r9d
  __int64 v120; // rcx
  unsigned int v121; // edx
  unsigned int v122; // edx
  unsigned int v123; // r12d
  __int16 v124; // r8
  unsigned int v125; // eax
  unsigned __int64 v126; // rdx
  unsigned int v127; // r10d
  unsigned int v128; // edx
  unsigned __int64 v129; // r15
  int v130; // eax
  int v131; // eax
  int v132; // ecx
  __int16 v133; // r14
  char *v134; // rbx
  PKSPIN_LOCK v135; // rdi
  __int16 v136; // r14
  PKSPIN_LOCK v137; // rdi
  __int64 v138; // rdi
  int v139; // ecx
  unsigned __int64 v140; // rbx
  KSPIN_LOCK *v141; // r14
  int v142; // ecx
  unsigned int v143; // ecx
  unsigned __int64 v144; // rbx
  KSPIN_LOCK *v145; // r15
  KSPIN_LOCK v146; // rbx
  unsigned __int64 v147; // rbx
  __int16 v148; // ax
  __int16 v149; // ax
  int v150; // ecx
  KSPIN_LOCK v151; // r13
  int v152; // ecx
  __int64 v153; // rdi
  __int64 v154; // rax
  LARGE_INTEGER v155; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v157; // r8d
  int v158; // r8d
  int v159; // ecx
  PDEVICE_OBJECT v160; // rcx
  __int64 v161; // rdx
  __int64 v162; // r9
  __int16 v163; // ax
  unsigned __int16 v164; // dx
  __int64 v165; // rdx
  int v166; // [rsp+20h] [rbp-E0h]
  char v167; // [rsp+20h] [rbp-E0h]
  __int64 v168; // [rsp+28h] [rbp-D8h]
  char v169; // [rsp+28h] [rbp-D8h]
  int v170; // [rsp+30h] [rbp-D0h]
  int v171; // [rsp+30h] [rbp-D0h]
  char v172; // [rsp+60h] [rbp-A0h]
  LARGE_INTEGER v173; // [rsp+68h] [rbp-98h] BYREF
  int v174; // [rsp+70h] [rbp-90h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  __int128 v177; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v178[2]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v179[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v180; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v181; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v182; // [rsp+E8h] [rbp-18h] BYREF

  v8 = a2;
  QuadPart = a8.QuadPart;
  v10 = 0;
  v174 = a2;
  v12 = *(_WORD *)(a1 + 124);
  *(_QWORD *)&v177 = a4;
  v179[0] = a3;
  *(_QWORD *)&v180 = a5;
  v173 = a8;
  if ( v12 >= 0 )
  {
    v12 |= 0x8000u;
    *(_WORD *)(a1 + 124) = v12;
  }
  v13 = *(int *)(a1 + 108);
  v14 = v8 - (((unsigned __int8)TcpThFlags[v13] >> 1) & 1) - *(_DWORD *)(a1 + 128);
  if ( (unsigned __int16)((v12 & 0x1F) - 12) <= 1u && (int)v13 >= 4 )
    --v14;
  if ( (*(_DWORD *)(a1 + 120) & 4) == 0 || (v15 = 1, v8 != *(_DWORD *)(a1 + 136)) )
    v15 = 0;
  v16 = v14 - v15;
  v17 = *(_QWORD *)(a1 + 16);
  v18 = a6;
  v178[0] = a6;
  *(_QWORD *)(*(_QWORD *)(v17 + 128) + 192LL * a6 + 80) -= v16;
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) )
  {
    v181 = 0LL;
    if ( (byte_1C0222702 & 0x40) != 0 )
    {
      v170 = *(_DWORD *)(a1 + 128);
      v181 = (unsigned __int64)a1;
      McTemplateK0pzqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SEND_ADVANCE,
        (unsigned int)&v181,
        a1,
        (__int64)&unk_1C01E56C4,
        v16,
        v170);
    }
  }
  if ( (*(_BYTE *)(a1 + 784) & 0x40) == 0 )
    goto LABEL_54;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v20 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 48LL);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v22 = MEMORY[0xFFFFF78000000008];
    v23 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v23[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v24 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v25 = PerformanceFrequency;
      v26 = v24;
      v27 = *((unsigned __int16 *)v23 + 16);
      v28 = ((1000000 * HIDWORD(v24.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (1000000LL * v24.LowPart
           + ((1000000 * HIDWORD(v24.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
          / PerformanceFrequency.QuadPart;
      v29 = v27 - 1;
      if ( !(_WORD)v27 )
        v29 = 2;
      if ( (__int64)(v23[v29 + 5] - v26.QuadPart) > 0 )
        v26.QuadPart = v23[v29 + 5];
      v23[v27 + 5] = v26.QuadPart;
      if ( (__int64)(v23[v29 + 11] - v28) <= 0 )
      {
        v23[v27 + 11] = v28;
      }
      else
      {
        v23[v27 + 11] = v23[v29 + 11];
        v28 = v23[v29 + 11];
      }
      v23[v27 + 8] = v25.QuadPart;
      v23[v27 + 14] = v22;
      v30 = *((_WORD *)v23 + 16) + 1;
      v23[2] = v28;
      v23[3] = v22;
      *((_WORD *)v23 + 16) = v30 % 3u;
    }
    v21 = v23[2];
  }
  else
  {
    LODWORD(v21) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1, v16);
  }
  if ( (int)v21 - *(_DWORD *)(v20 + 24) - *(_DWORD *)(v20 + 20) >= 0 )
  {
    if ( v20 == *(_QWORD *)(*(_QWORD *)(a1 + 936) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(a1);
      v31 = 1;
    }
    else
    {
      v31 = 0;
    }
    v32 = 0;
    v33 = (unsigned int)(*(_DWORD *)(v20 + 24) + *(_DWORD *)(v20 + 20));
    v34 = 0LL;
    while ( (int)v21 - (int)v33 >= 0 )
    {
      if ( v32 >= 0x10u )
        goto LABEL_42;
      v35 = *(_BYTE *)(v20 + 16);
      v36 = v35 + 1;
      v37 = *(_QWORD *)(v20 + 32);
      if ( v35 == 15 )
        v36 = 0;
      *(_BYTE *)(v20 + 16) = v36;
      *(_DWORD *)(v37 + 4LL * v36) = 0;
      *(_DWORD *)(v20 + 20) = v33;
      v33 = (unsigned int)(*(_DWORD *)(v20 + 24) + v33);
      ++v32;
    }
    if ( v32 < 0x10u )
      goto LABEL_45;
LABEL_42:
    v33 = 1000LL;
    *(_DWORD *)(v20 + 20) = v21;
    v38 = 1000;
    if ( *(_DWORD *)(a1 + 720) >> 3 > 0x3E8u )
      v38 = *(_DWORD *)(a1 + 720) >> 3;
    *(_DWORD *)(v20 + 24) = v38 / 0xF;
LABEL_45:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
        a1,
        v32,
        16);
    }
    LOBYTE(v33) = v32 >= 0x10u;
    TcpBwUpdateEre(a1, v20, v33, v34);
    v39 = *(_WORD *)(a1 + 784);
    if ( v31 )
    {
      if ( (v39 & 0x80u) == 0 )
      {
LABEL_51:
        QuadPart = v173.QuadPart;
        goto LABEL_52;
      }
    }
    else if ( (v39 & 0x40) == 0 )
    {
      goto LABEL_51;
    }
    v41 = *(_DWORD *)(v20 + 24);
    v42 = 1000LL;
    v43 = *(_DWORD *)(a1 + 720) >> 3;
    if ( v43 > 0x3E8 )
      v42 = v43;
    v45 = v42;
    v44 = (v42 * (unsigned __int128)0x8888888888888889uLL) >> 64;
    v46 = v42 / 0xF;
    v47 = v41 - v42 / 0xF;
    v48 = v42 / 0xF - v41;
    if ( (unsigned int)(v45 / 0xF) <= v41 )
      v48 = v47;
    if ( v41 >> 2 <= v48 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          21LL,
          &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          a1,
          v41,
          v44 >> 3);
      }
      *(_DWORD *)(v20 + 24) = v46;
      QuadPart = v173.QuadPart;
      if ( v32 < 0x10u )
      {
        v49 = *(_OWORD **)(v20 + 32);
        *v49 = 0LL;
        v49[1] = 0LL;
        v49[2] = 0LL;
        v49[3] = 0LL;
        *(_DWORD *)(v20 + 20) = v21;
      }
      goto LABEL_52;
    }
    goto LABEL_51;
  }
LABEL_52:
  v8 = v174;
  v18 = v178[0];
  if ( (*(_BYTE *)(a1 + 784) & 0x40) != 0 )
    *(_DWORD *)(*(_QWORD *)(v20 + 32) + 4LL * *(unsigned __int8 *)(v20 + 16)) += v16;
LABEL_54:
  if ( v8 - *(_DWORD *)(a1 + 952) >= 0 )
  {
    v40 = *(_DWORD *)(a1 + 120) & 0xC0000;
    if ( v40 == 0x80000 )
    {
      TcpTcbChangeCongestionState(a1, 0LL);
      if ( (*(_BYTE *)(a1 + 800) & 7) == 6 )
        Bbr2SetCongestionState(a1, 0LL);
      v10 = 1;
    }
    else
    {
      v10 = v40 == 0x40000;
    }
  }
  if ( (unsigned __int8)SeqGt((unsigned int)(v8 - 1), *(unsigned int *)(a1 + 824)) )
    *(_DWORD *)(a1 + 824) = v50;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v52 = &TimerTable[51 * v18];
    v53 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v52[3] )
    {
      v173.QuadPart = 0LL;
      v54 = KeQueryPerformanceCounter(&v173);
      v55 = v173;
      v56 = v54;
      v57 = *((unsigned __int16 *)v52 + 16);
      v58 = ((1000000 * HIDWORD(v54.QuadPart) / (unsigned __int64)v173.QuadPart) << 32)
          + (1000000LL * v54.LowPart + ((1000000 * HIDWORD(v54.QuadPart) % (unsigned __int64)v173.QuadPart) << 32))
          / v173.QuadPart;
      v59 = v57 - 1;
      if ( !(_WORD)v57 )
        v59 = 2;
      if ( (__int64)(v52[v59 + 5] - v56.QuadPart) > 0 )
        v56.QuadPart = v52[v59 + 5];
      v52[v57 + 5] = v56.QuadPart;
      if ( (__int64)(v52[v59 + 11] - v58) <= 0 )
      {
        v52[v57 + 11] = v58;
      }
      else
      {
        v52[v57 + 11] = v52[v59 + 11];
        v58 = v52[v59 + 11];
      }
      v52[v57 + 8] = v55.QuadPart;
      v52[v57 + 14] = v53;
      v60 = *((_WORD *)v52 + 16) + 1;
      v52[2] = v58;
      v52[3] = v53;
      *((_WORD *)v52 + 16) = v60 % 3u;
    }
    v51 = v52[2];
  }
  else
  {
    LODWORD(v51) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v61 = TcpSendTrackerAck(
          (int)a1 + 984,
          v8,
          v51,
          *(_DWORD *)(a1 + 728),
          v10,
          (*(_DWORD *)(a1 + 120) & 0xC0000) == 0x80000,
          QuadPart);
  v62 = 0;
  v63 = 0;
  v64 = v61;
  if ( (*(_BYTE *)(a1 + 801) & 4) != 0
    && v179[0]
    && (v65 = *(_DWORD *)(v179[0] + 6LL)) != 0
    && (unsigned __int8)SeqGt(a7, _byteswap_ulong(v65)) )
  {
    v62 = 1000 * (a7 - v66);
    v63 = 1;
    TcpUpdateRtt(a1, v62, QuadPart);
  }
  else if ( v64 )
  {
    v63 = 1;
    v70 = v51 - v64;
    v62 = v70;
    if ( v70 > 0x1C9C380 )
      v70 = 30000000;
    v71 = *(_DWORD *)(QuadPart + 28);
    if ( v71 == -1 || v70 < v71 )
      *(_DWORD *)(QuadPart + 28) = v70;
    v72 = *(_DWORD *)(a1 + 816);
    if ( (v72 & 1) != 0 )
    {
      v73 = *(_DWORD *)(a1 + 724);
      v74 = v70 - (*(_DWORD *)(a1 + 720) >> 3);
      v75 = (*(_DWORD *)(a1 + 720) >> 3) - v70;
      *(_DWORD *)(a1 + 720) += v74;
      if ( v74 >= 0 )
        v75 = v74;
      *(_DWORD *)(a1 + 724) = v73 + v75 - (v73 >> 2);
      if ( *(_DWORD *)(a1 + 728) > v70 )
        *(_DWORD *)(a1 + 728) = v70;
      if ( *(_DWORD *)(a1 + 732) < v70 )
        *(_DWORD *)(a1 + 732) = v70;
    }
    else
    {
      v76 = v72 | 1;
      *(_DWORD *)(a1 + 732) = v70;
      *(_DWORD *)(a1 + 816) = v76;
      *(_DWORD *)(a1 + 720) = 8 * v70;
      *(_DWORD *)(a1 + 724) = 2 * v70;
      *(_DWORD *)(a1 + 728) = v70;
      if ( (v76 & 0x1C00000u) < 0x1C00000 && (v76 & 0x380000u) < 0x380000 )
        *(_DWORD *)(a1 + 816) = v76 ^ (v76 ^ (v76 + 0x80000)) & 0x380000;
    }
    v77 = *(_WORD *)(a1 + 784);
    if ( v77 && (v77 & 2) != 0 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) + 100LL);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) + 88LL) = v70 / 0x3E8;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) + 96LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936)
                                                                                             + 16LL)
                                                                                 + 88LL);
    }
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) )
    {
      v182 = 0LL;
      if ( (byte_1C0222702 & 0x40) != 0 )
      {
        v171 = *(_DWORD *)(a1 + 720) >> 3;
        v169 = *(_DWORD *)(a1 + 724) >> 2;
        v182 = (unsigned __int64)a1;
        McTemplateK0pqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_RTT_SAMPLE,
          (unsigned int)&v182,
          a1,
          v70,
          v169,
          v171);
      }
    }
  }
  if ( *(int *)(a1 + 108) < 4 )
  {
    TcpUpdateTemplateAndCacheTemplateOptions(a1);
    if ( (*(_BYTE *)(a1 + 806) & 0x20) != 0 && (*(_BYTE *)(a1 + 801) & 4) != 0 )
    {
      v67 = v179[0];
      if ( v179[0] )
      {
        Pool2 = ExAllocatePool2(64LL, 128LL, 1112306260LL);
        *(_QWORD *)(a1 + 384) = Pool2;
        if ( Pool2 )
        {
          *(_BYTE *)(a1 + 806) |= 0x40u;
          TcpAdjustDefaultTcbRcvBuf(a1, -1LL);
          RLedbatInitialize(
            *(_DWORD **)(a1 + 384),
            _byteswap_ulong(*(_DWORD *)(v67 + 2)),
            *(_DWORD *)(a1 + 536),
            *(unsigned __int16 *)(a1 + 166),
            a1);
        }
        else if ( byte_1C0222703 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v69,
            L"RLedbat struct (TCP)");
        }
      }
    }
  }
  if ( v63 && _bittest16((const signed __int16 *)(a1 + 814), 9u) )
  {
    switch ( *(_BYTE *)(a1 + 800) & 7 )
    {
      case 1:
      case 2:
        goto LABEL_129;
      case 4:
        LedbatRttSample(a1 + 216, v62);
        break;
      case 5:
LABEL_129:
        if ( *(_WORD *)(a1 + 248) != 2 )
        {
          v78 = *(_WORD *)(a1 + 250);
          if ( v78 >= (unsigned __int16)CubicHystartNSampling )
          {
            if ( (unsigned int)(unsigned __int16)CubicHystartMinEta <= *(_DWORD *)(a1 + 252) >> 3 )
              v79 = *(_DWORD *)(a1 + 252) >> 3;
            else
              v79 = (unsigned __int16)CubicHystartMinEta;
            if ( (unsigned __int16)CubicHystartMaxEta >= v79 )
            {
              if ( (unsigned int)(unsigned __int16)CubicHystartMinEta <= *(_DWORD *)(a1 + 252) >> 3 )
                v80 = *(_DWORD *)(a1 + 252) >> 3;
              else
                v80 = (unsigned __int16)CubicHystartMinEta;
            }
            else
            {
              v80 = (unsigned __int16)CubicHystartMaxEta;
            }
            if ( *(_WORD *)(a1 + 248) )
            {
              if ( *(_DWORD *)(a1 + 256) < *(_DWORD *)(a1 + 268) )
                ChangeHystartState(a1 + 216, 0LL, *(unsigned int *)(a1 + 200), *(unsigned int *)(a1 + 204));
            }
            else
            {
              v81 = *(_DWORD *)(a1 + 252);
              if ( v81 != -1 )
              {
                v82 = *(_DWORD *)(a1 + 256);
                if ( v82 != -1 && v82 >= v80 + v81 )
                {
                  ChangeHystartState(a1 + 216, 1LL, *(unsigned int *)(a1 + 200), *(unsigned int *)(a1 + 204));
                  *(_DWORD *)(a1 + 260) = (unsigned __int16)ConservativeSlowStartGrowthDivisor;
                  *(_DWORD *)(a1 + 264) = (unsigned __int16)ConservativeSlowStartRounds;
                  *(_DWORD *)(a1 + 268) = *(_DWORD *)(a1 + 256);
                }
              }
            }
          }
          else
          {
            if ( *(_DWORD *)(a1 + 256) < v62 )
              v62 = *(_DWORD *)(a1 + 256);
            *(_WORD *)(a1 + 250) = v78 + 1;
            *(_DWORD *)(a1 + 256) = v62;
          }
        }
        break;
    }
  }
  if ( *(_DWORD *)(a1 + 1080) && (*(_DWORD *)(a1 + 120) & 0x3FC00u) < 0xC00 )
    *(_DWORD *)(a1 + 1156) += v16;
  v83 = *(_WORD *)(a1 + 784);
  if ( v83 )
  {
    if ( (v83 & 1) != 0 )
      *(_QWORD *)(**(_QWORD **)(a1 + 936) + 40LL) += v16;
    if ( (*(_BYTE *)(a1 + 784) & 2) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) + 144LL) = *(_DWORD *)(a1 + 1080);
      if ( v63 )
      {
        v84 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL);
        if ( *(_BYTE *)(v84 + 44) )
        {
          *(_BYTE *)(v84 + 44) = 0;
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) + 40LL);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) + 36LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936)
                                                                                                 + 16LL)
                                                                                     + 88LL);
        }
        v85 = TcpComputeRtoTcb(a1);
        v86 = v85;
        v87 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL);
        if ( *(_DWORD *)(v87 + 108) > v85 )
          v85 = *(_DWORD *)(v87 + 108);
        *(_DWORD *)(v87 + 108) = v85;
        v88 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL);
        if ( *(_DWORD *)(v88 + 112) < v86 )
          v86 = *(_DWORD *)(v88 + 112);
        *(_DWORD *)(v88 + 112) = v86;
      }
    }
  }
  *(_QWORD *)v177 = *(_QWORD *)(a1 + 464);
  v89 = *(_QWORD *)(a1 + 456);
  if ( v16 == v89 )
  {
    v90 = (*(_BYTE *)(a1 + 814) & 0x20) == 0;
    *(_QWORD *)(a1 + 456) = 0LL;
    if ( !v90 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
      LOBYTE(v92) = 1;
      NetioNcmFastActiveReferenceRequest(11LL, v92, BindingHandleByTcb);
      *(_WORD *)(a1 + 814) &= ~0x20u;
    }
    for ( i = *(_QWORD *)(a1 + 464); i; i = *(_QWORD *)(a1 + 464) )
    {
      *(_QWORD *)(a1 + 464) = *(_QWORD *)i;
      *(_DWORD *)(i + 56) = 0;
      *(_QWORD *)(i + 24) = 0LL;
      if ( qword_1C0222400 )
      {
        v94 = *(__int64 **)(**(_QWORD **)(a1 + 24) + 16LL);
        v168 = *v94;
        LOWORD(v166) = *(_WORD *)(a1 + 822);
        InetTraceSendDataCore(&TcpInetTransport, v94, *(_QWORD *)(a1 + 856), *(_QWORD *)(i + 64), v166);
      }
    }
    *(_QWORD *)(a1 + 472) = 0LL;
  }
  else
  {
    v95 = *(_QWORD *)(a1 + 464);
    for ( *(_QWORD *)(a1 + 456) = v89 - v16; (unsigned __int64)v16 >= *(_QWORD *)(v95 + 24); v95 = *(_QWORD *)(a1 + 464) )
    {
      *(_QWORD *)(a1 + 464) = *(_QWORD *)v95;
      v16 -= *(_DWORD *)(v95 + 24);
      *(_QWORD *)(v95 + 24) = 0LL;
      *(_DWORD *)(v95 + 56) = 0;
      if ( qword_1C0222400 )
      {
        v96 = *(__int64 **)(**(_QWORD **)(a1 + 24) + 16LL);
        v168 = *v96;
        LOWORD(v166) = *(_WORD *)(a1 + 822);
        InetTraceSendDataCore(&TcpInetTransport, v96, *(_QWORD *)(a1 + 856), *(_QWORD *)(v95 + 64), v166);
      }
    }
    if ( v16 )
    {
      *(_QWORD *)(v95 + 24) -= v16;
      v97 = *(_QWORD *)(a1 + 464);
      v98 = *(_DWORD *)(*(_QWORD *)(v97 + 8) + 40LL) - *(_DWORD *)(v97 + 16);
      if ( v16 >= v98 )
      {
        do
        {
          v16 -= v98;
          *(_QWORD *)(v97 + 8) = **(_QWORD **)(v97 + 8);
          v97 = *(_QWORD *)(a1 + 464);
          v98 = *(_DWORD *)(*(_QWORD *)(v97 + 8) + 40LL);
        }
        while ( v16 >= v98 );
        *(_DWORD *)(v97 + 16) = 0;
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 464) + 16LL) += v16;
    }
  }
  v99 = v174;
  *(_QWORD *)v180 = *(_QWORD *)(a1 + 464);
  v100 = *(_DWORD *)(a1 + 132) - v99;
  *(_DWORD *)(a1 + 128) = v99;
  v101 = v100 >> 31;
  if ( *(_QWORD *)(a1 + 456) )
  {
    if ( (_BYTE)v101 )
    {
      v103 = *(_QWORD *)(a1 + 464);
      *(_DWORD *)(a1 + 132) = v99;
      *(_QWORD *)(a1 + 480) = v103;
      if ( v103 )
      {
        *(_QWORD *)(a1 + 488) = *(_QWORD *)(v103 + 24);
        *(_QWORD *)(a1 + 496) = *(_QWORD *)(v103 + 8);
        *(_DWORD *)(a1 + 504) = *(_DWORD *)(v103 + 16);
      }
    }
    v102 = a6;
    if ( *(_DWORD *)(a1 + 140) - v99 <= 0 )
      *(_DWORD *)(a1 + 116) &= ~0x1000u;
  }
  else
  {
    if ( (_BYTE)v101 )
      *(_DWORD *)(a1 + 132) = v99;
    *(_DWORD *)(a1 + 116) &= ~0x1000u;
    *(_QWORD *)(a1 + 480) = 0LL;
    *(_DWORD *)(a1 + 472) = a7;
    if ( !dword_1C021B774 || TcpipTraceFiltersExist && *(char *)(a1 + 814) >= 0 )
    {
      v102 = a6;
    }
    else
    {
      v102 = a6;
      v180 = 0LL;
      if ( byte_1C0222702 < 0 )
      {
        v167 = *(_DWORD *)(a1 + 200);
        v180 = (unsigned __int64)a1;
        McTemplateK0pqqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SEND_IDLE_BEGIN,
          (unsigned int)&v180,
          a1,
          v167,
          0,
          a6,
          a7,
          a7,
          0);
      }
    }
  }
  if ( (unsigned __int16)((*(_WORD *)(a1 + 124) & 0x1F) - 12) <= 1u )
    TcpTcbChangeFastopenState(a1, 11LL);
  if ( (*(_DWORD *)(a1 + 816) & 0x20) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 120) & 0x200) != 0 && *(_BYTE *)(a1 + 173) > 1u )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_5057ba738bce32ad934bfb427678dac6_Traceguids, a1);
      }
      v104 = *(_DWORD *)(a1 + 120) >> 7;
      *(_BYTE *)(a1 + 173) = 0;
      if ( (v104 & 3) != 0 )
        TcpTerminateSpuriousRtoDetection(a1);
    }
    v105 = *(_DWORD *)(a1 + 120) & 0x200;
    if ( !v105 || *(_BYTE *)(a1 + 173) == 1 )
    {
      if ( (*(_DWORD *)(a1 + 816) & 0x40000) == 0
        && (*(_DWORD *)(a1 + 116) & 0x10000000) != 0
        && (unsigned __int8)SeqGt(*(unsigned int *)(a1 + 128), *(unsigned int *)(a1 + 184)) )
      {
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && byte_1C0222702 < 0 )
        {
          v179[1] = 0LL;
          v179[0] = a1;
          McTemplateK0pqqzq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_BH_DETECT_FULL_SIZE_ACK,
            (unsigned int)v179,
            a1,
            v106,
            v168,
            0LL,
            0);
        }
        *(_DWORD *)(a1 + 816) |= 0x40000u;
        TcpTcbDelay(a1, v102);
      }
      else if ( v105 && *(_BYTE *)(a1 + 173) == 1 )
      {
        TcpExitBHModeDuetoAckRcved(a1);
      }
    }
    if ( (unsigned __int8)SeqGt(*(unsigned int *)(a1 + 128), *(unsigned int *)(a1 + 148)) )
    {
      v108 = *(_QWORD *)(a1 + 24);
      v109 = v107 + *(_DWORD *)(a1 + 152);
      v110 = *(_QWORD *)(a1 + 928);
      if ( v109 - *(_DWORD *)(a1 + 136) < 0 )
        v109 = *(_DWORD *)(a1 + 136);
      *(_DWORD *)(a1 + 148) = v109;
      if ( !v108
        || !v110
        || (v111 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v108 + 32) != (_DWORD)v111)
        || *(_DWORD *)(v110 + 24) != (_DWORD)v111 )
      {
        v112 = *(_DWORD *)(a1 + 116) | 0x20000;
        *(_DWORD *)(a1 + 116) = v112;
        if ( (v112 & 0x800000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
          *(_DWORD *)(a1 + 116) |= 0x800000u;
          v113 = a1 + 712;
          v114 = (char *)qword_1C0223158 + 64 * (unsigned __int64)v102;
          *(_QWORD *)(a1 + 712) = 0LL;
          if ( *((_QWORD *)v114 + 1) )
            **((_QWORD **)v114 + 2) = v113;
          else
            *((_QWORD *)v114 + 1) = v113;
          *((_QWORD *)v114 + 2) = v113;
          if ( !*(_DWORD *)v114 )
          {
            MicrosecondCount = TcpQueryMicrosecondCount(v102, 0LL);
            TcpDeferExecution(MicrosecondCount / 0x3E8, v102);
          }
        }
      }
      if ( (*(_DWORD *)(a1 + 816) & 0x800) != 0 )
        TcpUpdateBacklogTcbSend(a1, v102);
    }
  }
  v116 = *(_DWORD *)(a1 + 128);
  v117 = *(_DWORD *)(a1 + 136);
  *(_BYTE *)(a1 + 760) = 0;
  *(_DWORD *)(a1 + 756) = 0;
  if ( v116 == v117 )
  {
    *(_DWORD *)(a1 + 1188) = 0;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222702 & 8) != 0 )
    {
      LODWORD(v168) = 0;
      v177 = (unsigned __int64)a1;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_TCB_STOP_TIMER,
        (unsigned int)&v177,
        a1,
        0,
        v168);
    }
    return;
  }
  v118 = *(_DWORD *)(a1 + 108);
  v119 = *(_DWORD *)(a1 + 132) - v116;
  if ( v118 >= 4 )
  {
    v120 = *(unsigned __int16 *)(a1 + 786);
    v121 = (*(_DWORD *)(a1 + 724) + (*(_DWORD *)(a1 + 720) >> 3)) / 0x3E8u;
    if ( (unsigned int)v120 <= v121 )
      v120 = v121;
    if ( v121 + 56 > (unsigned int)v120 )
      v120 = v121 + 56;
  }
  else
  {
    v120 = *(unsigned __int16 *)(a1 + 788);
  }
  v122 = *(_DWORD *)(a1 + 780);
  if ( v122 - 1 > 0xFFFFFFFD || v122 >= (unsigned int)v120 )
  {
    if ( v118 < 4 && *(_WORD *)(a1 + 788) == 1000 && *(_BYTE *)(a1 + 797) == 4 )
    {
      v123 = 21000;
      if ( (unsigned int)v120 > 0x5208 )
        goto LABEL_257;
    }
  }
  else
  {
    v120 = v122;
  }
  v123 = v120;
  if ( (unsigned int)v120 > 0xEA60 )
    v123 = 60000;
LABEL_257:
  if ( (*(_BYTE *)(a1 + 805) & 0x40) == 0 )
    goto LABEL_279;
  v124 = *(_WORD *)(a1 + 124);
  if ( (v124 & 0x80u) != 0 || *(_DWORD *)(a1 + 132) != v117 || (*(_DWORD *)(a1 + 120) & 0xC0000) == 0x40000 || v118 < 4 )
    goto LABEL_279;
  v120 = *(unsigned int *)(a1 + 152);
  v125 = *(_DWORD *)(a1 + 200);
  if ( (unsigned int)v120 >= v125 )
    v120 = v125;
  if ( (unsigned int)v120 <= v119 || (v126 = *(_QWORD *)(a1 + 456)) != 0 && (v120 = v119, v126 <= v119) )
  {
    v127 = *(_DWORD *)(a1 + 168);
    v128 = (*(_DWORD *)(a1 + 720) >> 3) / 0x3E8u;
    if ( v119 > v127 )
      v120 = 2 * v128 + 2;
    else
      v120 = (*(_DWORD *)(a1 + 720) >> 3) / 0x7D0u + (*(_DWORD *)(a1 + 720) >> 3) / 0x3E8u + 200;
    if ( v123 >= (unsigned int)v120 )
    {
      if ( v119 > v127 )
        v123 = 2 * v128 + 2;
      else
        v123 = (*(_DWORD *)(a1 + 720) >> 3) / 0x7D0u + (*(_DWORD *)(a1 + 720) >> 3) / 0x3E8u + 200;
    }
    *(_WORD *)(a1 + 124) = v124 & 0xFF9F | 0x20;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) )
    {
      v177 = 0LL;
      if ( byte_1C0222702 < 0 )
      {
        v177 = (unsigned __int64)a1;
        McTemplateK0pq_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v177, a1, 1);
      }
    }
  }
  else
  {
LABEL_279:
    *(_WORD *)(a1 + 124) &= 0xFF9Fu;
  }
  *(_DWORD *)(a1 + 756) = v123;
  v129 = *(_QWORD *)(a1 + 56);
  v130 = *(_DWORD *)(a1 + 116);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v130 & 8) == 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v120);
  v131 = v123 + a7;
  if ( v123 + a7 == *(_DWORD *)(a1 + 1188) )
    goto LABEL_335;
  if ( !v131 )
    v131 = 1;
  *(_DWORD *)(a1 + 1188) = v131;
  v132 = *(_DWORD *)(a1 + 1184);
  if ( v132 )
  {
    if ( v131 - v132 >= 0 )
      goto LABEL_335;
  }
  v133 = PartitionCount;
  v134 = (char *)PartitionTable + 192 * (v129 % (unsigned __int16)PartitionCount);
  v135 = *(PKSPIN_LOCK *)v134;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v134, &LockHandle);
  while ( *((_DWORD *)v135 + 2) )
    ;
  if ( v133 != PartitionCount )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v136 = PartitionCount;
      v134 = (char *)PartitionTable + 192 * (v129 % (unsigned __int16)PartitionCount);
      v137 = *(PKSPIN_LOCK *)v134;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v134, &LockHandle);
      while ( *((_DWORD *)v137 + 2) )
        ;
    }
    while ( v136 != PartitionCount );
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v134 + 8)) )
    RtlResumeTimerWheel(*((_QWORD *)v134 + 8), a7);
  if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v134 + 8), a1 + 1168) )
  {
    v138 = *(int *)(a1 + 1184);
    if ( (_DWORD)v138 )
    {
      v139 = *((_DWORD *)v134 + 40);
      if ( !v139 || (int)v138 - v139 < 0 )
      {
        *((_DWORD *)v134 + 40) = v138;
        v140 = 0xAAAAAAAAAAAAAAABuLL * ((v134 - (_BYTE *)PartitionTable) >> 6);
        v141 = &TimerTable[51 * ((unsigned int)v140 % KeQueryActiveProcessorCountEx(0xFFFFu))];
        KeAcquireSpinLockAtDpcLevel(v141);
        if ( (v141[1] & 8) != 0 )
        {
          v142 = *((_DWORD *)v141 + 86);
          v172 = 0;
          if ( !v142 || (int)v138 - v142 < 0 )
          {
            *((_DWORD *)v141 + 86) = v138;
            v172 = 1;
          }
          v143 = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v145 = &TimerTable[51 * v143];
            v146 = MEMORY[0xFFFFF78000000008];
            if ( MEMORY[0xFFFFF78000000008] != v145[3] )
            {
              v145[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v143], MEMORY[0xFFFFF78000000008]);
              v145[3] = v146;
            }
            v144 = v145[2];
          }
          else
          {
            v144 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v147 = v144 / 0x3E8;
          if ( !v172 )
          {
            if ( 10000 * (v138 - (unsigned int)v147) >= (__int64)(v141[19] - v141[20] - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_333;
            ++*((_DWORD *)v141 + 42);
          }
          v148 = *((_WORD *)v141 + 4);
          if ( (v148 & 2) == 0 )
          {
            if ( (v148 & 4) != 0 )
            {
              v160 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_333;
              }
              v161 = 11LL;
            }
            else
            {
              v149 = v148 | 4;
              v150 = v147 + 10;
              *((_WORD *)v141 + 4) = v149;
              *((_DWORD *)v141 + 86) = v147 + 10;
              if ( (_DWORD)v147 == -10 )
              {
                *((_DWORD *)v141 + 86) = 1;
                v150 = 1;
              }
              v151 = v141[18];
              if ( (v149 & 1) != 0 )
                *((_WORD *)v141 + 4) = v149 & 0xFFFE;
              v152 = v150 - v147;
              if ( v152 <= 0 )
                v153 = 1LL;
              else
                v153 = 10000LL * v152;
              v154 = v153 + MEMORY[0xFFFFF78000000008];
              v155.QuadPart = -v153;
              v141[20] = v155.QuadPart;
              v141[18] = v154;
              UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
              v90 = (v141[1] & 8) == 0;
              v141[19] = UnbiasedInterruptTime;
              v157 = 1;
              if ( v90 )
                v157 = 100;
              KeSetTimerEx((PKTIMER)(v141 + 31), v155, v157, (PKDPC)(v141 + 23));
              if ( byte_1C0222706 < 0 )
              {
                v159 = HIDWORD(KeGetPcr()[1].LockArray);
                McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                  v159,
                  -84215045 * (v141 - TimerTable),
                  v158,
                  1,
                  v159,
                  -5 * (v141 - TimerTable),
                  v147,
                  *((_DWORD *)v141 + 86),
                  v151,
                  v141[18],
                  v155.QuadPart,
                  (v141[1] & 8) != 0);
              }
              v160 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_333;
              }
              v161 = 10LL;
            }
            WPP_SF_Dd(
              *((_QWORD *)v160 + 3),
              v161,
              &WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids,
              0xFAFAFAFAFAFAFAFBuLL * (v141 - TimerTable),
              v147);
          }
        }
LABEL_333:
        KeReleaseSpinLockFromDpcLevel(v141);
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_335:
  if ( (byte_1C0222702 & 8) != 0 )
  {
    v162 = 51LL * v178[0];
    v163 = TimerTable[51 * v178[0] + 4];
    v164 = v163 - 1;
    if ( !v163 )
      v164 = 2;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) )
    {
      v165 = 51LL * v178[0] + v164;
      v178[1] = 0LL;
      v178[0] = a1;
      McTemplateK0pqqqxxii_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v165,
        (unsigned int)v178,
        a1,
        0,
        v123,
        a6,
        TimerTable[v162 + 3],
        TimerTable[v162 + 2],
        TimerTable[v165 + 5],
        TimerTable[v165 + 8]);
    }
  }
}
