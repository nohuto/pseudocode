/*
 * XREFs of TcpBeginTcbSend @ 0x1C00353C0
 * Callers:
 *     TcpLimitedTransmitTcbSend @ 0x1C0027BA0 (TcpLimitedTransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0028148 (TcpSackRetransmitTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C0028C68 (TcpFastRetransmitTcbSend.c)
 *     TcpTcbSend @ 0x1C0033B10 (TcpTcbSend.c)
 *     TcpPtoTimeout @ 0x1C00B5754 (TcpPtoTimeout.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BCBB0 (TcpContinueSpuriousRtoDetection.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0004A58 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0004BA8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpQueryTimerTcb @ 0x1C002937C (TcpQueryTimerTcb.c)
 *     TcpComputeRtoTcb @ 0x1C0029450 (TcpComputeRtoTcb.c)
 *     TcpLocateTcbSend @ 0x1C002A560 (TcpLocateTcbSend.c)
 *     TcpSendTrackerMarkTransmits @ 0x1C002AC1C (TcpSendTrackerMarkTransmits.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDE8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C0032860 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpSegmentTcbSend @ 0x1C0036A20 (TcpSegmentTcbSend.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0047BA8 (RtlAcquireReadLockAtDpcLevel.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 *     AleReleaseEndpointLock @ 0x1C005A66C (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C005A6B8 (AleAcquireEndpointLockEx.c)
 *     WfpAleInitializeEpochContext @ 0x1C00B1448 (WfpAleInitializeEpochContext.c)
 *     EQoSReferenceQoSFlow @ 0x1C00B8350 (EQoSReferenceQoSFlow.c)
 *     TcpSendTrackerIsSegmentFullySacked @ 0x1C00BD1E0 (TcpSendTrackerIsSegmentFullySacked.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqpqqp_EtwWriteTransfer @ 0x1C00DCCDE (McTemplateK0pqpqqp_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DCD8E (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C0145CC8 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqqqqqqq_EtwWriteTransfer @ 0x1C0146330 (McTemplateK0pqqqqqqqqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C014657C (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x1C0146B38 (TcpFindAndTransferActivityIDForSend.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C01474C0 (TcpipTransferActivityIDToNBL.c)
 *     WPP_SF_qD @ 0x1C01474FC (WPP_SF_qD.c)
 *     Bbr2OnSend @ 0x1C0155990 (Bbr2OnSend.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C01CC574 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 */

