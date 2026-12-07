/*
 * XREFs of TcpDequeueTcbSend
 * Callers:
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 * Callees:
 *     __security_check_cookie
 *     Bbr2SetCongestionState
 *     ChangeHystartState
 *     InetTraceSendDataCore
 *     LedbatRttSample
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqxxii_EtwWriteTransfer
 *     McTemplateK0pqqzq_EtwWriteTransfer
 *     McTemplateK0pzqq_EtwWriteTransfer
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     OlmQueryBindingHandleByTcb
 *     RLedbatInitialize
 *     SeqGt
 *     TcpAdjustDefaultTcbRcvBuf
 *     TcpBwUpdateCwndEstimate
 *     TcpBwUpdateEre
 *     TcpComputeRtoTcb
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpDeferExecution
 *     TcpExitBHModeDuetoAckRcved
 *     TcpQueryMicrosecondCount
 *     TcpSendTrackerAck
 *     TcpTcbChangeCongestionState
 *     TcpTcbChangeFastopenState
 *     TcpTcbDelay
 *     TcpTerminateSpuriousRtoDetection
 *     TcpUpdateBacklogTcbSend
 *     TcpUpdateRtt
 *     TcpUpdateTemplateAndCacheTemplateOptions
 *     WPP_SF_Dd
 *     WPP_SF_q
 *     WPP_SF_qD
 *     WPP_SF_qDD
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
  KSPIN_LOCK *v22; // r15
  LARGE_INTEGER v23; // rax
  LARGE_INTEGER v24; // r10
  LARGE_INTEGER v25; // r8
  __int64 v26; // r11
  unsigned __int64 v27; // r9
  unsigned __int16 v28; // ax
  unsigned __int16 v29; // ax
  char v30; // r12
  unsigned __int8 v31; // r15
  int v32; // r8d
  char v33; // dl
  unsigned __int8 v34; // cl
  __int64 v35; // rax
  unsigned int v36; // eax
  __int16 v37; // ax
  int v38; // eax
  unsigned int v39; // r9d
  unsigned __int64 v40; // rcx
  unsigned int v41; // edx
  unsigned __int64 v42; // rdx
  unsigned __int64 v43; // kr00_8
  unsigned __int64 v44; // r12
  unsigned int v45; // eax
  unsigned int v46; // ecx
  _OWORD *v47; // rax
  int v48; // r8d
  KSPIN_LOCK v49; // rbx
  KSPIN_LOCK *v50; // r14
  LARGE_INTEGER v51; // rax
  LARGE_INTEGER v52; // r10
  LARGE_INTEGER v53; // r8
  __int64 v54; // r11
  unsigned __int64 v55; // r9
  unsigned __int16 v56; // ax
  unsigned __int16 v57; // cx
  int v58; // eax
  unsigned int v59; // r14d
  char v60; // r15
  int v61; // r9d
  unsigned int v62; // edx
  int v63; // edx
  __int64 v64; // rbx
  PVOID Pool2; // rax
  __int64 v66; // r8
  unsigned int v67; // r9d
  unsigned int v68; // eax
  int v69; // ecx
  unsigned int v70; // r8d
  int v71; // edx
  int v72; // ecx
  int v73; // ecx
  __int16 v74; // ax
  unsigned __int16 v75; // cx
  unsigned int v76; // edx
  int v77; // ecx
  int v78; // eax
  unsigned int v79; // edx
  __int16 v80; // ax
  __int64 v81; // rcx
  unsigned int v82; // edx
  unsigned int v83; // r11d
  __int64 v84; // r8
  __int64 v85; // rdx
  __int64 v86; // rax
  bool v87; // zf
  __int64 BindingHandleByTcb; // rax
  __int64 v89; // rdx
  __int64 i; // r8
  __int64 v91; // r8
  __int64 v92; // rdx
  unsigned int v93; // r8d
  int v94; // edx
  unsigned int v95; // eax
  unsigned int v96; // eax
  unsigned int v97; // ebx
  __int64 v98; // rcx
  int v99; // edx
  int v100; // edx
  int v101; // r8d
  int v102; // edx
  int v103; // r8d
  __int64 v104; // r9
  int v105; // edx
  __int64 v106; // r8
  unsigned __int64 v107; // rcx
  int v108; // eax
  __int64 v109; // rdx
  char *v110; // r8
  unsigned __int64 MicrosecondCount; // rax
  int v112; // eax
  int v113; // r11d
  int v114; // r10d
  unsigned int v115; // r9d
  unsigned int v116; // ecx
  unsigned int v117; // edx
  unsigned int v118; // edx
  unsigned int v119; // r12d
  __int16 v120; // r8
  unsigned int v121; // ecx
  unsigned __int64 v122; // rdx
  unsigned int v123; // r10d
  unsigned int v124; // edx
  unsigned int v125; // ecx
  unsigned __int64 v126; // r15
  int v127; // eax
  int v128; // eax
  int v129; // ecx
  __int16 v130; // r14
  char *v131; // rbx
  PKSPIN_LOCK v132; // rdi
  __int16 v133; // r14
  PKSPIN_LOCK v134; // rdi
  __int64 v135; // rdi
  int v136; // ecx
  unsigned __int64 v137; // rbx
  KSPIN_LOCK *v138; // r14
  int v139; // ecx
  unsigned int v140; // ecx
  unsigned __int64 v141; // rbx
  KSPIN_LOCK *v142; // r15
  unsigned __int64 v143; // rbx
  __int16 v144; // ax
  __int16 v145; // ax
  int v146; // ecx
  KSPIN_LOCK v147; // r13
  int v148; // ecx
  __int64 v149; // rdi
  __int64 v150; // rax
  LARGE_INTEGER v151; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v153; // r8d
  __int64 v154; // rcx
  __int64 v155; // r8
  WPP_TRACE_CONTROL_BLOCK *v156; // rcx
  unsigned __int16 v157; // dx
  __int64 v158; // r9
  __int16 v159; // ax
  unsigned __int16 v160; // dx
  __int64 v161; // rdx
  __int64 v162; // [rsp+20h] [rbp-E0h]
  __int64 v163; // [rsp+20h] [rbp-E0h]
  __int64 v164; // [rsp+28h] [rbp-D8h]
  __int64 v165; // [rsp+28h] [rbp-D8h]
  int v166; // [rsp+30h] [rbp-D0h]
  __int64 v167; // [rsp+30h] [rbp-D0h]
  __int64 v168; // [rsp+38h] [rbp-C8h]
  __int64 v169; // [rsp+40h] [rbp-C0h]
  __int64 v170; // [rsp+48h] [rbp-B8h]
  char v171; // [rsp+60h] [rbp-A0h]
  LARGE_INTEGER v172; // [rsp+68h] [rbp-98h] BYREF
  int v173; // [rsp+70h] [rbp-90h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-88h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int128 v176; // [rsp+98h] [rbp-68h] BYREF
  GUID v177; // [rsp+A8h] [rbp-58h] BYREF
  GUID v178; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int128 v179; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int128 v180; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int128 v181; // [rsp+E8h] [rbp-18h] BYREF

  v8 = a2;
  QuadPart = a8.QuadPart;
  v10 = 0;
  v173 = a2;
  v12 = *(_WORD *)(a1 + 124);
  *(_QWORD *)&v176 = a4;
  *(_QWORD *)&v178.Data1 = a3;
  *(_QWORD *)&v179 = a5;
  v172 = a8;
  if ( v12 >= 0 )
  {
    v12 |= 0x8000u;
    *(_WORD *)(a1 + 124) = v12;
  }
  v13 = *(int *)(a1 + 108);
  v14 = v8 - (((unsigned __int8)TcpThFlags[v13] >> 1) & 1) - *(_DWORD *)(a1 + 128);
  if ( (unsigned __int16)((v12 & 0x1F) - 12) <= 1u && (int)v13 >= 4 )
  {
    --v14;
  }
  if ( (*(_DWORD *)(a1 + 120) & 4) == 0 || (v15 = 1, v8 != *(_DWORD *)(a1 + 136)) )
  {
    v15 = 0;
  }
  v16 = v14 - v15;
  v17 = *(_QWORD *)(a1 + 16);
  v18 = a6;
  *(_QWORD *)&v177.Data1 = a6;
  *(_QWORD *)(*(_QWORD *)(v17 + 128) + 192LL * a6 + 80) -= v16;
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) )
  {
    v180 = 0LL;
    if ( (unk_1C0222702 & 0x40) != 0 )
    {
      v166 = *(_DWORD *)(a1 + 128);
      v180 = (unsigned __int64)a1;
      McTemplateK0pzqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SEND_ADVANCE,
        (const GUID *)&v180,
        a1,
        &unk_1C01E56C4,
        v16,
        v166);
    }
  }
  if ( (*(_BYTE *)(a1 + 784) & 0x40) == 0 )
  {
    goto LABEL_54;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v20 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 48LL);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v22 = &TimerTable[51 * LockArray_high];
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v22[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v23 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v24 = PerformanceFrequency;
      v25 = v23;
      v26 = *((unsigned __int16 *)v22 + 16);
      v27 = ((1000000 * HIDWORD(v23.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (1000000LL * v23.LowPart
           + ((1000000 * HIDWORD(v23.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
          / PerformanceFrequency.QuadPart;
      v28 = v26 - 1;
      if ( !(_WORD)v26 )
      {
        v28 = 2;
      }
      if ( (__int64)(v22[v28 + 5] - v25.QuadPart) > 0 )
      {
        v25.QuadPart = v22[v28 + 5];
      }
      v22[v26 + 5] = v25.QuadPart;
      if ( (__int64)(v22[v28 + 11] - v27) <= 0 )
      {
        v22[v26 + 11] = v27;
      }
      else
      {
        v22[v26 + 11] = v22[v28 + 11];
        v27 = v22[v28 + 11];
      }
      v22[v26 + 8] = v24.QuadPart;
      v22[v26 + 14] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v29 = *((_WORD *)v22 + 16) + 1;
      v22[2] = v27;
      v22[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *((_WORD *)v22 + 16) = v29 % 3u;
    }
    v21 = v22[2];
  }
  else
  {
    LODWORD(v21) = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 6u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    LODWORD(v162) = v16;
    WPP_SF_qD(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1, v162);
  }
  if ( (int)v21 - *(_DWORD *)(v20 + 24) - *(_DWORD *)(v20 + 20) >= 0 )
  {
    if ( v20 == *(_QWORD *)(*(_QWORD *)(a1 + 936) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(a1);
      v30 = 1;
    }
    else
    {
      v30 = 0;
    }
    v31 = 0;
    v32 = *(_DWORD *)(v20 + 24) + *(_DWORD *)(v20 + 20);
    while ( (int)v21 - v32 >= 0 )
    {
      if ( v31 >= 0x10u )
      {
        goto LABEL_42;
      }
      v33 = *(_BYTE *)(v20 + 16);
      v34 = v33 + 1;
      v35 = *(_QWORD *)(v20 + 32);
      if ( v33 == 15 )
      {
        v34 = 0;
      }
      *(_BYTE *)(v20 + 16) = v34;
      *(_DWORD *)(v35 + 4LL * v34) = 0;
      *(_DWORD *)(v20 + 20) = v32;
      v32 += *(_DWORD *)(v20 + 24);
      ++v31;
    }
    if ( v31 < 0x10u )
    {
      goto LABEL_45;
    }
LABEL_42:
    *(_DWORD *)(v20 + 20) = v21;
    v36 = 1000;
    if ( *(_DWORD *)(a1 + 720) >> 3 > 0x3E8u )
    {
      v36 = *(_DWORD *)(a1 + 720) >> 3;
    }
    *(_DWORD *)(v20 + 24) = v36 / 0xF;
LABEL_45:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      LODWORD(v164) = 16;
      LODWORD(v162) = v31;
      WPP_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        0x14u,
        (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
        a1,
        v162,
        v164);
    }
    TcpBwUpdateEre(a1, (unsigned int *)v20, v31 >= 0x10u);
    v37 = *(_WORD *)(a1 + 784);
    if ( v30 )
    {
      if ( (v37 & 0x80u) == 0 )
      {
LABEL_51:
        QuadPart = v172.QuadPart;
        goto LABEL_52;
      }
    }
    else if ( (v37 & 0x40) == 0 )
    {
      goto LABEL_51;
    }
    v39 = *(_DWORD *)(v20 + 24);
    v40 = 1000LL;
    v41 = *(_DWORD *)(a1 + 720) >> 3;
    if ( v41 > 0x3E8 )
    {
      v40 = v41;
    }
    v43 = v40;
    v42 = (v40 * (unsigned __int128)0x8888888888888889uLL) >> 64;
    v44 = v40 / 0xF;
    v45 = v39 - v40 / 0xF;
    v46 = v40 / 0xF - v39;
    if ( (unsigned int)(v43 / 0xF) <= v39 )
    {
      v46 = v45;
    }
    if ( v39 >> 2 <= v46 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        LODWORD(v164) = v42 >> 3;
        LODWORD(v162) = *(_DWORD *)(v20 + 24);
        WPP_SF_qDD(
          WPP_GLOBAL_Control->Logger,
          0x15u,
          (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          a1,
          v162,
          v164);
      }
      *(_DWORD *)(v20 + 24) = v44;
      QuadPart = v172.QuadPart;
      if ( v31 < 0x10u )
      {
        v47 = *(_OWORD **)(v20 + 32);
        *v47 = 0LL;
        v47[1] = 0LL;
        v47[2] = 0LL;
        v47[3] = 0LL;
        *(_DWORD *)(v20 + 20) = v21;
      }
      goto LABEL_52;
    }
    goto LABEL_51;
  }
LABEL_52:
  v8 = v173;
  v18 = *(_QWORD *)&v177.Data1;
  if ( (*(_BYTE *)(a1 + 784) & 0x40) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(v20 + 32) + 4LL * *(unsigned __int8 *)(v20 + 16)) += v16;
  }
LABEL_54:
  if ( v8 - *(_DWORD *)(a1 + 952) >= 0 )
  {
    v38 = *(_DWORD *)(a1 + 120) & 0xC0000;
    if ( v38 == 0x80000 )
    {
      TcpTcbChangeCongestionState(a1, 0);
      if ( (*(_BYTE *)(a1 + 800) & 7) == 6 )
      {
        Bbr2SetCongestionState((_DWORD *)a1, 0LL);
      }
      v10 = 1;
    }
    else
    {
      v10 = v38 == 0x40000;
    }
  }
  if ( SeqGt(v8 - 1, *(_DWORD *)(a1 + 824)) )
  {
    *(_DWORD *)(a1 + 824) = v48;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v50 = &TimerTable[51 * v18];
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v50[3] )
    {
      v172.QuadPart = 0LL;
      v51 = KeQueryPerformanceCounter(&v172);
      v52 = v172;
      v53 = v51;
      v54 = *((unsigned __int16 *)v50 + 16);
      v55 = ((1000000 * HIDWORD(v51.QuadPart) / (unsigned __int64)v172.QuadPart) << 32)
          + (1000000LL * v51.LowPart + ((1000000 * HIDWORD(v51.QuadPart) % (unsigned __int64)v172.QuadPart) << 32))
          / v172.QuadPart;
      v56 = v54 - 1;
      if ( !(_WORD)v54 )
      {
        v56 = 2;
      }
      if ( (__int64)(v50[v56 + 5] - v53.QuadPart) > 0 )
      {
        v53.QuadPart = v50[v56 + 5];
      }
      v50[v54 + 5] = v53.QuadPart;
      if ( (__int64)(v50[v56 + 11] - v55) <= 0 )
      {
        v50[v54 + 11] = v55;
      }
      else
      {
        v50[v54 + 11] = v50[v56 + 11];
        v55 = v50[v56 + 11];
      }
      v50[v54 + 8] = v52.QuadPart;
      v50[v54 + 14] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v57 = *((_WORD *)v50 + 16) + 1;
      v50[2] = v55;
      v50[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *((_WORD *)v50 + 16) = v57 % 3u;
    }
    v49 = v50[2];
  }
  else
  {
    LODWORD(v49) = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
  }
  v58 = TcpSendTrackerAck(
          (int *)(a1 + 984),
          v8,
          v49,
          *(_DWORD *)(a1 + 728),
          v10,
          (*(_DWORD *)(a1 + 120) & 0xC0000) == 0x80000,
          QuadPart);
  v59 = 0;
  v60 = 0;
  v61 = v58;
  if ( (*(_BYTE *)(a1 + 801) & 4) != 0
    && *(_QWORD *)&v178.Data1
    && (v62 = *(_DWORD *)(*(_QWORD *)&v178.Data1 + 6LL)) != 0
    && SeqGt(a7, _byteswap_ulong(v62)) )
  {
    v59 = 1000 * (a7 - v63);
    v60 = 1;
    TcpUpdateRtt(a1, v59, QuadPart);
  }
  else if ( v61 )
  {
    v60 = 1;
    v67 = v49 - v61;
    v59 = v67;
    if ( v67 > 0x1C9C380 )
    {
      v67 = 30000000;
    }
    v68 = *(_DWORD *)(QuadPart + 28);
    if ( v68 == -1 || v67 < v68 )
    {
      *(_DWORD *)(QuadPart + 28) = v67;
    }
    v69 = *(_DWORD *)(a1 + 816);
    if ( (v69 & 1) != 0 )
    {
      v70 = *(_DWORD *)(a1 + 724);
      v71 = v67 - (*(_DWORD *)(a1 + 720) >> 3);
      v72 = (*(_DWORD *)(a1 + 720) >> 3) - v67;
      *(_DWORD *)(a1 + 720) += v71;
      if ( v71 >= 0 )
      {
        v72 = v71;
      }
      *(_DWORD *)(a1 + 724) = v70 + v72 - (v70 >> 2);
      if ( *(_DWORD *)(a1 + 728) > v67 )
      {
        *(_DWORD *)(a1 + 728) = v67;
      }
      if ( *(_DWORD *)(a1 + 732) < v67 )
      {
        *(_DWORD *)(a1 + 732) = v67;
      }
    }
    else
    {
      v73 = v69 | 1;
      *(_DWORD *)(a1 + 732) = v67;
      *(_DWORD *)(a1 + 816) = v73;
      *(_DWORD *)(a1 + 720) = 8 * v67;
      *(_DWORD *)(a1 + 724) = 2 * v67;
      *(_DWORD *)(a1 + 728) = v67;
      if ( (v73 & 0x1C00000u) < 0x1C00000 && (v73 & 0x380000u) < 0x380000 )
      {
        *(_DWORD *)(a1 + 816) = v73 ^ (v73 ^ (v73 + 0x80000)) & 0x380000;
      }
    }
    v74 = *(_WORD *)(a1 + 784);
    if ( v74 && (v74 & 2) != 0 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) + 100LL);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) + 88LL) = v67 / 0x3E8;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) + 96LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936)
                                                                                             + 16LL)
                                                                                 + 88LL);
    }
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) )
    {
      v181 = 0LL;
      if ( (unk_1C0222702 & 0x40) != 0 )
      {
        LODWORD(v167) = *(_DWORD *)(a1 + 720) >> 3;
        LODWORD(v165) = *(_DWORD *)(a1 + 724) >> 2;
        LODWORD(v163) = v67;
        v181 = (unsigned __int64)a1;
        McTemplateK0pqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DATA_TRANSFER_RTT_SAMPLE,
          (const GUID *)&v181,
          a1,
          v163,
          v165,
          v167);
      }
    }
  }
  if ( *(int *)(a1 + 108) < 4 )
  {
    TcpUpdateTemplateAndCacheTemplateOptions(a1);
    if ( (*(_BYTE *)(a1 + 806) & 0x20) != 0 && (*(_BYTE *)(a1 + 801) & 4) != 0 )
    {
      v64 = *(_QWORD *)&v178.Data1;
      if ( *(_QWORD *)&v178.Data1 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'BLrT');
        *(_QWORD *)(a1 + 384) = Pool2;
        if ( Pool2 )
        {
          *(_BYTE *)(a1 + 806) |= 0x40u;
          TcpAdjustDefaultTcbRcvBuf(a1, 0xFFFFFFFFFFFFFFFFuLL);
          RLedbatInitialize(
            *(_QWORD *)(a1 + 384),
            _byteswap_ulong(*(_DWORD *)(v64 + 2)),
            *(_DWORD *)(a1 + 536),
            *(unsigned __int16 *)(a1 + 166),
            a1);
        }
        else if ( unk_1C0222703 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v66,
            L"RLedbat struct (TCP)");
        }
      }
    }
  }
  if ( v60 && _bittest16((const signed __int16 *)(a1 + 814), 9u) )
  {
    switch ( *(_BYTE *)(a1 + 800) & 7 )
    {
      case 1:
      case 2:
        goto LABEL_129;
      case 4:
        LedbatRttSample(a1 + 216, v59);
        break;
      case 5:
LABEL_129:
        if ( *(_WORD *)(a1 + 248) != 2 )
        {
          v75 = *(_WORD *)(a1 + 250);
          if ( v75 >= (unsigned __int16)CubicHystartNSampling )
          {
            if ( (unsigned int)(unsigned __int16)CubicHystartMinEta <= *(_DWORD *)(a1 + 252) >> 3 )
            {
              v76 = *(_DWORD *)(a1 + 252) >> 3;
            }
            else
            {
              v76 = (unsigned __int16)CubicHystartMinEta;
            }
            if ( (unsigned __int16)CubicHystartMaxEta >= v76 )
            {
              if ( (unsigned int)(unsigned __int16)CubicHystartMinEta <= *(_DWORD *)(a1 + 252) >> 3 )
              {
                v77 = *(_DWORD *)(a1 + 252) >> 3;
              }
              else
              {
                v77 = (unsigned __int16)CubicHystartMinEta;
              }
            }
            else
            {
              v77 = (unsigned __int16)CubicHystartMaxEta;
            }
            if ( *(_WORD *)(a1 + 248) )
            {
              if ( *(_DWORD *)(a1 + 256) < *(_DWORD *)(a1 + 268) )
              {
                ChangeHystartState(a1 + 216, 0LL, *(_DWORD *)(a1 + 200), *(unsigned int *)(a1 + 204));
              }
            }
            else
            {
              v78 = *(_DWORD *)(a1 + 252);
              if ( v78 != -1 )
              {
                v79 = *(_DWORD *)(a1 + 256);
                if ( v79 != -1 && v79 >= v77 + v78 )
                {
                  ChangeHystartState(a1 + 216, 1LL, *(_DWORD *)(a1 + 200), *(unsigned int *)(a1 + 204));
                  *(_DWORD *)(a1 + 260) = (unsigned __int16)ConservativeSlowStartGrowthDivisor;
                  *(_DWORD *)(a1 + 264) = (unsigned __int16)ConservativeSlowStartRounds;
                  *(_DWORD *)(a1 + 268) = *(_DWORD *)(a1 + 256);
                }
              }
            }
          }
          else
          {
            if ( *(_DWORD *)(a1 + 256) < v59 )
            {
              v59 = *(_DWORD *)(a1 + 256);
            }
            *(_WORD *)(a1 + 250) = v75 + 1;
            *(_DWORD *)(a1 + 256) = v59;
          }
        }
        break;
    }
  }
  if ( *(_DWORD *)(a1 + 1080) && (*(_DWORD *)(a1 + 120) & 0x3FC00u) < 0xC00 )
  {
    *(_DWORD *)(a1 + 1156) += v16;
  }
  v80 = *(_WORD *)(a1 + 784);
  if ( v80 )
  {
    if ( (v80 & 1) != 0 )
    {
      *(_QWORD *)(**(_QWORD **)(a1 + 936) + 40LL) += v16;
    }
    if ( (*(_BYTE *)(a1 + 784) & 2) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) + 144LL) = *(_DWORD *)(a1 + 1080);
      if ( v60 )
      {
        v81 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL);
        if ( *(_BYTE *)(v81 + 44) )
        {
          *(_BYTE *)(v81 + 44) = 0;
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) + 40LL);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) + 36LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936)
                                                                                                 + 16LL)
                                                                                     + 88LL);
        }
        v82 = TcpComputeRtoTcb(a1);
        v83 = v82;
        v84 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL);
        if ( *(_DWORD *)(v84 + 108) > v82 )
        {
          v82 = *(_DWORD *)(v84 + 108);
        }
        *(_DWORD *)(v84 + 108) = v82;
        v85 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL);
        if ( *(_DWORD *)(v85 + 112) < v83 )
        {
          v83 = *(_DWORD *)(v85 + 112);
        }
        *(_DWORD *)(v85 + 112) = v83;
      }
    }
  }
  *(_QWORD *)v176 = *(_QWORD *)(a1 + 464);
  v86 = *(_QWORD *)(a1 + 456);
  if ( v16 == v86 )
  {
    v87 = (*(_BYTE *)(a1 + 814) & 0x20) == 0;
    *(_QWORD *)(a1 + 456) = 0LL;
    if ( !v87 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
      LOBYTE(v89) = 1;
      NetioNcmFastActiveReferenceRequest(11LL, v89, BindingHandleByTcb);
      *(_WORD *)(a1 + 814) &= ~0x20u;
    }
    for ( i = *(_QWORD *)(a1 + 464); i; i = *(_QWORD *)(a1 + 464) )
    {
      *(_QWORD *)(a1 + 464) = *(_QWORD *)i;
      *(_DWORD *)(i + 56) = 0;
      *(_QWORD *)(i + 24) = 0LL;
      if ( qword_1C0222400 )
      {
        InetTraceSendDataCore(
          (__int64)&TcpInetTransport,
          *(_QWORD *)(**(_QWORD **)(a1 + 24) + 16LL),
          *(_KPROCESS **)(a1 + 856),
          *(_QWORD *)(i + 64),
          *(_WORD *)(a1 + 822),
          **(char ***)(**(_QWORD **)(a1 + 24) + 16LL),
          *(char **)(*(_QWORD *)(a1 + 24) + 16LL),
          *(_WORD *)(a1 + 112),
          *(_WORD *)(a1 + 114),
          *(_DWORD *)(i + 88),
          a7);
      }
    }
    *(_QWORD *)(a1 + 472) = 0LL;
  }
  else
  {
    v91 = *(_QWORD *)(a1 + 464);
    for ( *(_QWORD *)(a1 + 456) = v86 - v16; (unsigned __int64)v16 >= *(_QWORD *)(v91 + 24); v91 = *(_QWORD *)(a1 + 464) )
    {
      *(_QWORD *)(a1 + 464) = *(_QWORD *)v91;
      v16 -= *(_DWORD *)(v91 + 24);
      *(_QWORD *)(v91 + 24) = 0LL;
      *(_DWORD *)(v91 + 56) = 0;
      if ( qword_1C0222400 )
      {
        InetTraceSendDataCore(
          (__int64)&TcpInetTransport,
          *(_QWORD *)(**(_QWORD **)(a1 + 24) + 16LL),
          *(_KPROCESS **)(a1 + 856),
          *(_QWORD *)(v91 + 64),
          *(_WORD *)(a1 + 822),
          **(char ***)(**(_QWORD **)(a1 + 24) + 16LL),
          *(char **)(*(_QWORD *)(a1 + 24) + 16LL),
          *(_WORD *)(a1 + 112),
          *(_WORD *)(a1 + 114),
          *(_DWORD *)(v91 + 88),
          a7);
      }
    }
    if ( v16 )
    {
      *(_QWORD *)(v91 + 24) -= v16;
      v92 = *(_QWORD *)(a1 + 464);
      v93 = *(_DWORD *)(*(_QWORD *)(v92 + 8) + 40LL) - *(_DWORD *)(v92 + 16);
      if ( v16 >= v93 )
      {
        do
        {
          v16 -= v93;
          *(_QWORD *)(v92 + 8) = **(_QWORD **)(v92 + 8);
          v92 = *(_QWORD *)(a1 + 464);
          v93 = *(_DWORD *)(*(_QWORD *)(v92 + 8) + 40LL);
        }
        while ( v16 >= v93 );
        *(_DWORD *)(v92 + 16) = 0;
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 464) + 16LL) += v16;
    }
  }
  v94 = v173;
  *(_QWORD *)v179 = *(_QWORD *)(a1 + 464);
  v95 = *(_DWORD *)(a1 + 132) - v94;
  *(_DWORD *)(a1 + 128) = v94;
  v96 = v95 >> 31;
  if ( *(_QWORD *)(a1 + 456) )
  {
    if ( (_BYTE)v96 )
    {
      v98 = *(_QWORD *)(a1 + 464);
      *(_DWORD *)(a1 + 132) = v94;
      *(_QWORD *)(a1 + 480) = v98;
      if ( v98 )
      {
        *(_QWORD *)(a1 + 488) = *(_QWORD *)(v98 + 24);
        *(_QWORD *)(a1 + 496) = *(_QWORD *)(v98 + 8);
        *(_DWORD *)(a1 + 504) = *(_DWORD *)(v98 + 16);
      }
    }
    v97 = a6;
    if ( *(_DWORD *)(a1 + 140) - v94 <= 0 )
    {
      *(_DWORD *)(a1 + 116) &= ~0x1000u;
    }
  }
  else
  {
    if ( (_BYTE)v96 )
    {
      *(_DWORD *)(a1 + 132) = v94;
    }
    *(_DWORD *)(a1 + 116) &= ~0x1000u;
    *(_QWORD *)(a1 + 480) = 0LL;
    *(_DWORD *)(a1 + 472) = a7;
    if ( !dword_1C021B774 || TcpipTraceFiltersExist && *(char *)(a1 + 814) >= 0 )
    {
      v97 = a6;
    }
    else
    {
      v97 = a6;
      v179 = 0LL;
      if ( unk_1C0222702 < 0 )
      {
        LODWORD(v170) = 0;
        LODWORD(v169) = a7;
        LODWORD(v168) = a7;
        LODWORD(v167) = a6;
        LODWORD(v165) = 0;
        LODWORD(v163) = *(_DWORD *)(a1 + 200);
        v179 = (unsigned __int64)a1;
        McTemplateK0pqqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SEND_IDLE_BEGIN,
          (const GUID *)&v179,
          a1,
          v163,
          v165,
          v167,
          v168,
          v169,
          v170);
      }
    }
  }
  if ( (unsigned __int16)((*(_WORD *)(a1 + 124) & 0x1F) - 12) <= 1u )
  {
    TcpTcbChangeFastopenState(a1, 11);
  }
  if ( (*(_DWORD *)(a1 + 816) & 0x20) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 120) & 0x200) != 0 && *(_BYTE *)(a1 + 173) > 1u )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_5057ba738bce32ad934bfb427678dac6_Traceguids, a1);
      }
      v99 = *(_DWORD *)(a1 + 120) >> 7;
      *(_BYTE *)(a1 + 173) = 0;
      v100 = v99 & 3;
      if ( v100 )
      {
        TcpTerminateSpuriousRtoDetection(a1, v100);
      }
    }
    v101 = *(_DWORD *)(a1 + 120) & 0x200;
    if ( !v101 || *(_BYTE *)(a1 + 173) == 1 )
    {
      if ( (*(_DWORD *)(a1 + 816) & 0x40000) == 0
        && (*(_DWORD *)(a1 + 116) & 0x10000000) != 0
        && SeqGt(*(_DWORD *)(a1 + 128), *(_DWORD *)(a1 + 184)) )
      {
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && unk_1C0222702 < 0 )
        {
          HIDWORD(v167) = 0;
          LODWORD(v163) = v102;
          *(_QWORD *)v178.Data4 = 0LL;
          *(_QWORD *)&v178.Data1 = a1;
          McTemplateK0pqqzq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_BH_DETECT_FULL_SIZE_ACK,
            &v178,
            a1,
            v163);
        }
        *(_DWORD *)(a1 + 816) |= 0x40000u;
        TcpTcbDelay(a1, v97);
      }
      else if ( v101 && *(_BYTE *)(a1 + 173) == 1 )
      {
        TcpExitBHModeDuetoAckRcved(a1);
      }
    }
    if ( SeqGt(*(_DWORD *)(a1 + 128), *(_DWORD *)(a1 + 148)) )
    {
      v104 = *(_QWORD *)(a1 + 24);
      v105 = v103 + *(_DWORD *)(a1 + 152);
      v106 = *(_QWORD *)(a1 + 928);
      if ( v105 - *(_DWORD *)(a1 + 136) < 0 )
      {
        v105 = *(_DWORD *)(a1 + 136);
      }
      *(_DWORD *)(a1 + 148) = v105;
      if ( !v104
        || !v106
        || (v107 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
            *(_DWORD *)(v104 + 32) != (_DWORD)v107)
        || *(_DWORD *)(v106 + 24) != (_DWORD)v107 )
      {
        v108 = *(_DWORD *)(a1 + 116) | 0x20000;
        *(_DWORD *)(a1 + 116) = v108;
        if ( (v108 & 0x800000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
          *(_DWORD *)(a1 + 116) |= 0x800000u;
          v109 = a1 + 712;
          v110 = (char *)qword_1C0223158 + 64 * (unsigned __int64)v97;
          *(_QWORD *)(a1 + 712) = 0LL;
          if ( *((_QWORD *)v110 + 1) )
          {
            **((_QWORD **)v110 + 2) = v109;
          }
          else
          {
            *((_QWORD *)v110 + 1) = v109;
          }
          *((_QWORD *)v110 + 2) = v109;
          if ( !*(_DWORD *)v110 )
          {
            MicrosecondCount = TcpQueryMicrosecondCount(v97, 0);
            TcpDeferExecution(MicrosecondCount / 0x3E8, v97);
          }
        }
      }
      if ( (*(_DWORD *)(a1 + 816) & 0x800) != 0 )
      {
        TcpUpdateBacklogTcbSend(a1, v97);
      }
    }
  }
  v112 = *(_DWORD *)(a1 + 128);
  v113 = *(_DWORD *)(a1 + 136);
  *(_BYTE *)(a1 + 760) = 0;
  *(_DWORD *)(a1 + 756) = 0;
  if ( v112 == v113 )
  {
    *(_DWORD *)(a1 + 1188) = 0;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222702 & 8) != 0 )
    {
      LODWORD(v165) = 0;
      LODWORD(v163) = 0;
      v176 = (unsigned __int64)a1;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_STOP_TIMER,
        (const GUID *)&v176,
        a1,
        v163,
        v165);
    }
    return;
  }
  v114 = *(_DWORD *)(a1 + 108);
  v115 = *(_DWORD *)(a1 + 132) - v112;
  if ( v114 >= 4 )
  {
    v116 = *(unsigned __int16 *)(a1 + 786);
    v117 = (*(_DWORD *)(a1 + 724) + (*(_DWORD *)(a1 + 720) >> 3)) / 0x3E8u;
    if ( v116 <= v117 )
    {
      v116 = (*(_DWORD *)(a1 + 724) + (*(_DWORD *)(a1 + 720) >> 3)) / 0x3E8u;
    }
    if ( v117 + 56 > v116 )
    {
      v116 = v117 + 56;
    }
  }
  else
  {
    v116 = *(unsigned __int16 *)(a1 + 788);
  }
  v118 = *(_DWORD *)(a1 + 780);
  if ( v118 - 1 > 0xFFFFFFFD || v118 >= v116 )
  {
    if ( v114 < 4 && *(_WORD *)(a1 + 788) == 1000 && *(_BYTE *)(a1 + 797) == 4 )
    {
      v119 = 21000;
      if ( v116 > 0x5208 )
      {
        goto LABEL_257;
      }
    }
  }
  else
  {
    v116 = *(_DWORD *)(a1 + 780);
  }
  v119 = v116;
  if ( v116 > 0xEA60 )
  {
    v119 = 60000;
  }
LABEL_257:
  if ( (*(_BYTE *)(a1 + 805) & 0x40) == 0 )
  {
    goto LABEL_279;
  }
  v120 = *(_WORD *)(a1 + 124);
  if ( (v120 & 0x80u) != 0 || *(_DWORD *)(a1 + 132) != v113 || (*(_DWORD *)(a1 + 120) & 0xC0000) == 0x40000 || v114 < 4 )
  {
    goto LABEL_279;
  }
  v121 = *(_DWORD *)(a1 + 152);
  if ( v121 >= *(_DWORD *)(a1 + 200) )
  {
    v121 = *(_DWORD *)(a1 + 200);
  }
  if ( v121 <= v115 || (v122 = *(_QWORD *)(a1 + 456)) != 0 && v122 <= v115 )
  {
    v123 = *(_DWORD *)(a1 + 168);
    v124 = (*(_DWORD *)(a1 + 720) >> 3) / 0x3E8u;
    if ( v115 > v123 )
    {
      v125 = 2 * v124 + 2;
    }
    else
    {
      v125 = (*(_DWORD *)(a1 + 720) >> 3) / 0x7D0u + (*(_DWORD *)(a1 + 720) >> 3) / 0x3E8u + 200;
    }
    if ( v119 >= v125 )
    {
      if ( v115 > v123 )
      {
        v119 = 2 * v124 + 2;
      }
      else
      {
        v119 = (*(_DWORD *)(a1 + 720) >> 3) / 0x7D0u + (*(_DWORD *)(a1 + 720) >> 3) / 0x3E8u + 200;
      }
    }
    *(_WORD *)(a1 + 124) = v120 & 0xFF9F | 0x20;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) )
    {
      v176 = 0LL;
      if ( unk_1C0222702 < 0 )
      {
        v176 = (unsigned __int64)a1;
        LODWORD(v163) = 1;
        McTemplateK0pq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_TAIL_LOSS_PROBE_EVENT,
          (const GUID *)&v176,
          a1,
          v163);
      }
    }
  }
  else
  {
LABEL_279:
    *(_WORD *)(a1 + 124) &= 0xFF9Fu;
  }
  *(_DWORD *)(a1 + 756) = v119;
  v126 = *(_QWORD *)(a1 + 56);
  v127 = *(_DWORD *)(a1 + 116);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v127 & 8) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v128 = v119 + a7;
  if ( v119 + a7 == *(_DWORD *)(a1 + 1188) )
  {
    goto LABEL_335;
  }
  if ( !v128 )
  {
    v128 = 1;
  }
  *(_DWORD *)(a1 + 1188) = v128;
  v129 = *(_DWORD *)(a1 + 1184);
  if ( v129 )
  {
    if ( v128 - v129 >= 0 )
    {
      goto LABEL_335;
    }
  }
  v130 = PartitionCount;
  v131 = (char *)PartitionTable + 192 * (v126 % (unsigned __int16)PartitionCount);
  v132 = *(PKSPIN_LOCK *)v131;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v131, &LockHandle);
  while ( *((_DWORD *)v132 + 2) )
  {
    ;
  }
  if ( v130 != PartitionCount )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v133 = PartitionCount;
      v131 = (char *)PartitionTable + 192 * (v126 % (unsigned __int16)PartitionCount);
      v134 = *(PKSPIN_LOCK *)v131;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v131, &LockHandle);
      while ( *((_DWORD *)v134 + 2) )
      {
        ;
      }
    }
    while ( v133 != PartitionCount );
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v131 + 8)) )
  {
    RtlResumeTimerWheel(*((_QWORD *)v131 + 8), a7);
  }
  if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v131 + 8), a1 + 1168) )
  {
    v135 = *(int *)(a1 + 1184);
    if ( (_DWORD)v135 )
    {
      v136 = *((_DWORD *)v131 + 40);
      if ( !v136 || (int)v135 - v136 < 0 )
      {
        *((_DWORD *)v131 + 40) = v135;
        v137 = 0xAAAAAAAAAAAAAAABuLL * ((v131 - (_BYTE *)PartitionTable) >> 6);
        v138 = &TimerTable[51 * ((unsigned int)v137 % KeQueryActiveProcessorCountEx(0xFFFFu))];
        KeAcquireSpinLockAtDpcLevel(v138);
        if ( (v138[1] & 8) != 0 )
        {
          v139 = *((_DWORD *)v138 + 86);
          v171 = 0;
          if ( !v139 || (int)v135 - v139 < 0 )
          {
            *((_DWORD *)v138 + 86) = v135;
            v171 = 1;
          }
          v140 = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v142 = &TimerTable[51 * v140];
            if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v142[3] )
            {
              v142[2] = TcpConvertPerformanceCounterToMicroseconds(
                          (__int64)&TimerTable[51 * v140],
                          *(__int64 *)&SharedUserData.InterruptTime.LowPart);
              v142[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            }
            v141 = v142[2];
          }
          else
          {
            v141 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
          }
          v143 = v141 / 0x3E8;
          if ( !v171 )
          {
            if ( 10000 * (v135 - (unsigned int)v143) >= (__int64)(v138[19] - v138[20] - KeQueryUnbiasedInterruptTime()) )
            {
              goto LABEL_333;
            }
            ++*((_DWORD *)v138 + 42);
          }
          v144 = *((_WORD *)v138 + 4);
          if ( (v144 & 2) == 0 )
          {
            if ( (v144 & 4) != 0 )
            {
              v156 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || WPP_GLOBAL_Control->Level < 6u
                || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
              {
                goto LABEL_333;
              }
              v157 = 11;
            }
            else
            {
              v145 = v144 | 4;
              v146 = v143 + 10;
              *((_WORD *)v138 + 4) = v145;
              *((_DWORD *)v138 + 86) = v143 + 10;
              if ( (_DWORD)v143 == -10 )
              {
                *((_DWORD *)v138 + 86) = 1;
                v146 = 1;
              }
              v147 = v138[18];
              if ( (v145 & 1) != 0 )
              {
                *((_WORD *)v138 + 4) = v145 & 0xFFFE;
              }
              v148 = v146 - v143;
              if ( v148 <= 0 )
              {
                v149 = 1LL;
              }
              else
              {
                v149 = 10000LL * v148;
              }
              v150 = v149 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
              v151.QuadPart = -v149;
              v138[20] = v151.QuadPart;
              v138[18] = v150;
              UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
              v87 = (v138[1] & 8) == 0;
              v138[19] = UnbiasedInterruptTime;
              v153 = 1;
              if ( v87 )
              {
                v153 = 100;
              }
              KeSetTimerEx((PKTIMER)(v138 + 31), v151, v153, (PKDPC)(v138 + 23));
              if ( unk_1C0222706 < 0 )
              {
                LODWORD(v154) = HIDWORD(KeGetPcr()[1].LockArray);
                McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                  v154,
                  0xFAFAFAFAFAFAFAFBuLL * (v138 - TimerTable),
                  v155,
                  1,
                  v154,
                  -5 * (v138 - TimerTable),
                  v143,
                  *((_DWORD *)v138 + 86),
                  v147,
                  v138[18],
                  v151.QuadPart,
                  (v138[1] & 8) != 0);
              }
              v156 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || WPP_GLOBAL_Control->Level < 6u
                || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
              {
                goto LABEL_333;
              }
              v157 = 10;
            }
            LODWORD(v163) = v143;
            WPP_SF_Dd(
              v156->Logger,
              v157,
              (__int64)&WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids,
              -84215045 * (v138 - TimerTable),
              v163);
          }
        }
LABEL_333:
        KeReleaseSpinLockFromDpcLevel(v138);
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_335:
  if ( (unk_1C0222702 & 8) != 0 )
  {
    v158 = 51LL * *(_QWORD *)&v177.Data1;
    v159 = TimerTable[51 * *(_QWORD *)&v177.Data1 + 4];
    v160 = v159 - 1;
    if ( !v159 )
    {
      v160 = 2;
    }
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) )
    {
      v161 = 51LL * *(_QWORD *)&v177.Data1 + v160;
      *(_QWORD *)v177.Data4 = 0LL;
      *(_QWORD *)&v177.Data1 = a1;
      LODWORD(v167) = a6;
      LODWORD(v165) = v119;
      LODWORD(v163) = 0;
      McTemplateK0pqqqxxii_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v161,
        &v177,
        a1,
        v163,
        v165,
        v167,
        TimerTable[v158 + 3],
        TimerTable[v158 + 2],
        TimerTable[v161 + 5],
        TimerTable[v161 + 8]);
    }
  }
}
