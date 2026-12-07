/*
 * XREFs of TcpBeginTcbSend
 * Callers:
 *     TcpContinueSpuriousRtoDetection
 *     TcpFastRetransmitTcbSend
 *     TcpLimitedTransmitTcbSend
 *     TcpPtoTimeout
 *     TcpSackRetransmitTcbSend
 *     TcpTcbSend
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     Bbr2OnSend
 *     EQoSReferenceQoSFlow
 *     McTemplateK0pqpqqp_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqxxii_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     OlmQuerySegmentationOffloadSupport
 *     PplpLazyInitializeLookasideList
 *     RtlAcquireReadLockAtDpcLevel
 *     TcpComputeRtoTcb
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpFindAndTransferActivityIDForSend
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpipTransferActivityIDToNBL
 *     TcpLocateTcbSend
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpQueryTimerTcb
 *     TcpSegmentTcbSend
 *     TcpSendTrackerIsSegmentFullySacked
 *     TcpSendTrackerMarkTransmits
 *     WfpAleInitializeEpochContext
 *     WPP_SF_qD
 */

__int64 __fastcall TcpBeginTcbSend(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        unsigned int a8,
        _BYTE *a9,
        __int64 a10)
{
  unsigned __int64 v10; // rbp
  int v12; // r12d
  _BYTE *v13; // rsi
  char v15; // r11
  unsigned int v16; // edx
  __int64 v17; // r13
  _DWORD *v18; // rax
  bool v19; // cl
  KSPIN_LOCK *v20; // rsi
  LARGE_INTEGER PerformanceCounter; // rax
  KSPIN_LOCK v22; // r10
  LARGE_INTEGER v23; // r9
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // rax
  KSPIN_LOCK v30; // rcx
  __int64 v31; // rdx
  unsigned __int16 v32; // ax
  KSPIN_LOCK v33; // rbx
  __int64 v34; // rax
  char v35; // al
  int v36; // edx
  int v37; // esi
  unsigned int v38; // edx
  _BYTE *v39; // rax
  __int16 v40; // ax
  int v41; // edx
  int v42; // ecx
  __int16 v43; // ax
  __int64 v44; // rdx
  __int64 *v45; // r14
  __int64 v46; // rcx
  int v47; // eax
  int v48; // ecx
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // r8
  __int64 v52; // rcx
  __int64 v53; // rdx
  _QWORD *v54; // rsi
  __int64 v55; // r14
  __int64 v56; // rax
  __int64 v57; // rax
  int v58; // r14d
  _QWORD *v59; // rsi
  WPP_TRACE_CONTROL_BLOCK **v60; // r9
  unsigned int v61; // ecx
  __int64 v62; // rax
  __int64 v63; // r9
  _QWORD *v64; // rcx
  __int16 v65; // ax
  __int64 *v66; // r14
  __int64 v67; // rdx
  int v68; // r10d
  unsigned int v69; // r14d
  unsigned int v70; // ecx
  unsigned int v71; // r14d
  int v72; // r13d
  char v73; // al
  int v74; // r10d
  __int64 v75; // r14
  _DWORD *v76; // r8
  int v77; // edx
  char *v78; // r14
  char *v79; // rax
  __int64 v80; // rdx
  __int64 v81; // r14
  _DWORD *v82; // r9
  _QWORD *v83; // rax
  __int64 v84; // rax
  __int64 v85; // rcx
  __int64 v86; // rdx
  int v87; // r8d
  BOOLEAN v88; // al
  _QWORD *v89; // rdx
  _QWORD *v90; // rax
  unsigned __int64 v91; // r9
  int v92; // eax
  int v94; // ecx
  unsigned __int64 v95; // rax
  __int64 v96; // rax
  unsigned __int64 v97; // r8
  unsigned __int64 v98; // r8
  int v99; // eax
  unsigned int v100; // r10d
  unsigned int v101; // r9d
  unsigned int v102; // ecx
  unsigned int v103; // ecx
  unsigned int v104; // r8d
  unsigned int v105; // ecx
  unsigned int v106; // ecx
  __int64 v107; // rax
  __int64 v108; // rdx
  __int64 v109; // r10
  __int64 v110; // rcx
  __int64 v111; // rax
  __int64 v112; // rcx
  __int64 v113; // r8
  __int64 v114; // rax
  __int64 v115; // rax
  unsigned int v116; // ecx
  bool v117; // cc
  unsigned int v118; // ecx
  __int64 v119; // rdx
  __int64 v120; // rax
  int v121; // edx
  __int64 v122; // rcx
  _WORD *v123; // rax
  __int16 v124; // ax
  __int64 v125; // rax
  __int64 v126; // rcx
  int v127; // r8d
  unsigned int v128; // ecx
  unsigned int v129; // ecx
  char v130; // r9
  bool v131; // r10
  bool v132; // cl
  char v133; // al
  char v134; // r8
  char v135; // dl
  __int64 v136; // rax
  int v137; // eax
  __int64 v138; // rcx
  int v139; // eax
  __int16 v140; // dx
  __int64 v141; // rax
  int v142; // r8d
  int v143; // ecx
  int v144; // edx
  __int64 v145; // rcx
  int v146; // edx
  int v147; // r8d
  WPP_TRACE_CONTROL_BLOCK *v148; // rcx
  __int64 NetBufferMdlAndData; // rax
  int v150; // ecx
  unsigned int v151; // eax
  unsigned int v152; // ecx
  char v153; // al
  int v154; // r9d
  __int64 v155; // r8
  unsigned int v156; // ecx
  __int64 v157; // rax
  unsigned __int64 v158; // r8
  int v159; // r10d
  int v160; // eax
  int v161; // edx
  __int64 v162; // rcx
  __int64 v163; // rax
  unsigned __int64 v164; // rcx
  int v165; // r14d
  int v166; // eax
  int v167; // edx
  _DWORD *v168; // r8
  int v169; // r14d
  unsigned int v170; // r9d
  unsigned int v171; // ecx
  int v172; // r10d
  unsigned int v173; // r11d
  unsigned int v174; // edx
  unsigned int v175; // eax
  __int64 v176; // rax
  __int64 *v177; // rcx
  __int64 v178; // rcx
  PKSPIN_LOCK *v179; // rax
  bool v180; // zf
  PKSPIN_LOCK *v181; // r14
  int v182; // eax
  unsigned int v183; // edx
  unsigned int *v184; // rcx
  __int64 v185; // rcx
  unsigned int v186; // eax
  unsigned int *v187; // rcx
  unsigned int v188; // eax
  int v189; // eax
  int v190; // r11d
  __int64 v191; // rdx
  signed __int32 v192; // eax
  signed __int32 v193; // ett
  __int64 v194; // rdx
  bool v195; // al
  __int64 v196; // rdx
  __int64 v197; // r11
  PKSPIN_LOCK v198; // r8
  __int16 v199; // ax
  unsigned __int16 v200; // dx
  __int64 v201; // rcx
  char IsPktTaggingEnabled; // al
  __int64 v203; // rax
  int v204; // r8d
  __int64 v205; // rdx
  __int64 v206; // rcx
  __int64 v207; // rcx
  __int64 v208; // rax
  __int128 v209; // xmm0
  __int128 v210; // xmm1
  int v211; // eax
  volatile signed __int32 *v212; // rax
  __int64 v213; // rdx
  unsigned __int16 v214; // dx
  __int64 v215; // r8
  __int64 v216; // r10
  PKSPIN_LOCK v217; // r8
  __int16 v218; // ax
  unsigned __int16 v219; // dx
  __int64 v220; // rcx
  __int64 v221; // rax
  int v222; // r8d
  __int64 v223; // rdx
  int v224; // eax
  __int64 v225; // rcx
  __int64 v226; // [rsp+20h] [rbp-B0h]
  __int64 v227; // [rsp+28h] [rbp-A8h]
  __int64 v228; // [rsp+30h] [rbp-A0h]
  __int64 v229; // [rsp+38h] [rbp-98h]
  __int64 v230; // [rsp+40h] [rbp-90h]
  unsigned int v231; // [rsp+40h] [rbp-90h]
  __int64 v232; // [rsp+48h] [rbp-88h]
  _BYTE v233[4]; // [rsp+D0h] [rbp+0h] BYREF

  v10 = (unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL;
  v12 = 0;
  v13 = a9;
  *(_QWORD *)(v10 + 120) = a5;
  v15 = a4;
  v16 = *(_DWORD *)(a1 + 120);
  *(_QWORD *)(v10 + 48) = a6;
  *(_QWORD *)(v10 + 488) = a10;
  *(_DWORD *)(v10 + 304) = 0;
  v17 = a3;
  *(_DWORD *)(v10 + 136) = v16 >> 2;
  v18 = qword_1C0223158;
  *(_DWORD *)(v10 + 92) = a7;
  *(_BYTE *)v10 = a4;
  *(_QWORD *)(v10 + 472) = a9;
  *(_QWORD *)(v10 + 64) = 0LL;
  *(_OWORD *)(v10 + 272) = 0LL;
  *(_OWORD *)(v10 + 288) = 0LL;
  v19 = !v18[16 * (unsigned __int64)a7] || (v16 & 0xC0000) == 0x40000;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v20 = &TimerTable[51 * a7];
    if ( v19 || *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v20[3] )
    {
      *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) = 0LL;
      PerformanceCounter = KeQueryPerformanceCounter((PLARGE_INTEGER)(v10 + 264));
      v22 = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108);
      v23 = PerformanceCounter;
      v24 = 1000000 * HIDWORD(PerformanceCounter.QuadPart);
      if ( v22 == 10000000 )
      {
        v25 = v24 / 0x989680;
      }
      else
      {
        v25 = v24 / v22;
      }
      v26 = v25 << 32;
      if ( v22 == 10000000 )
      {
        v27 = v24 % 0x989680;
      }
      else
      {
        v27 = v24 % v22;
      }
      v28 = 1000000LL * PerformanceCounter.LowPart + (v27 << 32);
      if ( v22 == 10000000 )
      {
        v29 = v28 / 0x989680;
      }
      else
      {
        v29 = v28 / v22;
      }
      v30 = v29 + v26;
      if ( v20 )
      {
        v31 = *((unsigned __int16 *)v20 + 16);
        v32 = v31 - 1;
        if ( !(_WORD)v31 )
        {
          v32 = 2;
        }
        if ( (__int64)(v20[v32 + 5] - v23.QuadPart) > 0 )
        {
          v20[v31 + 5] = v20[v32 + 5];
        }
        else
        {
          v20[v31 + 5] = v23.QuadPart;
        }
        if ( (__int64)(v20[v32 + 11] - v30) > 0 )
        {
          v20[v31 + 11] = v20[v32 + 11];
          v30 = v20[v32 + 11];
        }
        else
        {
          v20[v31 + 11] = v30;
        }
        v20[v31 + 8] = v22;
        v20[v31 + 14] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *((_WORD *)v20 + 16) = (unsigned __int16)(*((_WORD *)v20 + 16) + 1) % 3u;
      }
      v15 = *(_BYTE *)v10;
      v20[2] = v30;
      v20[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v33 = v20[2];
    v13 = *(_BYTE **)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1D8);
  }
  else
  {
    v182 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
    v15 = *(_BYTE *)v10;
    LODWORD(v33) = v182;
  }
  if ( !a2 )
  {
    a2 = v10 + 272;
    *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110) = *(_DWORD *)(a1 + 132);
    v34 = *(_QWORD *)(a1 + 480);
    *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118) = v34;
    if ( v34 )
    {
      *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120) = *(_QWORD *)(a1 + 488);
      *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128) = *(_QWORD *)(a1 + 496);
      *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x130) = *(_DWORD *)(a1 + 504);
    }
  }
  *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x6C) = *(_DWORD *)a2;
  v35 = *(_BYTE *)(a1 + 801);
  if ( (v15 & 2) == 0 )
  {
    v36 = *(_DWORD *)(a1 + 116);
    v37 = 32;
    if ( (v35 & 4) == 0 )
    {
      v37 = 20;
    }
    *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) = v37;
    if ( (v36 & 0x800) != 0 )
    {
      v125 = *(_QWORD *)(a1 + 664);
      if ( v125 )
      {
        v126 = *(_QWORD *)(v125 + 24);
      }
      else
      {
        LODWORD(v126) = 0;
      }
      v127 = *(_DWORD *)(a1 + 768) - *(_DWORD *)(a1 + 584) - v126;
      v128 = *(_DWORD *)(a1 + 168);
      if ( *(_DWORD *)(a1 + 768) >> 1 < v128 )
      {
        v128 = *(_DWORD *)(a1 + 768) >> 1;
      }
      if ( v127 - *(_DWORD *)(a1 + 552) >= (int)v128 )
      {
        *(_DWORD *)(a1 + 552) = v127;
      }
      *(_DWORD *)(a1 + 116) = v36 & 0xFFFFF7FF;
    }
    if ( (*(_BYTE *)(a1 + 806) & 0x40) == 0 )
    {
      goto LABEL_29;
    }
    v168 = *(_DWORD **)(a1 + 384);
    v169 = *(unsigned __int16 *)(a1 + 166);
    v170 = *(_DWORD *)(a1 + 552);
    v171 = v168[27];
    v172 = v168[23];
    v173 = v168[28];
    if ( v172 + v171 <= v173 )
    {
      v171 = v173 - v172;
    }
    v174 = 2 * v169;
    v168[28] = v171;
    v168[23] = 0;
    v175 = v171;
    if ( 2 * v169 > v171 )
    {
      v175 = 2 * v169;
    }
    if ( v175 < v170 )
    {
      if ( v174 <= v171 )
      {
        v15 = *(_BYTE *)v10;
        *(_DWORD *)(a1 + 552) = v171;
        goto LABEL_29;
      }
    }
    else
    {
      v174 = v170;
    }
    v15 = *(_BYTE *)v10;
    *(_DWORD *)(a1 + 552) = v174;