__int64 __fastcall TcpBeginTcbSend(
        __int64 a1,
        unsigned int *a2,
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
  KSPIN_LOCK v20; // rbx
  KSPIN_LOCK *v21; // rsi
  LARGE_INTEGER PerformanceCounter; // rax
  KSPIN_LOCK v23; // r10
  LARGE_INTEGER v24; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rax
  KSPIN_LOCK v31; // rcx
  __int64 v32; // rdx
  unsigned __int16 v33; // ax
  KSPIN_LOCK v34; // rbx
  __int64 v35; // rax
  char v36; // al
  int v37; // edx
  int v38; // esi
  unsigned int v39; // edx
  _BYTE *v40; // rax
  __int16 v41; // ax
  unsigned int v42; // edx
  int v43; // ecx
  __int16 v44; // ax
  __int64 v45; // rdx
  __int64 *v46; // r14
  __int64 v47; // rcx
  int v48; // eax
  int v49; // ecx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // rdx
  _QWORD *v55; // rsi
  __int64 v56; // r14
  __int64 v57; // rax
  __int64 v58; // rax
  int v59; // r14d
  _QWORD *v60; // rsi
  PDEVICE_OBJECT *v61; // r9
  unsigned int v62; // ecx
  __int64 v63; // rax
  __int64 v64; // r9
  _QWORD *v65; // rcx
  __int16 v66; // ax
  _QWORD *v67; // r14
  __int64 v68; // rdx
  int v69; // r10d
  unsigned int v70; // r14d
  unsigned int v71; // ecx
  unsigned int v72; // r14d
  int v73; // r13d
  char v74; // al
  int v75; // r10d
  __int64 v76; // r14
  _DWORD *v77; // r8
  int v78; // edx
  char *v79; // r14
  char *v80; // rax
  __int64 v81; // rdx
  char *v82; // r14
  _DWORD *v83; // r9
  _QWORD *v84; // rax
  __int64 v85; // rax
  __int64 v86; // rcx
  __int64 v87; // rdx
  int v88; // r8d
  BOOLEAN v89; // al
  _QWORD *v90; // rdx
  _QWORD *v91; // rax
  unsigned __int64 v92; // r9
  int v93; // eax
  int v95; // ecx
  unsigned __int64 v96; // rax
  __int64 v97; // rax
  unsigned __int64 v98; // r8
  unsigned __int64 v99; // r8
  int v100; // eax
  unsigned int v101; // r10d
  unsigned int v102; // r9d
  unsigned int v103; // ecx
  unsigned int v104; // ecx
  unsigned int v105; // r8d
  unsigned int v106; // ecx
  unsigned int v107; // ecx
  __int64 v108; // rax
  __int64 v109; // rdx
  __int64 v110; // r10
  __int64 v111; // rcx
  __int64 v112; // rax
  __int64 v113; // rcx
  __int64 v114; // r8
  __int64 v115; // rax
  __int64 v116; // rax
  unsigned int v117; // ecx
  bool v118; // cc
  unsigned int v119; // ecx
  __int64 v120; // rdx
  __int64 v121; // rax
  int v122; // edx
  __int64 v123; // rcx
  _WORD *v124; // rax
  __int16 v125; // ax
  __int64 v126; // rax
  __int64 v127; // rcx
  int v128; // r8d
  unsigned int v129; // ecx
  unsigned int v130; // ecx
  char v131; // r9
  bool v132; // r10
  bool v133; // cl
  char v134; // al
  char v135; // r8
  char v136; // dl
  __int64 v137; // rax
  int v138; // eax
  __int64 v139; // rcx
  int v140; // eax
  __int16 v141; // dx
  __int64 v142; // rax
  int v143; // r8d
  int v144; // ecx
  int v145; // edx
  __int64 v146; // rcx
  int v147; // edx
  int v148; // r8d
  PDEVICE_OBJECT v149; // rcx
  __int64 NetBufferMdlAndData; // rax
  int v151; // ecx
  unsigned int v152; // eax
  unsigned int v153; // ecx
  char v154; // al
  int v155; // r9d
  int v156; // r8d
  __int64 v157; // rcx
  __int64 v158; // rax
  unsigned __int64 v159; // r8
  int v160; // r10d
  int v161; // eax
  int v162; // edx
  unsigned int v163; // ecx
  __int64 v164; // rax
  unsigned __int64 v165; // rcx
  int v166; // r14d
  int v167; // eax
  int v168; // edx
  _DWORD *v169; // r8
  int v170; // r14d
  unsigned int v171; // r9d
  unsigned int v172; // ecx
  int v173; // r10d
  unsigned int v174; // r11d
  unsigned int v175; // edx
  unsigned int v176; // eax
  __int64 v177; // rax
  __int64 *v178; // rcx
  __int64 v179; // rcx
  PKSPIN_LOCK *v180; // rax
  bool v181; // zf
  PKSPIN_LOCK *v182; // r14
  int v183; // eax
  unsigned int v184; // edx
  unsigned int *v185; // rcx
  __int64 v186; // rcx
  unsigned int v187; // eax
  unsigned int *v188; // rcx
  unsigned int v189; // eax
  char v190; // al
  char v191; // r11
  __int64 v192; // rdx
  signed __int32 v193; // eax
  signed __int32 v194; // ett
  __int64 v195; // rdx
  bool v196; // al
  __int64 v197; // rdx
  int TimerTcb; // eax
  __int64 v199; // r11
  PKSPIN_LOCK v200; // r8
  __int16 v201; // ax
  unsigned __int16 v202; // dx
  __int64 v203; // rcx
  char IsPktTaggingEnabled; // al
  __int64 v205; // rax
  __int64 v206; // r8
  __int64 v207; // rdx
  __int64 v208; // rcx
  __int64 v209; // rcx
  __int64 v210; // rax
  __int128 v211; // xmm0
  __int128 v212; // xmm1
  int v213; // eax
  volatile signed __int32 *v214; // rax
  __int64 v215; // rdx
  __int64 v216; // rdx
  __int64 v217; // r8
  __int64 v218; // r10
  PKSPIN_LOCK v219; // r8
  __int16 v220; // ax
  unsigned __int16 v221; // dx
  __int64 v222; // rcx
  __int64 v223; // rax
  __int64 v224; // r8
  __int64 v225; // rdx
  int v226; // eax
  __int64 v227; // rcx
  __int64 (__fastcall *v228)(); // [rsp+20h] [rbp-B0h]
  __int64 v229; // [rsp+28h] [rbp-A8h]
  __int64 v230; // [rsp+28h] [rbp-A8h]
  int v231; // [rsp+30h] [rbp-A0h]
  int v232; // [rsp+30h] [rbp-A0h]
  char v233; // [rsp+38h] [rbp-98h]
  int v234; // [rsp+38h] [rbp-98h]
  __int64 v235; // [rsp+48h] [rbp-88h]
  _BYTE v236[4]; // [rsp+D0h] [rbp+0h] BYREF

  v10 = (unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL;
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
    v20 = MEMORY[0xFFFFF78000000008];
    v21 = &TimerTable[51 * a7];
    if ( v19 || MEMORY[0xFFFFF78000000008] != v21[3] )
    {
      *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) = 0LL;
      PerformanceCounter = KeQueryPerformanceCounter((PLARGE_INTEGER)(v10 + 264));
      v23 = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108);
      v24 = PerformanceCounter;
      v25 = 1000000 * HIDWORD(PerformanceCounter.QuadPart);
      if ( v23 == 10000000 )
        v26 = v25 / 0x989680;
      else
        v26 = v25 / v23;
      v27 = v26 << 32;
      if ( v23 == 10000000 )
        v28 = v25 % 0x989680;
      else
        v28 = v25 % v23;
      v29 = 1000000LL * PerformanceCounter.LowPart + (v28 << 32);
      if ( v23 == 10000000 )
        v30 = v29 / 0x989680;
      else
        v30 = v29 / v23;
      v31 = v30 + v27;
      if ( v21 )
      {
        v32 = *((unsigned __int16 *)v21 + 16);
        v33 = v32 - 1;
        if ( !(_WORD)v32 )
          v33 = 2;
        if ( (__int64)(v21[v33 + 5] - v24.QuadPart) > 0 )
          v21[v32 + 5] = v21[v33 + 5];
        else
          v21[v32 + 5] = v24.QuadPart;
        if ( (__int64)(v21[v33 + 11] - v31) > 0 )
        {
          v21[v32 + 11] = v21[v33 + 11];
          v31 = v21[v33 + 11];
        }
        else
        {
          v21[v32 + 11] = v31;
        }
        v21[v32 + 8] = v23;
        v21[v32 + 14] = v20;
        *((_WORD *)v21 + 16) = (unsigned __int16)(*((_WORD *)v21 + 16) + 1) % 3u;
      }
      v15 = *(_BYTE *)v10;
      v21[2] = v31;
      v21[3] = v20;
    }
    v34 = v21[2];
    v13 = *(_BYTE **)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1D8);
  }
  else
  {
    v183 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    v15 = *(_BYTE *)v10;
    LODWORD(v34) = v183;
  }
  if ( !a2 )
  {
    a2 = (unsigned int *)(v10 + 272);
    *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110) = *(_DWORD *)(a1 + 132);
    v35 = *(_QWORD *)(a1 + 480);
    *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118) = v35;
    if ( v35 )
    {
      *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120) = *(_QWORD *)(a1 + 488);
      *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128) = *(_QWORD *)(a1 + 496);
      *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x130) = *(_DWORD *)(a1 + 504);
    }
  }
  *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x6C) = *a2;
  v36 = *(_BYTE *)(a1 + 801);
  if ( (v15 & 2) == 0 )
  {
    v37 = *(_DWORD *)(a1 + 116);
    v38 = 32;
    if ( (v36 & 4) == 0 )
      v38 = 20;
    *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) = v38;
    if ( (v37 & 0x800) != 0 )
    {
      v126 = *(_QWORD *)(a1 + 664);
      if ( v126 )
        v127 = *(_QWORD *)(v126 + 24);
      else
        LODWORD(v127) = 0;
      v128 = *(_DWORD *)(a1 + 768) - *(_DWORD *)(a1 + 584) - v127;
      v129 = *(_DWORD *)(a1 + 168);
      if ( *(_DWORD *)(a1 + 768) >> 1 < v129 )
        v129 = *(_DWORD *)(a1 + 768) >> 1;
      if ( v128 - *(_DWORD *)(a1 + 552) >= (int)v129 )
        *(_DWORD *)(a1 + 552) = v128;
      *(_DWORD *)(a1 + 116) = v37 & 0xFFFFF7FF;
    }
    if ( (*(_BYTE *)(a1 + 806) & 0x40) == 0 )
      goto LABEL_29;
    v169 = *(_DWORD **)(a1 + 384);
    v170 = *(unsigned __int16 *)(a1 + 166);
    v171 = *(_DWORD *)(a1 + 552);
    v172 = v169[27];
    v173 = v169[23];
    v174 = v169[28];
    if ( v173 + v172 <= v174 )
      v172 = v174 - v173;
    v175 = 2 * v170;
    v169[28] = v172;
    v169[23] = 0;
    v176 = v172;
    if ( 2 * v170 > v172 )
      v176 = 2 * v170;
    if ( v176 < v171 )
    {
      if ( v175 <= v172 )
      {
        v15 = *(_BYTE *)v10;
        *(_DWORD *)(a1 + 552) = v172;
        goto LABEL_29;
      }
    }
    else
    {
      v175 = v171;
    }
    v15 = *(_BYTE *)v10;
    *(_DWORD *)(a1 + 552) = v175;
LABEL_29:
    v39 = *(_DWORD *)(a1 + 552) >> *(_BYTE *)(a1 + 813);
    goto LABEL_30;
  }
  v131 = v36 & 4;
  v132 = (v36 & 1) != 0;
  v133 = (v36 & 0x10) != 0;
  if ( (*(_BYTE *)(a1 + 803) & 2) != 0 )
    v134 = 24;
  else
    v134 = 20;
  if ( v133 )
    v134 += 4;
  v135 = v134 + 2;
  if ( v132 == (v131 != 0) )
    v135 = v134;
  if ( v132 )
    v135 += 2;
  v136 = v135 + 10;
  if ( !v131 )
    v136 = v135;
  if ( v13 )
    v136 += *v13 + 2;
  v38 = (unsigned __int8)((v136 & 1) + v136 + (((v136 & 1) + v136) & 2));
  v39 = *(_DWORD *)(a1 + 552);
  *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) = v38;
LABEL_30:
  v40 = *(_BYTE **)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
  *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v39;
  *v40 = v38;
  if ( v39 > 0xFFFF )
    *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = 0xFFFF;
  v41 = 2;
  if ( (_BYTE)v38 == 20 )
    v41 = 0;
  **(_WORD **)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = v41;
  if ( (_DWORD)v17 )
  {
    if ( (*(_DWORD *)(a1 + 120) & 0xC0000) == 0x40000 && (*(_BYTE *)(a1 + 806) & 0x10) != 0 )
      *(_DWORD *)(a1 + 972) += v17;
    *(_QWORD *)(a1 + 392) += v17;
    v42 = *a2;
    v43 = *(_DWORD *)(a1 + 136);
    if ( (int)(*a2 - v43) < 0 )
    {
      v153 = v43 - v42;
      if ( (unsigned int)v17 < v153 )
        v153 = v17;
      *(_DWORD *)(a1 + 1136) += v153;
      v42 = *a2;
    }
    v44 = *(_WORD *)(a1 + 784);
    if ( v44 )
    {
      if ( (v44 & 8) != 0 )
      {
        v184 = v17 + v42 - *(_DWORD *)(a1 + 128);
        v185 = *(unsigned int **)(*(_QWORD *)(a1 + 936) + 24LL);
        if ( *v185 < v184 )
          *v185 = v184;
      }
      if ( (*(_BYTE *)(a1 + 784) & 0x20) != 0 )
      {
        v186 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 40LL);
        v187 = *(_DWORD *)(a1 + 552);
        if ( *(_DWORD *)(v186 + 4) > v187 )
          *(_DWORD *)(v186 + 4) = v187;
        v188 = *(unsigned int **)(*(_QWORD *)(a1 + 936) + 40LL);
        v189 = *(_DWORD *)(a1 + 552);
        if ( *v188 < v189 )
          *v188 = v189;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 40LL) + 44LL) = *(_DWORD *)(a1 + 552);
      }
    }
  }
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) )
  {
    v154 = byte_1C0222702;
    *(_OWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1F8) = 0LL;
    if ( v154 < 0 )
    {
      *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x200) = 0LL;
      *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1F8) = a1;
      v190 = TcpComputeRtoTcb(a1);
      McTemplateK0pqqqqqqqqqqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(_DWORD *)(a1 + 720) >> 3,
        v10 + 504,
        a1,
        *(_DWORD *)(a1 + 200),
        *(_DWORD *)(a1 + 152),
        v17,
        *a2,
        *(_DWORD *)(a1 + 720) >> 3,
        *(_DWORD *)(a1 + 724) >> 2,
        v190,
        *(_DWORD *)(a1 + 552),
        *(_DWORD *)(a1 + 512),
        *(_DWORD *)(a1 + 108),
        v191,
        *(_DWORD *)(a1 + 128),
        *(_DWORD *)(a1 + 136),
        *(_DWORD *)(a1 + 952));
      v15 = *(_BYTE *)v10;
    }
  }
  v45 = *(unsigned int *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x5C);
  v46 = (__int64 *)(v10 + 96);
  v47 = *(_QWORD *)(a1 + 16);
  v48 = *(_DWORD *)(a1 + 816);
  *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = 0LL;
  *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = ((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                       + 96;
  *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = *(_QWORD *)(v47 + 128) + 192 * v45;
  if ( (v48 & 2) != 0 )
  {
LABEL_40:
    v49 = *(_DWORD *)(a1 + 816);
    if ( (v49 & 4) == 0
      && *(_DWORD *)(a1 + 168) + 1 <= (unsigned int)v17
      && a2 == (unsigned int *)(v10 + 272)
      && !*(_DWORD *)(a1 + 1068)
      && (v15 & 0xFE) == 0x10
      && (*(_DWORD *)(a1 + 116) & 0x1000) == 0
      && *(_QWORD *)(a1 + 928)
      && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 158LL)
      && *(int *)(a1 + 108) >= 4 )
    {
      *(_BYTE *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 9) = 0;
      *(_DWORD *)(a1 + 816) = v49 | 2;
      *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = 0;
      *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = 0;
      *(_BYTE *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
      *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0;
      if ( (int)OlmQuerySegmentationOffloadSupport(
                  a1,
                  (_DWORD *)(v10 + 80),
                  (_DWORD *)(v10 + 104),
                  (_DWORD *)(v10 + 88),
                  (bool *)(v10 + 8),
                  (bool *)(v10 + 9)) >= 0 )
      {
        if ( *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) <= 1u )
        {
          if ( (*(_BYTE *)(a1 + 801) & 4) != 0 && !*(_BYTE *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 8)
            || (*(_DWORD *)(a1 + 816) & 0x20000) != 0
            && !*(_BYTE *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 9) )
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
        v101 = *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
        v102 = *(_DWORD *)(a1 + 456) + *(_DWORD *)(a1 + 128) - *(_DWORD *)(a1 + 132);
        *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v102;
        v103 = *(_DWORD *)(a1 + 168) * (v101 - 1) + 1;
        *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v103;
        if ( (unsigned int)v17 >= v103 )
        {
          *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x54) = *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                           + 0x40);
          while ( 1 )
          {
            v104 = *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
            v105 = *(_DWORD *)(a1 + 168);
            if ( (unsigned int)v17 > v104 )
            {
              if ( v105 == 1460 )
                v130 = v104 / 0x5B4;
              else
                v130 = v104 / v105;
              *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v130;
              if ( v130 > 0x4000 )
              {
                v130 = 0x4000;
                *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 0x4000;
              }
              *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = v105 * v130;
            }
            else
            {
              v106 = v17 + v105 - 1;
              if ( v105 == 1460 )
                v107 = v106 / 0x5B4;
              else
                v107 = v106 / v105;
              *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v107;
              if ( (unsigned int)v17 < v102 && (*(_DWORD *)(a1 + 116) & 0x80000) == 0 )
              {
                v155 = v17 - v105 * v107;
                if ( v155 < 0 )
                  v155 += v105;
                if ( v155 )
                {
                  v156 = *(_DWORD *)(a1 + 156);
                  if ( v155 < v156 / 2 )
                  {
                    v157 = v107 - 1;
                    *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v157;
                    if ( (unsigned int)v157 < v101 )
                      goto LABEL_42;
                    LODWORD(v17) = v17 - v155;
                    if ( *(int *)(a1 + 108) >= 4 )
                    {
                      *(_DWORD *)(a1 + 816) |= 0x40u;
                      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) )
                      {
                        v181 = (byte_1C0222703 & 2) == 0;
                        *(_OWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x238) = 0LL;
                        if ( !v181 )
                        {
                          v197 = *(_QWORD *)(a1 + 16);
                          v233 = *(_DWORD *)(a1 + 200);
                          v231 = *(_DWORD *)(a1 + 456);
                          *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x240) = 0LL;
                          *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x238) = a1;
                          McTemplateK0pqpqqp_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
                            v10 + 568,
                            a1,
                            *(_DWORD *)(v197 + 176),
                            v17,
                            v231,
                            v233,
                            v156);
                        }
                      }
                      if ( !*(_DWORD *)(a1 + 1192)
                        || (TimerTcb = TcpQueryTimerTcb(a1, 129, a8),
                            v157 = *(_QWORD *)(a1 + 16),
                            TimerTcb > *(_DWORD *)(v157 + 176)) )
                      {
                        v158 = *(_QWORD *)(a1 + 16);
                        v159 = *(_QWORD *)(a1 + 56);
                        *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v159;
                        *(_OWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) = 0LL;
                        v160 = *(_DWORD *)(v158 + 176);
                        *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x148) = 0LL;
                        LODWORD(v158) = *(_DWORD *)(a1 + 116);
                        *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = v160;
                        if ( (v158 & 8) == 0 )
                        {
                          MicrosoftTelemetryAssertTriggeredNoArgsKM(v157);
                          v159 = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
                          v160 = *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C);
                        }
                        v161 = v160 + a8;
                        if ( v160 + a8 != *(_DWORD *)(a1 + 1192) )
                        {
                          if ( !v161 )
                            v161 = 1;
                          *(_DWORD *)(a1 + 1192) = v161;
                          v162 = *(_DWORD *)(a1 + 1184);
                          if ( !v162 || v161 - v162 < 0 )
                          {
                            v180 = TcpGetAndWriteLockPartitionAtDpcLevel(
                                     v159,
                                     (struct _KLOCK_QUEUE_HANDLE *)(v10 + 312));
                            *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v180;
                            if ( (unsigned __int8)RtlIsTimerWheelSuspended(v180[8]) )
                              RtlResumeTimerWheel(
                                *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) + 64LL),
                                a8);
                            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(
                                                    *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                          + 0x10)
                                                              + 64LL),
                                                    a1 + 1168) )
                              TcpPartitionUpdateNextExpirationTick(
                                *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
                                *(_DWORD *)(a1 + 1184));
                            KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(v10 + 312));
                            v160 = *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C);
                          }
                        }
                        if ( (byte_1C0222702 & 8) != 0 )
                        {
                          v199 = *(unsigned int *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x5C);
                          v200 = TimerTable;
                          v201 = TimerTable[51 * v199 + 4];
                          v202 = v201 - 1;
                          if ( !v201 )
                            v202 = 2;
                          if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) )
                          {
                            v203 = 51LL * *(unsigned int *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x5C);
                            *(_OWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x208) = 0LL;
                            *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x210) = 0LL;
                            *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x208) = a1;
                            McTemplateK0pqqqxxii_EtwWriteTransfer(
                              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                              v203 + v202,
                              v10 + 520,
                              a1,
                              7,
                              v160,
                              v199,
                              v200[51 * v199 + 3],
                              v200[51 * v199 + 2],
                              v200[v203 + 5 + v202],
                              v200[v203 + 8 + v202]);
                          }
                        }
                      }
                    }
                  }
                }
              }
              *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = v17;
            }
            v108 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                     TcpSendNetBufferListPool,
                     260LL,
                     (unsigned __int8)v38);
            *v46 = v108;
            if ( !v108 )
              goto LABEL_42;
            v110 = *(unsigned __int16 *)(*(_QWORD *)(v108 + 16) + 10LL) + *(_QWORD *)(v108 + 16) + 16LL;
            *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v110;
            *(_QWORD *)v110 = a1;
            v111 = *((_QWORD *)a2 + 1);
            *(_QWORD *)(v110 + 8) = v111;
            *(_DWORD *)(v110 + 16) = 1;
            *(_DWORD *)(v111 + 92) = *a2;
            _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a2 + 1) + 40LL));
            v112 = *v46;
            *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = *v46;
            v113 = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80);
            v114 = *(_QWORD *)(v112 + 8);
            *(_QWORD *)(v113 + 208) = *(unsigned int *)(a1 + 56);
            v115 = *(_QWORD *)(a1 + 912);
            *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v114;
            *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v115;
            if ( v115 )
            {
              if ( *(_QWORD *)(v115 + 656) )
              {
                RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v115 + 632));
                v177 = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
                v178 = *(__int64 **)(v177 + 656);
                if ( v178 )
                {
                  if ( (*(_DWORD *)(v177 + 648) & 0x20) != 0 )
                    goto LABEL_370;
                  if ( v178[1] )
                    v178 += 2;
                  v179 = *v178;
                  *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v179;
                  if ( (int)EQoSReferenceQoSFlow(v179) < 0 )
LABEL_370:
                    v116 = 0LL;
                  else
                    v116 = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                              + 0x30)
                                                                  + 640LL));
                }
                else
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v177 + 640));
                  v116 = 0LL;
                }
                v114 = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
                v110 = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
                v113 = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80);
              }
              else
              {
                v116 = 0LL;
              }
            }
            else
            {
              v116 = 0LL;
            }
            *(_QWORD *)(v113 + 168) = v116;
            if ( *(_QWORD *)(a1 + 1128) )
            {
              IsPktTaggingEnabled = NetioNrtIsPktTaggingEnabled(v113, v109, v114);
              v110 = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
              v114 = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
              if ( IsPktTaggingEnabled )
                *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) + 280LL) = *(_QWORD *)(*(_QWORD *)(a1 + 1128) + 88LL);
            }
            if ( (*(_DWORD *)(a1 + 816) & 2) != 0 )
            {
              v117 = *(_DWORD *)(a1 + 168) & 0xFFFFF | *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                 + 0x54) & 0xBFF00000 | ((*(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) & 1) << 30);
              v118 = *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) <= 1u;
              *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x54) = v117;
              *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v117;
              if ( v118 )
              {
                v119 = v117 & 0xC00FFFFF;
                *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x54) = v119;
                *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v119;
              }
              *(_QWORD *)(*v46 + 160) = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
            }
            if ( (int)TcpSegmentTcbSend(
                        a1,
                        v110,
                        (_DWORD)a2,
                        v114,
                        *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C),
                        *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38),
                        *(_WORD *)(a1 + 174),
                        v38,
                        *(_BYTE *)v10,
                        a8,
                        0LL) < 0 )
              break;
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
            {
              v205 = TcpFindAndTransferActivityIDForSend(*(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                   + 0x70));
              if ( v205 )
              {
                v206 = 19LL;
                v207 = v205;
              }
              else
              {
                v206 = 20LL;
                v207 = a1;
              }
              TcpipTransferActivityIDToNBL(*v46, v207, v206);
            }
            v121 = *(unsigned int *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
            v122 = *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C);
            LODWORD(v17) = v17 - v122;
            v123 = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0);
            v102 = *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) - v122;
            *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v102;
            *(_QWORD *)(v123 + 48) += v121;
            v124 = *(_WORD **)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78);
            v46 = (__int64 *)*v46;
            *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v46;
            *v124 |= 1u;
            v125 = *(_WORD *)(a1 + 784);
            if ( v125 && (v125 & 1) != 0 )
              ++*(_QWORD *)(**(_QWORD **)(a1 + 936) + 16LL);
            if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) )
            {
              v181 = (byte_1C0222702 & 0x40) == 0;
              *(_OWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x218) = 0LL;
              if ( !v181 )
              {
                LODWORD(v230) = v102;
                *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x220) = 0LL;
                *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x218) = a1;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_LSO,
                  v10 + 536,
                  a1,
                  v122,
                  v230);
                v102 = *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
              }
            }
            if ( (unsigned int)v17 < *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) )
              goto LABEL_42;
            v101 = *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
          }
          LOBYTE(v120) = 1;
          *(_QWORD *)(*v46 + 112) = 305419896LL;
          NetioDereferenceNetBufferList(*v46, v120);
          *v46 = 0LL;
        }
        goto LABEL_42;
      }
      *(_DWORD *)(a1 + 816) &= ~2u;
    }
    goto LABEL_42;
  }
  v141 = *(_WORD *)(v47 + 24);
  v142 = *(_QWORD *)(a1 + 912);
  *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v142;
  if ( v141 == 2 )
  {
    v143 = 0;
  }
  else
  {
    if ( v141 != 23 )
      goto LABEL_42;
    v143 = 41;
  }
  if ( v142 )
  {
    if ( *(_DWORD *)(v142 + 40) == 6 )
    {
      v144 = *(_DWORD *)(v142 + 48);
      if ( (v144 & 0x10) == 0 )
      {
        v145 = 23;
        if ( !v143 )
          LOWORD(v145) = 2;
        *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v145;
        if ( (v144 & 0x1000) != 0 )
        {
          v146 = v142 + 360;
        }
        else
        {
          *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x160) = 0LL;
          *(_OWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150) = 0LL;
          AleAcquireEndpointLockEx((PKSPIN_LOCK)v142, (PKLOCK_QUEUE_HANDLE)(v10 + 336));
          v192 = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          _m_prefetchw((const void *)(v192 + 48));
          v193 = *(_DWORD *)(v192 + 48);
          do
          {
            v194 = v193;
            v193 = _InterlockedCompareExchange((volatile signed __int32 *)(v192 + 48), v193 | 0x1000, v193);
          }
          while ( v194 != v193 );
          v195 = v192 + 360;
          *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v195;
          if ( (v193 & 0x1000) == 0 )
            WfpAleInitializeEpochContext(
              *(unsigned __int16 *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
              6,
              0,
              0,
              0,
              v195);
          AleReleaseEndpointLock(*(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10), v10 + 336);
          v142 = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          v146 = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
          v15 = *(_BYTE *)v10;
        }
        if ( (*(_DWORD *)(v142 + 200) & 0x800) != 0 )
        {
          v196 = (*(_BYTE *)(v146 + 68) & 8) != 0;
        }
        else
        {
          if ( !gIPSecNumIPsecLsoOffloadIf )
            goto LABEL_42;
          v196 = (*(_BYTE *)(v146 + 68) & 6) == 6;
        }
        if ( !v196 )
          goto LABEL_42;
        goto LABEL_40;
      }
    }
  }