LABEL_29:
    v38 = *(_DWORD *)(a1 + 552) >> *(_BYTE *)(a1 + 813);
    goto LABEL_30;
  }
  v130 = v35 & 4;
  v131 = (v35 & 1) != 0;
  v132 = (v35 & 0x10) != 0;
  if ( (*(_BYTE *)(a1 + 803) & 2) != 0 )
  {
    v133 = 24;
  }
  else
  {
    v133 = 20;
  }
  if ( v132 )
  {
    v133 += 4;
  }
  v134 = v133 + 2;
  if ( v131 == (v130 != 0) )
  {
    v134 = v133;
  }
  if ( v131 )
  {
    v134 += 2;
  }
  v135 = v134 + 10;
  if ( !v130 )
  {
    v135 = v134;
  }
  if ( v13 )
  {
    v135 += *v13 + 2;
  }
  v37 = (unsigned __int8)((v135 & 1) + v135 + (((v135 & 1) + v135) & 2));
  v38 = *(_DWORD *)(a1 + 552);
  *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) = v37;
LABEL_30:
  v39 = *(_BYTE **)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
  *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v38;
  *v39 = v37;
  if ( v38 > 0xFFFF )
  {
    *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = 0xFFFF;
  }
  v40 = 2;
  if ( (_BYTE)v37 == 20 )
  {
    v40 = 0;
  }
  **(_WORD **)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = v40;
  if ( (_DWORD)v17 )
  {
    if ( (*(_DWORD *)(a1 + 120) & 0xC0000) == 0x40000 && (*(_BYTE *)(a1 + 806) & 0x10) != 0 )
    {
      *(_DWORD *)(a1 + 972) += v17;
    }
    *(_QWORD *)(a1 + 392) += v17;
    v41 = *(_DWORD *)a2;
    v42 = *(_DWORD *)(a1 + 136);
    if ( *(_DWORD *)a2 - v42 < 0 )
    {
      v152 = v42 - v41;
      if ( (unsigned int)v17 < v152 )
      {
        v152 = v17;
      }
      *(_DWORD *)(a1 + 1136) += v152;
      v41 = *(_DWORD *)a2;
    }
    v43 = *(_WORD *)(a1 + 784);
    if ( v43 )
    {
      if ( (v43 & 8) != 0 )
      {
        v183 = v17 + v41 - *(_DWORD *)(a1 + 128);
        v184 = *(unsigned int **)(*(_QWORD *)(a1 + 936) + 24LL);
        if ( *v184 < v183 )
        {
          *v184 = v183;
        }
      }
      if ( (*(_BYTE *)(a1 + 784) & 0x20) != 0 )
      {
        v185 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 40LL);
        v186 = *(_DWORD *)(a1 + 552);
        if ( *(_DWORD *)(v185 + 4) > v186 )
        {
          *(_DWORD *)(v185 + 4) = v186;
        }
        v187 = *(unsigned int **)(*(_QWORD *)(a1 + 936) + 40LL);
        v188 = *(_DWORD *)(a1 + 552);
        if ( *v187 < v188 )
        {
          *v187 = v188;
        }
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 40LL) + 44LL) = *(_DWORD *)(a1 + 552);
      }
    }
  }
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) )
  {
    v153 = unk_1C0222702;
    *(_OWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1F8) = 0LL;
    if ( v153 < 0 )
    {
      *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x200) = 0LL;
      *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1F8) = a1;
      v189 = TcpComputeRtoTcb(a1);
      v231 = *(_DWORD *)(a1 + 720) >> 3;
      McTemplateK0pqqqqqqqqqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v231,
        (const GUID *)(v10 + 504),
        a1,
        *(_DWORD *)(a1 + 200),
        *(_DWORD *)(a1 + 152),
        v17,
        *(_DWORD *)a2,
        v231,
        *(_DWORD *)(a1 + 724) >> 2,
        v189,
        *(_DWORD *)(a1 + 552),
        *(_DWORD *)(a1 + 512),
        *(_DWORD *)(a1 + 108),
        v190,
        *(_DWORD *)(a1 + 128),
        *(_DWORD *)(a1 + 136),
        *(_DWORD *)(a1 + 952));
      v15 = *(_BYTE *)v10;
    }
  }
  v44 = *(unsigned int *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x5C);
  v45 = (__int64 *)(v10 + 96);
  v46 = *(_QWORD *)(a1 + 16);
  v47 = *(_DWORD *)(a1 + 816);
  *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = 0LL;
  *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = ((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                       + 96;
  *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = *(_QWORD *)(v46 + 128) + 192 * v44;
  if ( (v47 & 2) != 0 )
  {
LABEL_40:
    v48 = *(_DWORD *)(a1 + 816);
    if ( (v48 & 4) == 0
      && *(_DWORD *)(a1 + 168) + 1 <= (unsigned int)v17
      && a2 == v10 + 272
      && !*(_DWORD *)(a1 + 1068)
      && (v15 & 0xFE) == 0x10
      && (*(_DWORD *)(a1 + 116) & 0x1000) == 0
      && *(_QWORD *)(a1 + 928)
      && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 158LL)
      && *(int *)(a1 + 108) >= 4 )
    {
      *(_BYTE *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 9) = 0;
      *(_DWORD *)(a1 + 816) = v48 | 2;
      *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = 0;
      *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = 0;
      *(_BYTE *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
      *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0;
      if ( (int)OlmQuerySegmentationOffloadSupport(
                  a1,
                  (_DWORD *)(v10 + 80),
                  (_DWORD *)(v10 + 104),
                  v10 + 88,
                  (bool *)(v10 + 8),
                  (bool *)(v10 + 9)) >= 0 )
      {
        if ( *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) <= 1u )
        {
          if ( (*(_BYTE *)(a1 + 801) & 4) != 0 && !*(_BYTE *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 8)
            || (*(_DWORD *)(a1 + 816) & 0x20000) != 0
            && !*(_BYTE *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 9) )
          {
            *(_DWORD *)(a1 + 816) &= ~2u;
            goto LABEL_42;
          }
          if ( *(_WORD *)(a1 + 820) > 0x80u )
          {
            *(_DWORD *)(a1 + 816) &= ~2u;
            goto LABEL_42;
          }
        }
        v100 = *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
        v101 = *(_DWORD *)(a1 + 456) + *(_DWORD *)(a1 + 128) - *(_DWORD *)(a1 + 132);
        *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v101;
        v102 = *(_DWORD *)(a1 + 168) * (v100 - 1) + 1;
        *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v102;
        if ( (unsigned int)v17 >= v102 )
        {
          *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x54) = *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                           + 0x40);
          while ( 1 )
          {
            v103 = *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
            v104 = *(_DWORD *)(a1 + 168);
            if ( (unsigned int)v17 > v103 )
            {
              if ( v104 == 1460 )
              {
                v129 = v103 / 0x5B4;
              }
              else
              {
                v129 = v103 / v104;
              }
              *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v129;
              if ( v129 > 0x4000 )
              {
                v129 = 0x4000;
                *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 0x4000;
              }
              *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = v104 * v129;
            }
            else
            {
              v105 = v17 + v104 - 1;
              if ( v104 == 1460 )
              {
                v106 = v105 / 0x5B4;
              }
              else
              {
                v106 = v105 / v104;
              }
              *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v106;
              if ( (unsigned int)v17 < v101 && (*(_DWORD *)(a1 + 116) & 0x80000) == 0 )
              {
                v154 = v17 - v104 * v106;
                if ( v154 < 0 )
                {
                  v154 += v104;
                }
                if ( v154 )
                {
                  v155 = *(unsigned int *)(a1 + 156);
                  if ( v154 < *(_DWORD *)(a1 + 156) / 2 )
                  {
                    v156 = v106 - 1;
                    *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v156;
                    if ( v156 < v100 )
                    {
                      goto LABEL_42;
                    }
                    LODWORD(v17) = v17 - v154;
                    if ( *(int *)(a1 + 108) >= 4 )
                    {
                      *(_DWORD *)(a1 + 816) |= 0x40u;
                      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) )
                      {
                        v180 = (unk_1C0222703 & 2) == 0;
                        *(_OWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x238) = 0LL;
                        if ( !v180 )
                        {
                          v196 = *(_QWORD *)(a1 + 16);
                          LODWORD(v229) = *(_DWORD *)(a1 + 200);
                          LODWORD(v228) = *(_DWORD *)(a1 + 456);
                          *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x240) = 0LL;
                          *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x238) = a1;
                          LODWORD(v226) = *(_DWORD *)(v196 + 176);
                          McTemplateK0pqpqqp_EtwWriteTransfer(
                            MICROSOFT_TCPIP_PROVIDER_Context,
                            &TCP_SWS_AVOIDANCE_BEGIN,
                            (const GUID *)(v10 + 568),
                            a1,
                            v226,
                            (unsigned int)v17,
                            v228,
                            v229,
                            v155);
                        }
                      }
                      if ( !*(_DWORD *)(a1 + 1192)
                        || (int)TcpQueryTimerTcb(a1, 129, a8) > *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL) )
                      {
                        v157 = *(_QWORD *)(a1 + 16);
                        v158 = *(_QWORD *)(a1 + 56);
                        *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v158;
                        *(_OWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) = 0LL;
                        v159 = *(_DWORD *)(v157 + 176);
                        *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x148) = 0LL;
                        LODWORD(v157) = *(_DWORD *)(a1 + 116);
                        *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = v159;
                        if ( (v157 & 8) == 0 )
                        {
                          MicrosoftTelemetryAssertTriggeredNoArgsKM();
                          v158 = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
                          v159 = *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C);
                        }
                        v160 = v159 + a8;
                        if ( v159 + a8 != *(_DWORD *)(a1 + 1192) )
                        {
                          if ( !v160 )
                          {
                            v160 = 1;
                          }
                          *(_DWORD *)(a1 + 1192) = v160;
                          v161 = *(_DWORD *)(a1 + 1184);
                          if ( !v161 || v160 - v161 < 0 )
                          {
                            v179 = TcpGetAndWriteLockPartitionAtDpcLevel(v158, (_KLOCK_QUEUE_HANDLE *)(v10 + 312));
                            *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v179;
                            if ( (unsigned __int8)RtlIsTimerWheelSuspended((__int64)v179[8]) )
                            {
                              RtlResumeTimerWheel(
                                *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) + 64LL),
                                a8);
                            }
                            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(
                                                    *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                          + 0x10)
                                                              + 64LL),
                                                    a1 + 1168) )
                            {
                              TcpPartitionUpdateNextExpirationTick(
                                *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
                                *(_DWORD *)(a1 + 1184));
                            }
                            KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(v10 + 312));
                            v159 = *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C);
                          }
                        }
                        if ( (unk_1C0222702 & 8) != 0 )
                        {
                          v197 = *(unsigned int *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x5C);
                          v198 = TimerTable;
                          v199 = TimerTable[51 * v197 + 4];
                          v200 = v199 - 1;
                          if ( !v199 )
                          {
                            v200 = 2;
                          }
                          if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) )
                          {
                            v201 = 51LL * *(unsigned int *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x5C);
                            *(_OWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x208) = 0LL;
                            *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x210) = 0LL;
                            *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x208) = a1;
                            LODWORD(v228) = v197;
                            LODWORD(v227) = v159;
                            LODWORD(v226) = 7;
                            McTemplateK0pqqqxxii_EtwWriteTransfer(
                              MICROSOFT_TCPIP_PROVIDER_Context,
                              v201 + v200,
                              (const GUID *)(v10 + 520),
                              a1,
                              v226,
                              v227,
                              v228,
                              v198[51 * v197 + 3],
                              v198[51 * v197 + 2],
                              v198[v201 + 5 + v200],
                              v198[v201 + 8 + v200]);
                          }
                        }
                      }
                    }
                  }
                }
              }
              *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = v17;
            }
            v107 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                     TcpSendNetBufferListPool,
                     260LL,
                     (unsigned __int8)v37,
                     24LL,
                     (__int64)TcpTcbSendDatagramsComplete,
                     0LL);
            *v45 = v107;
            if ( !v107 )
            {
              goto LABEL_42;
            }
            v109 = *(unsigned __int16 *)(*(_QWORD *)(v107 + 16) + 10LL) + *(_QWORD *)(v107 + 16) + 16LL;
            *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v109;
            *(_QWORD *)v109 = a1;
            v110 = *(_QWORD *)(a2 + 8);
            *(_QWORD *)(v109 + 8) = v110;
            *(_DWORD *)(v109 + 16) = 1;
            *(_DWORD *)(v110 + 92) = *(_DWORD *)a2;
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 8) + 40LL));
            v111 = *v45;
            *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = *v45;
            v112 = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80);
            v113 = *(_QWORD *)(v111 + 8);
            *(_QWORD *)(v112 + 208) = *(unsigned int *)(a1 + 56);
            v114 = *(_QWORD *)(a1 + 912);
            *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v113;
            *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v114;
            if ( v114 )
            {
              if ( *(_QWORD *)(v114 + 656) )
              {
                RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v114 + 632));
                v176 = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
                v177 = *(__int64 **)(v176 + 656);
                if ( v177 )
                {
                  if ( (*(_DWORD *)(v176 + 648) & 0x20) != 0 )
                  {
                    goto LABEL_370;
                  }
                  if ( v177[1] )
                  {
                    v177 += 2;
                  }
                  v178 = *v177;
                  *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v178;
                  if ( (int)EQoSReferenceQoSFlow(v178, v108) < 0 )
                  {
LABEL_370:
                    v115 = 0LL;
                  }
                  else
                  {
                    v115 = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
                  }
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                              + 0x30)
                                                                  + 640LL));
                }
                else
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v176 + 640));
                  v115 = 0LL;
                }
                v113 = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
                v109 = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
                v112 = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80);
              }
              else
              {
                v115 = 0LL;
              }
            }
            else
            {
              v115 = 0LL;
            }
            *(_QWORD *)(v112 + 168) = v115;
            if ( *(_QWORD *)(a1 + 1128) )
            {
              IsPktTaggingEnabled = NetioNrtIsPktTaggingEnabled(v112, v108, v113);
              v109 = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
              v113 = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
              if ( IsPktTaggingEnabled )
              {
                *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) + 280LL) = *(_QWORD *)(*(_QWORD *)(a1 + 1128) + 88LL);
              }
            }
            if ( (*(_DWORD *)(a1 + 816) & 2) != 0 )
            {
              v116 = *(_DWORD *)(a1 + 168) & 0xFFFFF | *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                 + 0x54) & 0xBFF00000 | ((*(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) & 1) << 30);
              v117 = *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) <= 1u;
              *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x54) = v116;
              *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v116;
              if ( v117 )
              {
                v118 = v116 & 0xC00FFFFF;
                *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x54) = v118;
                *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v118;
              }
              *(_QWORD *)(*v45 + 160) = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
            }
            if ( (int)TcpSegmentTcbSend(
                        a1,
                        v109,
                        a2,
                        v113,
                        *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C),
                        *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38),
                        *(_WORD *)(a1 + 174),
                        v37,
                        *(_BYTE *)v10,
                        a8,
                        0LL) < 0 )
            {
              break;
            }
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
            {
              v203 = TcpFindAndTransferActivityIDForSend(*(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                   + 0x70));
              if ( v203 )
              {
                v204 = 19;
                v205 = v203;
              }
              else
              {
                v204 = 20;
                v205 = a1;
              }
              TcpipTransferActivityIDToNBL(*v45, v205, v204);
            }
            v120 = *(unsigned int *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
            v121 = *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C);
            LODWORD(v17) = v17 - v121;
            v122 = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0);
            v101 = *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) - v121;
            *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v101;
            *(_QWORD *)(v122 + 48) += v120;
            v123 = *(_WORD **)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78);
            v45 = (__int64 *)*v45;
            *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v45;
            *v123 |= 1u;
            v124 = *(_WORD *)(a1 + 784);
            if ( v124 && (v124 & 1) != 0 )
            {
              ++*(_QWORD *)(**(_QWORD **)(a1 + 936) + 16LL);
            }
            if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) )
            {
              v180 = (unk_1C0222702 & 0x40) == 0;
              *(_OWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x218) = 0LL;
              if ( !v180 )
              {
                LODWORD(v227) = v101;
                LODWORD(v226) = v121;
                *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x220) = 0LL;
                *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x218) = a1;
                McTemplateK0pqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_LSO,
                  (const GUID *)(v10 + 536),
                  a1,
                  v226,
                  v227);
                v101 = *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
              }
            }
            if ( (unsigned int)v17 < *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) )
            {
              goto LABEL_42;
            }
            v100 = *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
          }
          LOBYTE(v119) = 1;
          *(_QWORD *)(*v45 + 112) = 305419896LL;
          NetioDereferenceNetBufferList(*v45, v119);
          *v45 = 0LL;
        }
        goto LABEL_42;
      }
      *(_DWORD *)(a1 + 816) &= ~2u;
    }
    goto LABEL_42;
  }
  v140 = *(_WORD *)(v46 + 24);
  v141 = *(_QWORD *)(a1 + 912);
  *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v141;
  if ( v140 == 2 )
  {
    v142 = 0;
  }
  else
  {
    if ( v140 != 23 )
    {
      goto LABEL_42;
    }
    v142 = 41;
  }
  if ( v141 )
  {
    if ( *(_DWORD *)(v141 + 40) == 6 )
    {
      v143 = *(_DWORD *)(v141 + 48);
      if ( (v143 & 0x10) == 0 )
      {
        v144 = 23;
        if ( !v142 )
        {
          LOWORD(v144) = 2;
        }
        *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v144;
        if ( (v143 & 0x1000) != 0 )
        {
          v145 = v141 + 360;
        }
        else
        {
          *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x160) = 0LL;
          *(_OWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150) = 0LL;
          AleAcquireEndpointLockEx((PKSPIN_LOCK)v141, (PKLOCK_QUEUE_HANDLE)(v10 + 336), (__int64)"WfpGetEpochContext");
          v191 = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          _m_prefetchw((const void *)(v191 + 48));
          v192 = *(_DWORD *)(v191 + 48);
          do
          {
            v193 = v192;
            v192 = _InterlockedCompareExchange((volatile signed __int32 *)(v191 + 48), v192 | 0x1000, v192);
          }
          while ( v193 != v192 );
          v194 = v191 + 360;
          *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v194;
          if ( (v192 & 0x1000) == 0 )
          {
            WfpAleInitializeEpochContext(
              *(_WORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
              6,
              0,
              0,
              0,
              v194);
          }
          AleReleaseEndpointLock(
            *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
            (_KLOCK_QUEUE_HANDLE *)(v10 + 336));
          v141 = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          v145 = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
          v15 = *(_BYTE *)v10;
        }
        if ( (*(_DWORD *)(v141 + 200) & 0x800) != 0 )
        {
          v195 = (*(_BYTE *)(v145 + 68) & 8) != 0;
        }
        else
        {
          if ( !gIPSecNumIPsecLsoOffloadIf )
          {
            goto LABEL_42;
          }
          v195 = (*(_BYTE *)(v145 + 68) & 6) == 6;
        }
        if ( !v195 )
        {
          goto LABEL_42;
        }
        goto LABEL_40;
      }
    }
  }