LABEL_42:
  if ( !(_DWORD)v17 && *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) )
    goto LABEL_72;
  v50 = TcpSendNetBufferListPool;
  v229 = 0LL;
  *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = 0LL;
  *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = (unsigned __int8)v38;
  v228 = TcpTcbSendDatagramsComplete;
  v51 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(v50, 260LL, (unsigned __int8)v38);
  *v46 = v51;
  if ( !v51 )
    goto LABEL_72;
  v53 = *(_QWORD *)(v51 + 16);
  v54 = *(unsigned __int16 *)(v53 + 10) + v53 + 16;
  *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v54;
  *(_QWORD *)v54 = a1;
  if ( (_DWORD)v17 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a2 + 1) + 40LL));
    v53 = *((_QWORD *)a2 + 1);
    *(_QWORD *)(v54 + 8) = v53;
    *(_DWORD *)(v54 + 16) = 1;
    *(_DWORD *)(v53 + 92) = *a2;
  }
  else
  {
    *(_QWORD *)(v54 + 8) = 0LL;
    *(_DWORD *)(v54 + 16) = 0;
  }
  v55 = (_QWORD *)*v46;
  v56 = 0LL;
  *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v55[1];
  v55[26] = *(unsigned int *)(a1 + 56);
  v57 = *(_QWORD *)(a1 + 912);
  if ( v57 )
  {
    v58 = v57 + 632;
    *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v58;
    if ( *(_QWORD *)(v58 + 24) )
    {
      *(_OWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x168) = 0LL;
      *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x178) = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)(v58 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v58) )
      {
        v208 = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
        _InterlockedDecrement((volatile signed __int32 *)(v208 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v208, (PKLOCK_QUEUE_HANDLE)(v10 + 360));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                    + 0x40)
                                                        + 8LL));
        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(v10 + 360));
      }
      v137 = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
      v53 = *(_QWORD *)(v137 + 24);
      if ( v53 )
      {
        if ( (*(_DWORD *)(v137 + 16) & 0x20) == 0 )
        {
          if ( *(_QWORD *)(v53 + 8) )
            v53 += 16LL;
          v56 = *(_QWORD *)v53;
          *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = 0LL;
          if ( v56 )
          {
            do
            {
              v138 = dword_1C021EE80;
              if ( (dword_1C021EE80 & 1) != 0 )
                goto LABEL_385;
              v53 = (unsigned int)(dword_1C021EE80 + 2);
            }
            while ( v138 != _InterlockedCompareExchange(&dword_1C021EE80, v53, dword_1C021EE80) );
            v139 = *(_QWORD *)(qword_1C021EE78 + 8);
            *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = v56;
            v140 = (*(__int64 (__fastcall **)(unsigned __int64))(v139 + 40))(v10 + 120);
            *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v140;
            v53 = (unsigned int)_InterlockedExchangeAdd(&dword_1C021EE80, 0xFFFFFFFE);
            if ( (_DWORD)v53 == 3 )
            {
              v209 = qword_1C021EE78;
              *(_OWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x180) = 0LL;
              *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x190) = 0LL;
              v210 = *(_QWORD *)(v209 + 24);
              *(_QWORD *)(v209 + 24) = 0LL;
              *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v210;
              KeAcquireInStackQueuedSpinLock(&qword_1C021EE88, (PKLOCK_QUEUE_HANDLE)(v10 + 384));
              while ( dword_1C021EE90 )
                ;
              qword_1C021EE78 = 0LL;
              KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)(v10 + 384));
              NmrClientDetachProviderComplete(*(HANDLE *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30));
              v140 = *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
            }
            if ( v140 < 0 )