LABEL_42:
  if ( !(_DWORD)v17 && *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) )
  {
    goto LABEL_72;
  }
  v49 = TcpSendNetBufferListPool;
  *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = 0LL;
  *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = (unsigned __int8)v37;
  v50 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
          v49,
          260LL,
          (unsigned __int8)v37,
          24LL,
          (__int64)TcpTcbSendDatagramsComplete,
          0LL);
  *v45 = v50;
  if ( !v50 )
  {
    goto LABEL_72;
  }
  v52 = *(_QWORD *)(v50 + 16);
  v53 = *(unsigned __int16 *)(v52 + 10) + v52 + 16;
  *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v53;
  *(_QWORD *)v53 = a1;
  if ( (_DWORD)v17 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 8) + 40LL));
    v52 = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(v53 + 8) = v52;
    *(_DWORD *)(v53 + 16) = 1;
    *(_DWORD *)(v52 + 92) = *(_DWORD *)a2;
  }
  else
  {
    *(_QWORD *)(v53 + 8) = 0LL;
    *(_DWORD *)(v53 + 16) = 0;
  }
  v54 = (_QWORD *)*v45;
  v55 = 0LL;
  *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v54[1];
  v54[26] = *(unsigned int *)(a1 + 56);
  v56 = *(_QWORD *)(a1 + 912);
  if ( v56 )
  {
    v57 = v56 + 632;
    *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v57;
    if ( *(_QWORD *)(v57 + 24) )
    {
      *(_OWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x168) = 0LL;
      *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x178) = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)(v57 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v57) )
      {
        v206 = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
        _InterlockedDecrement((volatile signed __int32 *)(v206 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v206, (PKLOCK_QUEUE_HANDLE)(v10 + 360));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                    + 0x40)
                                                        + 8LL));
        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(v10 + 360));
      }
      v136 = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
      v52 = *(_QWORD *)(v136 + 24);
      if ( v52 )
      {
        if ( (*(_DWORD *)(v136 + 16) & 0x20) == 0 )
        {
          if ( *(_QWORD *)(v52 + 8) )
          {
            v52 += 16LL;
          }
          v55 = *(_QWORD *)v52;
          *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = 0LL;
          if ( v55 )
          {
            do
            {
              v137 = dword_1C021EE80;
              if ( (dword_1C021EE80 & 1) != 0 )
              {
                goto LABEL_385;
              }
              v52 = (unsigned int)(dword_1C021EE80 + 2);
            }
            while ( v137 != _InterlockedCompareExchange(&dword_1C021EE80, v52, dword_1C021EE80) );
            v138 = *(_QWORD *)(qword_1C021EE78 + 8);
            *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = v55;
            v139 = (*(__int64 (__fastcall **)(unsigned __int64))(v138 + 40))(v10 + 120);
            *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v139;
            v52 = (unsigned int)_InterlockedExchangeAdd(&dword_1C021EE80, 0xFFFFFFFE);
            if ( (_DWORD)v52 == 3 )
            {
              v207 = qword_1C021EE78;
              *(_OWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x180) = 0LL;
              *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x190) = 0LL;
              v208 = *(_QWORD *)(v207 + 24);
              *(_QWORD *)(v207 + 24) = 0LL;
              *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v208;
              KeAcquireInStackQueuedSpinLock(&qword_1C021EE88, (PKLOCK_QUEUE_HANDLE)(v10 + 384));
              while ( dword_1C021EE90 )
              {
                ;
              }
              qword_1C021EE78 = 0LL;
              KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)(v10 + 384));
              NmrClientDetachProviderComplete(*(HANDLE *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30));
              v139 = *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
            }
            if ( v139 < 0 )
            {
LABEL_385:
              v55 = 0LL;
            }
          }
        }
        v136 = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v136 + 8));
    }
  }
  v54[21] = v55;
  if ( *(_QWORD *)(a1 + 1128) && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v52, v53, v51) )
  {
    v54[35] = *(_QWORD *)(*(_QWORD *)(a1 + 1128) + 88LL);
  }
  v58 = *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24);
  v59 = (_QWORD *)(**(_QWORD **)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) + 8LL);
  while ( 1 )
  {
    v60 = &WPP_GLOBAL_Control;
    if ( !(_DWORD)v17 )
    {
      v61 = 0;
      goto LABEL_57;
    }
    v61 = *(_DWORD *)(a1 + 168);
    *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v61;
    if ( (unsigned int)v17 < v61 )
    {
      break;
    }
LABEL_58:
    if ( *(_DWORD *)(a1 + 1068) && a2 == v10 + 272 && v61 && (*(_DWORD *)(a1 + 116) & 0x80000) == 0 )
    {
      if ( TcpSendTrackerIsSegmentFullySacked(a1 + 984, (__int64 *)(v10 + 256), *(_DWORD *)a2, *(_DWORD *)a2 + v61) )
      {
        v209 = *(_OWORD *)a2;
        v210 = *(_OWORD *)(a2 + 16);
        *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = *(_QWORD *)(a2 + 8);
        v211 = *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
        *(_OWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B0) = v209;
        *(_QWORD *)&v209 = *(_QWORD *)(a2 + 32);
        *(_DWORD *)a2 += v211;
        *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1D0) = v209;
        *(_OWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C0) = v210;
        TcpLocateTcbSend(a1, (int *)(v10 + 432), a2);
        v212 = *(volatile signed __int32 **)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
        LODWORD(v17) = v17 - *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
        if ( v212 != *(volatile signed __int32 **)(a2 + 8) )
        {
          v213 = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          do
          {
            v212 = *(volatile signed __int32 **)v212;
            if ( v212 )
            {
              _InterlockedIncrement(v212 + 10);
              ++*(_DWORD *)(v213 + 16);
            }
          }
          while ( v212 != *(volatile signed __int32 **)(a2 + 8) );
        }
        goto LABEL_67;
      }
      v60 = &WPP_GLOBAL_Control;
    }
    if ( *(_DWORD *)a2 - *(_DWORD *)(a1 + 136) < 0 )
    {
      ++*(_DWORD *)(*(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) + 56LL);
      if ( (*(_DWORD *)(a1 + 816) & 0x40000) != 0 )
      {
        goto LABEL_63;
      }
      v150 = *(_DWORD *)(a1 + 116);
      if ( (v150 & 0x10000000) == 0 )
      {
        goto LABEL_63;
      }
      v147 = *(_DWORD *)(a1 + 184);
      if ( v147 - *(_DWORD *)a2 < 0 )
      {
        goto LABEL_63;
      }
      v151 = *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
      if ( (int)(*(_DWORD *)(a1 + 184) - *(_DWORD *)a2 - v151) > 0
        || v151 >= *(_DWORD *)(a1 + 168) && (*(_DWORD *)(a1 + 120) & 0x200) == 0 )
      {
        goto LABEL_63;
      }
      *(_DWORD *)(a1 + 116) = v150 & 0xEFFFFFFF;
      v148 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 4u
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_63;
      }
      v214 = 12;
    }
    else
    {
      ++*(_QWORD *)(*(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) + 48LL);
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 16) + 159LL) != 1 )
      {
        goto LABEL_63;
      }
      if ( (*(_DWORD *)(a1 + 120) & 0x200) != 0 )
      {
        goto LABEL_63;
      }
      if ( *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 4) != *(_DWORD *)(a1 + 168) )
      {
        goto LABEL_63;
      }
      v146 = *(_DWORD *)(a1 + 116);
      if ( (*(_DWORD *)(a1 + 816) & 0x40020) != 0 || (v146 & 0x10000000) != 0 )
      {
        goto LABEL_63;
      }
      v147 = *(_DWORD *)a2;
      *(_DWORD *)(a1 + 116) = v146 | 0x10000000;
      *(_DWORD *)(a1 + 184) = v147;
      v148 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 4u
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_63;
      }
      v214 = 13;
    }
    LODWORD(v226) = v147;
    WPP_SF_qD(v148->Logger, v214, (__int64)&WPP_5057ba738bce32ad934bfb427678dac6_Traceguids, a1, v226);
LABEL_63:
    if ( v59 == (_QWORD *)(**(_QWORD **)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) + 8LL) )
    {
      v63 = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
    }
    else
    {
      LOBYTE(v60) = 1;
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(
                              TcpSendNetBufferPool,
                              260LL,
                              *(unsigned int *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
                              (__int64)v60);
      *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = NetBufferMdlAndData;
      v63 = NetBufferMdlAndData;
      if ( !NetBufferMdlAndData )
      {
        goto LABEL_68;
      }
    }
    if ( (int)TcpSegmentTcbSend(
                a1,
                *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
                a2,
                v63,
                *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 4),
                *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38),
                0,
                v58,
                *(_BYTE *)v10,
                a8,
                *(unsigned __int8 **)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1D8)) < 0 )
    {
      goto LABEL_68;
    }
    v64 = *(_QWORD **)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
    LODWORD(v17) = v17 - *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
    *v59 = v64;
    v59 = v64;
    v65 = *(_WORD *)(a1 + 784);
    if ( v65 && (v65 & 1) != 0 )
    {
      ++*(_QWORD *)(**(_QWORD **)(a1 + 936) + 16LL);
    }
LABEL_67:
    if ( !(_DWORD)v17 )
    {
      goto LABEL_68;
    }
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x80000) != 0
    || (!*(_QWORD *)(a2 + 8) ? (LODWORD(v62) = 0) : (v62 = *(_QWORD *)(a2 + 16)),
        (unsigned int)v17 >= (unsigned int)v62
     || (v162 = *(unsigned int *)(a1 + 156), (unsigned int)v17 >= *(_DWORD *)(a1 + 156) >> 1)
     || a2 != v10 + 272) )
  {
    v61 = v17;
LABEL_57:
    *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v61;
    goto LABEL_58;
  }
  if ( *(int *)(a1 + 108) >= 4 )
  {
    *(_DWORD *)(a1 + 816) |= 0x40u;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) )
    {
      v180 = (unk_1C0222703 & 2) == 0;
      *(_OWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1D8) = 0LL;
      if ( !v180 )
      {
        v215 = *(_QWORD *)(a1 + 16);
        *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1E0) = 0LL;
        LODWORD(v229) = *(_DWORD *)(a1 + 200);
        LODWORD(v228) = *(_DWORD *)(a1 + 456);
        *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1D8) = a1;
        LODWORD(v226) = *(_DWORD *)(v215 + 176);
        McTemplateK0pqpqqp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SWS_AVOIDANCE_BEGIN,
          (const GUID *)(v10 + 472),
          a1,
          v226,
          (unsigned int)v17,
          v228,
          v229,
          v162);
      }
    }
    if ( !*(_DWORD *)(a1 + 1192) || (int)TcpQueryTimerTcb(a1, 129, a8) > *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL) )
    {
      v163 = *(_QWORD *)(a1 + 16);
      v164 = *(_QWORD *)(a1 + 56);
      *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = v164;
      *(_OWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x198) = 0LL;
      v165 = *(_DWORD *)(v163 + 176);
      *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A8) = 0LL;
      LODWORD(v163) = *(_DWORD *)(a1 + 116);
      *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v165;
      if ( (v163 & 8) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v164 = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100);
      }
      v166 = v165 + a8;
      if ( v165 + a8 != *(_DWORD *)(a1 + 1192) )
      {
        if ( !v166 )
        {
          v166 = 1;
        }
        *(_DWORD *)(a1 + 1192) = v166;
        v167 = *(_DWORD *)(a1 + 1184);
        if ( !v167 || v166 - v167 < 0 )
        {
          v181 = TcpGetAndWriteLockPartitionAtDpcLevel(v164, (_KLOCK_QUEUE_HANDLE *)(v10 + 408));
          if ( (unsigned __int8)RtlIsTimerWheelSuspended((__int64)v181[8]) )
          {
            RtlResumeTimerWheel((__int64)v181[8], a8);
          }
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart((__int64)v181[8], a1 + 1168) )
          {
            TcpPartitionUpdateNextExpirationTick((__int64)v181, *(_DWORD *)(a1 + 1184));
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(v10 + 408));
          v165 = *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
        }
      }
      if ( (unk_1C0222702 & 8) != 0 )
      {
        v216 = *(unsigned int *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x5C);
        v217 = TimerTable;
        v218 = TimerTable[51 * v216 + 4];
        v219 = v218 - 1;
        if ( !v218 )
        {
          v219 = 2;
        }
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) )
        {
          v220 = 51LL * *(unsigned int *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x5C);
          *(_OWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x228) = 0LL;
          *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x230) = 0LL;
          *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x228) = a1;
          LODWORD(v228) = v216;
          LODWORD(v227) = v165;
          LODWORD(v226) = 7;
          McTemplateK0pqqqxxii_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            v220 + v219,
            (const GUID *)(v10 + 552),
            a1,
            v226,
            v227,
            v228,
            v217[51 * v216 + 3],
            v217[51 * v216 + 2],
            v217[v220 + 5 + v219],
            v217[v220 + 8 + v219]);
        }
      }
    }
  }