LABEL_385:
              v56 = 0LL;
          }
        }
        v137 = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v137 + 8));
    }
  }
  v55[21] = v56;
  if ( *(_QWORD *)(a1 + 1128) && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v53, v54, v52) )
    v55[35] = *(_QWORD *)(*(_QWORD *)(a1 + 1128) + 88LL);
  v59 = *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24);
  v60 = (_QWORD *)(**(_QWORD **)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) + 8LL);
  while ( 1 )
  {
    v61 = &WPP_GLOBAL_Control;
    if ( !(_DWORD)v17 )
    {
      v62 = 0;
      goto LABEL_57;
    }
    v62 = *(_DWORD *)(a1 + 168);
    *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v62;
    if ( (unsigned int)v17 < v62 )
      break;
LABEL_58:
    if ( *(_DWORD *)(a1 + 1068) && a2 == (unsigned int *)(v10 + 272) && v62 && (*(_DWORD *)(a1 + 116) & 0x80000) == 0 )
    {
      if ( (unsigned __int8)TcpSendTrackerIsSegmentFullySacked(a1 + 984, v10 + 256, *a2, *a2 + v62, v228, v229) )
      {
        v211 = *(_OWORD *)a2;
        v212 = *((_OWORD *)a2 + 1);
        *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = *((_QWORD *)a2 + 1);
        v213 = *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
        *(_OWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B0) = v211;
        *(_QWORD *)&v211 = *((_QWORD *)a2 + 4);
        *a2 += v213;
        *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1D0) = v211;
        *(_OWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C0) = v212;
        TcpLocateTcbSend(a1, (int *)(v10 + 432), (__int64)a2);
        v214 = *(volatile signed __int32 **)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
        LODWORD(v17) = v17 - *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
        if ( v214 != *((volatile signed __int32 **)a2 + 1) )
        {
          v215 = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          do
          {
            v214 = *(volatile signed __int32 **)v214;
            if ( v214 )
            {
              _InterlockedIncrement(v214 + 10);
              ++*(_DWORD *)(v215 + 16);
            }
          }
          while ( v214 != *((volatile signed __int32 **)a2 + 1) );
        }
        goto LABEL_67;
      }
      v61 = &WPP_GLOBAL_Control;
    }
    if ( (int)(*a2 - *(_DWORD *)(a1 + 136)) < 0 )
    {
      ++*(_DWORD *)(*(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) + 56LL);
      if ( (*(_DWORD *)(a1 + 816) & 0x40000) != 0 )
        goto LABEL_63;
      v151 = *(_DWORD *)(a1 + 116);
      if ( (v151 & 0x10000000) == 0 )
        goto LABEL_63;
      v148 = *(_DWORD *)(a1 + 184);
      if ( (int)(v148 - *a2) < 0 )
        goto LABEL_63;
      v152 = *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
      if ( (int)(*(_DWORD *)(a1 + 184) - *a2 - v152) > 0
        || v152 >= *(_DWORD *)(a1 + 168) && (*(_DWORD *)(a1 + 120) & 0x200) == 0 )
      {
        goto LABEL_63;
      }
      *(_DWORD *)(a1 + 116) = v151 & 0xEFFFFFFF;
      v149 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_63;
      }
      v216 = 12LL;
    }
    else
    {
      ++*(_QWORD *)(*(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) + 48LL);
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 16) + 159LL) != 1 )
        goto LABEL_63;
      if ( (*(_DWORD *)(a1 + 120) & 0x200) != 0 )
        goto LABEL_63;
      if ( *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 4) != *(_DWORD *)(a1 + 168) )
        goto LABEL_63;
      v147 = *(_DWORD *)(a1 + 116);
      if ( (*(_DWORD *)(a1 + 816) & 0x40020) != 0 || (v147 & 0x10000000) != 0 )
        goto LABEL_63;
      v148 = *a2;
      *(_DWORD *)(a1 + 116) = v147 | 0x10000000;
      *(_DWORD *)(a1 + 184) = v148;
      v149 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_63;
      }
      v216 = 13LL;
    }
    WPP_SF_qD(*((_QWORD *)v149 + 3), v216, &WPP_5057ba738bce32ad934bfb427678dac6_Traceguids, a1, v148);
LABEL_63:
    if ( v60 == (_QWORD *)(**(_QWORD **)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) + 8LL) )
    {
      v64 = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
    }
    else
    {
      LOBYTE(v61) = 1;
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(
                              TcpSendNetBufferPool,
                              260LL,
                              *(unsigned int *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
                              v61);
      *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = NetBufferMdlAndData;
      LODWORD(v64) = NetBufferMdlAndData;
      if ( !NetBufferMdlAndData )
        goto LABEL_68;
    }
    if ( (int)TcpSegmentTcbSend(
                a1,
                *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
                (_DWORD)a2,
                v64,
                *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 4),
                *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38),
                0,
                v59,
                *(_BYTE *)v10,
                a8,
                *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1D8)) < 0 )
      goto LABEL_68;
    v65 = *(_QWORD **)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
    LODWORD(v17) = v17 - *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
    *v60 = v65;
    v60 = v65;
    v66 = *(_WORD *)(a1 + 784);
    if ( v66 && (v66 & 1) != 0 )
      ++*(_QWORD *)(**(_QWORD **)(a1 + 936) + 16LL);
LABEL_67:
    if ( !(_DWORD)v17 )
      goto LABEL_68;
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x80000) != 0
    || (!*((_QWORD *)a2 + 1) ? (LODWORD(v63) = 0) : (v63 = *((_QWORD *)a2 + 2)),
        (unsigned int)v17 >= (unsigned int)v63
     || (v163 = *(_DWORD *)(a1 + 156), (unsigned int)v17 >= v163 >> 1)
     || a2 != (unsigned int *)(v10 + 272)) )
  {
    v62 = v17;
LABEL_57:
    *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v62;
    goto LABEL_58;
  }
  if ( *(int *)(a1 + 108) >= 4 )
  {
    *(_DWORD *)(a1 + 816) |= 0x40u;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) )
    {
      v181 = (byte_1C0222703 & 2) == 0;
      *(_OWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1D8) = 0LL;
      if ( !v181 )
      {
        v217 = *(_QWORD *)(a1 + 16);
        *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1E0) = 0LL;
        v234 = *(_DWORD *)(a1 + 200);
        v232 = *(_DWORD *)(a1 + 456);
        *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1D8) = a1;
        McTemplateK0pqpqqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
          v10 + 472,
          a1,
          *(_DWORD *)(v217 + 176),
          v17,
          v232,
          v234,
          v163);
      }
    }
    if ( !*(_DWORD *)(a1 + 1192) || (int)TcpQueryTimerTcb(a1, 129, a8) > *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL) )
    {
      v164 = *(_QWORD *)(a1 + 16);
      v165 = *(_QWORD *)(a1 + 56);
      *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = v165;
      *(_OWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x198) = 0LL;
      v166 = *(_DWORD *)(v164 + 176);
      *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A8) = 0LL;
      LODWORD(v164) = *(_DWORD *)(a1 + 116);
      *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v166;
      if ( (v164 & 8) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v165);
        v165 = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100);
      }
      v167 = v166 + a8;
      if ( v166 + a8 != *(_DWORD *)(a1 + 1192) )
      {
        if ( !v167 )
          v167 = 1;
        *(_DWORD *)(a1 + 1192) = v167;
        v168 = *(_DWORD *)(a1 + 1184);
        if ( !v168 || v167 - v168 < 0 )
        {
          v182 = TcpGetAndWriteLockPartitionAtDpcLevel(v165, (struct _KLOCK_QUEUE_HANDLE *)(v10 + 408));
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(v182[8]) )
            RtlResumeTimerWheel(v182[8], a8);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v182[8], a1 + 1168) )
            TcpPartitionUpdateNextExpirationTick((__int64)v182, *(_DWORD *)(a1 + 1184));
          KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(v10 + 408));
          v166 = *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
        }
      }
      if ( (byte_1C0222702 & 8) != 0 )
      {
        v218 = *(unsigned int *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x5C);
        v219 = TimerTable;
        v220 = TimerTable[51 * v218 + 4];
        v221 = v220 - 1;
        if ( !v220 )
          v221 = 2;
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) )
        {
          v222 = 51LL * *(unsigned int *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x5C);
          *(_OWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x228) = 0LL;
          *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x230) = 0LL;
          *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x228) = a1;
          McTemplateK0pqqqxxii_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v222 + v221,
            v10 + 552,
            a1,
            7,
            v166,
            v218,
            v219[51 * v218 + 3],
            v219[51 * v218 + 2],
            v219[v222 + 5 + v221],
            v219[v222 + 8 + v221]);
        }
      }
    }
  }