LABEL_68:
  v66 = *(__int64 **)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
  v67 = *v66;
  if ( *v66 && (_QWORD *)(v67 + 8) == v59 )
  {
    *(_QWORD *)(v67 + 112) = 305419896LL;
    LOBYTE(v67) = 1;
    NetioDereferenceNetBufferList(*v66, v67);
    *v66 = 0LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled && *v66 )
  {
    v221 = TcpFindAndTransferActivityIDForSend(*(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10));
    if ( v221 )
    {
      v222 = 21;
      v223 = v221;
    }
    else
    {
      v222 = 22;
      v223 = a1;
    }
    TcpipTransferActivityIDToNBL(*v66, v223, v222);
  }
LABEL_72:
  v68 = *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x6C);
  v69 = *(_DWORD *)a2 - v68;
  v70 = *(_DWORD *)(a1 + 136) - v68;
  if ( v70 >= v69 )
  {
    v70 = *(_DWORD *)a2 - v68;
  }
  v71 = v69
      - ((*(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) ^ (*(_DWORD *)(a1 + 120) >> 2)) & 1)
      - v70;
  if ( v70 )
  {
    TcpSendTrackerMarkTransmits(
      a1 + 984,
      v68,
      v70 + v68,
      v33,
      *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1E8),
      2,
      *(_DWORD *)(a1 + 728),
      0LL,
      (*(_DWORD *)(a1 + 120) & 0xC0000) == 0x80000,
      0LL);
  }
  if ( v71 )
  {
    v72 = *(_DWORD *)(a1 + 136);
    v73 = *(_BYTE *)(a1 + 800) & 7;
    v74 = v71 + v72;
    v75 = 0LL;
    *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) = v74;
    if ( v73 != 6 )
    {
      v76 = *(_DWORD **)(a1 + 1024);
      if ( v76 )
      {
        v77 = v76[2];
        if ( (v77 & 6) == 0 && (v77 & 1) == 0 && (v77 & 0xFFFFFFF8) == 8 && (unsigned int)(v33 - v76[3]) < 0x3E8 )
        {
          v76[1] = v74;
          LODWORD(v33) = *(_DWORD *)(*(_QWORD *)(a1 + 1024) + 12LL);
          goto LABEL_93;
        }
      }
    }
    v78 = (char *)SendTrackerTransmitLookaside
        + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v78[176] )
    {
      PplpLazyInitializeLookasideList((__int64)SendTrackerTransmitLookaside, (__int64)(v78 + 64));
    }
    v79 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v78 + 64));
    *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v79;
    v81 = (__int64)v79;
    v82 = v79;
    if ( v79 )
    {
      *((_DWORD *)v79 + 2) = 0;
      *((_QWORD *)v79 + 2) = 0LL;
      *((_QWORD *)v79 + 3) = 0LL;
      *((_QWORD *)v79 + 4) = 0LL;
      *((_QWORD *)v79 + 6) = 0LL;
      *((_QWORD *)v79 + 7) = 0LL;
      *((_QWORD *)v79 + 8) = 0LL;
      *((_QWORD *)v79 + 9) = 0LL;
      v83 = v79 + 40;
      v82[3] = v33;
      v82[2] = 8;
      v83[1] = v83;
      *v83 = v83;
      v82[1] = *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24);
      *v82 = v72;
      if ( (*(_BYTE *)(a1 + 800) & 7) == 6 )
      {
        Bbr2OnSend(a1 + 984, v81);
        v82 = (_DWORD *)v81;
      }
      v84 = *(_QWORD *)(a1 + 1040);
      if ( (v84 & 1) == 0 )
      {
        v85 = *(_QWORD *)(a1 + 1032);
LABEL_90:
        v86 = v85;
        v87 = v84 & 1;
        v88 = 0;
        if ( !v85 )
        {
          goto LABEL_91;
        }
        v94 = *(_DWORD *)v81;
        *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v82;
        while ( 1 )
        {
          if ( v94 - *(_DWORD *)(v86 - 16) < 0 )
          {
            v95 = *(_QWORD *)v86;
            if ( v87 )
            {
              if ( !v95 )
              {
                goto LABEL_119;
              }
              v95 ^= v86;
            }
            if ( !v95 )
            {
              goto LABEL_119;
            }
          }
          else
          {
            v95 = *(_QWORD *)(v86 + 8);
            if ( v87 )
            {
              if ( !v95 )
              {
                goto LABEL_176;
              }
              v95 ^= v86;
            }
            if ( !v95 )
            {
LABEL_176:
              v88 = 1;
              goto LABEL_91;
            }
          }
          v86 = v95;
        }
      }
      v86 = *(_QWORD *)(a1 + 1032);
      if ( v86 )
      {
        v85 = v86 ^ (a1 + 1032);
        goto LABEL_90;
      }
      *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v82;
LABEL_119:
      v88 = 0;
LABEL_91:
      RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 1032), (PRTL_BALANCED_NODE)v86, v88, (PRTL_BALANCED_NODE)(v81 + 16));
      v89 = *(_QWORD **)(a1 + 1056);
      v90 = (_QWORD *)(v81 + 40);
      if ( *v89 != a1 + 1048 )
      {
        __fastfail(3u);
      }
      v74 = *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24);
      *v90 = a1 + 1048;
      *(_QWORD *)(v81 + 48) = v89;
      *v89 = v90;
      *(_QWORD *)(a1 + 1056) = v90;
      *(_QWORD *)(a1 + 1024) = v81;
      v75 = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
LABEL_93:
      *(_DWORD *)(a1 + 1064) += v74 - v72;
      v91 = *(unsigned int *)(a1 + 168);
      if ( *(_QWORD *)(a1 + 456) < v91 )
      {
        v96 = *(unsigned int *)(a1 + 1064);
        if ( (unsigned int)v96 < *(_DWORD *)(a1 + 200) && !*(_DWORD *)(a1 + 1072) )
        {
          v97 = v96 + *(_QWORD *)(a1 + 1088);
          if ( v91 == 1460 )
          {
            v98 = v97 / 0x5B4;
          }
          else
          {
            v98 = v97 / v91;
          }
          v99 = 1;
          if ( v98 > 1 )
          {
            v99 = v98;
          }
          *(_DWORD *)(a1 + 1100) = v99;
        }
      }
      if ( dword_1C021B774 && (unk_1C0222702 & 0x40) != 0 )
      {
        v224 = *(_DWORD *)(a1 + 1064);
        *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1F0) = 0LL;
        *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1E8) = a1 + 984;
        LOBYTE(v12) = v75 == 0;
        LODWORD(v232) = v12;
        LODWORD(v230) = v224;
        LODWORD(v229) = *(_DWORD *)(a1 + 1068);
        LODWORD(v228) = v33;
        LODWORD(v227) = v74;
        LODWORD(v226) = v72;
        McTemplateK0pqqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SEND_TRACKER_SEND_V1,
          (const GUID *)(v10 + 488),
          a1,
          v226,
          v227,
          v228,
          v229,
          v230,
          v232);
      }
    }
    else
    {
      v225 = *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
      if ( v225 )
      {
        LOBYTE(v80) = 1;
        NetioDereferenceNetBufferListChain(v225, v80);
        *(_DWORD *)a2 = *(_DWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x6C);
        *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = 0LL;
      }
    }
  }
  if ( *(_DWORD *)a2 - *(_DWORD *)(a1 + 136) > 0 )
  {
    *(_DWORD *)(a1 + 136) = *(_DWORD *)a2;
  }
  if ( a2 == v10 + 272 && *(_DWORD *)a2 != *(_DWORD *)(a1 + 132) )
  {
    *(_DWORD *)(a1 + 132) = *(_DWORD *)a2;
    *(_QWORD *)(a1 + 480) = *(_QWORD *)(a2 + 8);
    if ( *(_QWORD *)(a2 + 8) )
    {
      *(_QWORD *)(a1 + 488) = *(_QWORD *)(a2 + 16);
      *(_QWORD *)(a1 + 496) = *(_QWORD *)(a2 + 24);
      *(_DWORD *)(a1 + 504) = *(_DWORD *)(a2 + 32);
    }
  }
  if ( *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) && (*(_BYTE *)v10 & 0x10) != 0 )
  {
    v92 = *(_DWORD *)(a1 + 536);
    *(_DWORD *)(a1 + 116) &= 0xFFFF5FFF;
    *(_DWORD *)(a1 + 752) = v92;
    *(_BYTE *)(a1 + 172) = 0;
  }
  return *(_QWORD *)(((unsigned __int64)v233 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
}