LABEL_68:
  v67 = *(_QWORD **)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
  v68 = *v67;
  if ( *v67 && (_QWORD *)(v68 + 8) == v60 )
  {
    *(_QWORD *)(v68 + 112) = 305419896LL;
    LOBYTE(v68) = 1;
    NetioDereferenceNetBufferList(*v67, v68);
    *v67 = 0LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled && *v67 )
  {
    v223 = TcpFindAndTransferActivityIDForSend(*(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10));
    if ( v223 )
    {
      v224 = 21LL;
      v225 = v223;
    }
    else
    {
      v224 = 22LL;
      v225 = a1;
    }
    TcpipTransferActivityIDToNBL(*v67, v225, v224);
  }
LABEL_72:
  v69 = *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x6C);
  v70 = *a2 - v69;
  v71 = *(_DWORD *)(a1 + 136) - v69;
  if ( v71 >= v70 )
    v71 = *a2 - v69;
  v72 = v70
      - ((*(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) ^ (*(_DWORD *)(a1 + 120) >> 2)) & 1)
      - v71;
  if ( v71 )
  {
    HIDWORD(v235) = 0;
    TcpSendTrackerMarkTransmits(
      a1 + 984,
      v69,
      v71 + v69,
      v34,
      *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1E8),
      2,
      *(_DWORD *)(a1 + 728),
      0LL,
      (*(_DWORD *)(a1 + 120) & 0xC0000) == 0x80000);
  }
  if ( v72 )
  {
    v73 = *(_DWORD *)(a1 + 136);
    v74 = *(_BYTE *)(a1 + 800) & 7;
    v75 = v72 + v73;
    v76 = 0LL;
    *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) = v75;
    if ( v74 != 6 )
    {
      v77 = *(_DWORD **)(a1 + 1024);
      if ( v77 )
      {
        v78 = v77[2];
        if ( (v78 & 6) == 0 && (v78 & 1) == 0 && (v78 & 0xFFFFFFF8) == 8 && (unsigned int)(v34 - v77[3]) < 0x3E8 )
        {
          v77[1] = v75;
          LODWORD(v34) = *(_DWORD *)(*(_QWORD *)(a1 + 1024) + 12LL);
          goto LABEL_93;
        }
      }
    }
    v79 = (char *)SendTrackerTransmitLookaside
        + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v79[176] )
      PplpLazyInitializeLookasideList(SendTrackerTransmitLookaside, v79 + 64);
    v80 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v79 + 64));
    *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v80;
    v82 = v80;
    v83 = v80;
    if ( v80 )
    {
      *((_DWORD *)v80 + 2) = 0;
      *((_QWORD *)v80 + 2) = 0LL;
      *((_QWORD *)v80 + 3) = 0LL;
      *((_QWORD *)v80 + 4) = 0LL;
      *((_QWORD *)v80 + 6) = 0LL;
      *((_QWORD *)v80 + 7) = 0LL;
      *((_QWORD *)v80 + 8) = 0LL;
      *((_QWORD *)v80 + 9) = 0LL;
      v84 = v80 + 40;
      v83[3] = v34;
      v83[2] = 8;
      v84[1] = v84;
      *v84 = v84;
      v83[1] = *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24);
      *v83 = v73;
      if ( (*(_BYTE *)(a1 + 800) & 7) == 6 )
      {
        Bbr2OnSend(a1 + 984, v82);
        v83 = v82;
      }
      v85 = *(_QWORD *)(a1 + 1040);
      if ( (v85 & 1) == 0 )
      {
        v86 = *(_QWORD *)(a1 + 1032);
LABEL_90:
        v87 = v86;
        v88 = v85 & 1;
        v89 = 0;
        if ( !v86 )
          goto LABEL_91;
        v95 = *(_DWORD *)v82;
        *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v83;
        while ( 1 )
        {
          if ( v95 - *(_DWORD *)(v87 - 16) < 0 )
          {
            v96 = *(_QWORD *)v87;
            if ( v88 )
            {
              if ( !v96 )
                goto LABEL_119;
              v96 ^= v87;
            }
            if ( !v96 )
              goto LABEL_119;
          }
          else
          {
            v96 = *(_QWORD *)(v87 + 8);
            if ( v88 )
            {
              if ( !v96 )
                goto LABEL_176;
              v96 ^= v87;
            }
            if ( !v96 )
            {
LABEL_176:
              v89 = 1;
              goto LABEL_91;
            }
          }
          v87 = v96;
        }
      }
      v87 = *(_QWORD *)(a1 + 1032);
      if ( v87 )
      {
        v86 = v87 ^ (a1 + 1032);
        goto LABEL_90;
      }
      *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v83;
LABEL_119:
      v89 = 0;
LABEL_91:
      RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 1032), (PRTL_BALANCED_NODE)v87, v89, (PRTL_BALANCED_NODE)(v82 + 16));
      v90 = *(_QWORD **)(a1 + 1056);
      v91 = v82 + 40;
      if ( *v90 != a1 + 1048 )
        __fastfail(3u);
      v75 = *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24);
      *v91 = a1 + 1048;
      *((_QWORD *)v82 + 6) = v90;
      *v90 = v91;
      *(_QWORD *)(a1 + 1056) = v91;
      *(_QWORD *)(a1 + 1024) = v82;
      v76 = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
LABEL_93:
      *(_DWORD *)(a1 + 1064) += v75 - v73;
      v92 = *(unsigned int *)(a1 + 168);
      if ( *(_QWORD *)(a1 + 456) < v92 )
      {
        v97 = *(unsigned int *)(a1 + 1064);
        if ( (unsigned int)v97 < *(_DWORD *)(a1 + 200) && !*(_DWORD *)(a1 + 1072) )
        {
          v98 = v97 + *(_QWORD *)(a1 + 1088);
          if ( v92 == 1460 )
            v99 = v98 / 0x5B4;
          else
            v99 = v98 / v92;
          v100 = 1;
          if ( v99 > 1 )
            v100 = v99;
          *(_DWORD *)(a1 + 1100) = v100;
        }
      }
      if ( dword_1C021B774 && (byte_1C0222702 & 0x40) != 0 )
      {
        v226 = *(_DWORD *)(a1 + 1064);
        *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1F0) = 0LL;
        *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1E8) = a1 + 984;
        LOBYTE(v12) = v76 == 0;
        LODWORD(v235) = v12;
        McTemplateK0pqqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SEND_TRACKER_SEND_V1,
          v10 + 488,
          a1,
          v73,
          v75,
          v34,
          *(_DWORD *)(a1 + 1068),
          v226,
          v235);
      }
    }
    else
    {
      v227 = *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
      if ( v227 )
      {
        LOBYTE(v81) = 1;
        NetioDereferenceNetBufferListChain(v227, v81);
        *a2 = *(_DWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x6C);
        *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = 0LL;
      }
    }
  }
  if ( (int)(*a2 - *(_DWORD *)(a1 + 136)) > 0 )
    *(_DWORD *)(a1 + 136) = *a2;
  if ( a2 == (unsigned int *)(v10 + 272) && *a2 != *(_DWORD *)(a1 + 132) )
  {
    *(_DWORD *)(a1 + 132) = *a2;
    *(_QWORD *)(a1 + 480) = *((_QWORD *)a2 + 1);
    if ( *((_QWORD *)a2 + 1) )
    {
      *(_QWORD *)(a1 + 488) = *((_QWORD *)a2 + 2);
      *(_QWORD *)(a1 + 496) = *((_QWORD *)a2 + 3);
      *(_DWORD *)(a1 + 504) = a2[8];
    }
  }
  if ( *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) && (*(_BYTE *)v10 & 0x10) != 0 )
  {
    v93 = *(_DWORD *)(a1 + 536);
    *(_DWORD *)(a1 + 116) &= 0xFFFF5FFF;
    *(_DWORD *)(a1 + 752) = v93;
    *(_BYTE *)(a1 + 172) = 0;
  }
  return *(_QWORD *)(((unsigned __int64)v236 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
}
