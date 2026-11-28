/*
 * XREFs of TcpBeginTcbSend @ 0x1C0029690
 * Callers:
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     TcpPtoTimeout @ 0x1C0064A24 (TcpPtoTimeout.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C008B53C (TcpLimitedTransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFCE0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00B03DC (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00B05FC (TcpSackRetransmitTcbSend.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpSegmentTcbSend @ 0x1C002AC50 (TcpSegmentTcbSend.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C002C0E0 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpSendTrackerMarkTransmits @ 0x1C0062674 (TcpSendTrackerMarkTransmits.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0064820 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpLocateTcbSend @ 0x1C0065B30 (TcpLocateTcbSend.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00687F4 (TcpStartTimerTcbAndTraceInternal.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00AEBAC (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpComputeRtoTcb @ 0x1C00AECA0 (TcpComputeRtoTcb.c)
 *     TcpComputeRtoTcbSend @ 0x1C00B0FA0 (TcpComputeRtoTcbSend.c)
 *     TcpQueryTimerTcb @ 0x1C00B10C8 (TcpQueryTimerTcb.c)
 *     TcpSendTrackerIsSegmentFullySacked @ 0x1C00B1AC0 (TcpSendTrackerIsSegmentFullySacked.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     TcpHasSackState @ 0x1C00C7220 (TcpHasSackState.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqpqqp_EtwWriteTransfer @ 0x1C00CCBB4 (McTemplateK0pqpqqp_EtwWriteTransfer.c)
 *     EQoSReferenceQoSFlow @ 0x1C00CF96E (EQoSReferenceQoSFlow.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C012DF44 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqq_EtwWriteTransfer @ 0x1C012DFE4 (McTemplateK0pqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C012E330 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqq_EtwWriteTransfer @ 0x1C013370C (McTemplateK0pqqqqqqqq_EtwWriteTransfer.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x1C0134140 (TcpFindAndTransferActivityIDForSend.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C01346A4 (TcpipTransferActivityIDToNBL.c)
 *     WPP_SF_qd @ 0x1C01346E0 (WPP_SF_qd.c)
 *     TcpLocateTcbSack @ 0x1C0141BA8 (TcpLocateTcbSack.c)
 *     TcpTimelineMarkRexmit @ 0x1C0143E10 (TcpTimelineMarkRexmit.c)
 *     TcpTimelineWrite @ 0x1C0143EA8 (TcpTimelineWrite.c)
 *     WfpAleInitializeEpochContext @ 0x1C01543E0 (WfpAleInitializeEpochContext.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C01C2EA0 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 */

__int64 __fastcall TcpBeginTcbSend(
        __int64 a1,
        __int128 *a2,
        unsigned int a3,
        char a4,
        __int64 a5,
        unsigned __int8 *a6,
        unsigned int a7,
        unsigned int a8,
        _BYTE *a9,
        __int64 a10)
{
  _BYTE *v11; // rsi
  char v12; // r11
  __int64 v14; // r15
  int v15; // edx
  KSPIN_LOCK v16; // rbx
  KSPIN_LOCK *v17; // rsi
  LARGE_INTEGER v18; // rax
  LARGE_INTEGER v19; // r10
  LARGE_INTEGER v20; // r9
  unsigned __int64 QuadPart_high; // rax
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // rax
  KSPIN_LOCK v28; // rcx
  __int64 v29; // rdx
  unsigned __int16 v30; // ax
  KSPIN_LOCK v31; // rbx
  char v32; // al
  char v33; // r8
  int v34; // edx
  unsigned __int8 v35; // si
  unsigned int v36; // r12d
  unsigned int v37; // r12d
  __int16 v38; // ax
  int v39; // edx
  int v40; // ecx
  __int16 v41; // cx
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // r13
  int v45; // ecx
  __int64 v46; // rax
  __int64 v47; // r8
  __int64 *v48; // r9
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r11
  __int64 v52; // r9
  __int64 v53; // rax
  KSPIN_LOCK *v54; // rax
  __int64 v55; // rcx
  __int16 v56; // r10
  unsigned int v57; // edx
  __int64 v58; // rax
  _QWORD *v59; // rax
  __int64 v60; // rcx
  __int16 v61; // ax
  __int64 *v62; // rsi
  __int64 v63; // rdx
  unsigned int v64; // ecx
  unsigned int v65; // esi
  unsigned int v66; // esi
  int v67; // r15d
  _DWORD *v68; // r8
  unsigned int v69; // r9d
  int v70; // edx
  unsigned __int64 v71; // rdx
  char *v72; // rsi
  PSLIST_ENTRY v73; // r12
  __int64 v74; // rdx
  __int64 (__fastcall *v75)(__int64, __int64, __int64, char *); // rax
  __int64 v76; // r8
  __int64 v77; // rcx
  __int64 v78; // rdx
  _SLIST_ENTRY *v79; // rsi
  unsigned int v80; // eax
  __int64 v81; // rax
  unsigned __int64 v82; // rdx
  BOOLEAN v83; // r8
  _SLIST_ENTRY *v84; // rcx
  int v85; // edx
  unsigned int v86; // ecx
  __int16 v87; // dx
  int v88; // eax
  int v90; // ecx
  unsigned __int64 v91; // rax
  unsigned int v92; // r9d
  unsigned int v93; // r10d
  unsigned int v94; // r8d
  unsigned int v95; // ecx
  unsigned int v96; // ecx
  __int64 v97; // rax
  _QWORD *v98; // rdx
  __int64 *v99; // r9
  __int64 v100; // r10
  __int64 v101; // rcx
  _QWORD *v102; // rcx
  __int64 v103; // r8
  __int64 v104; // rax
  _QWORD *v105; // rax
  int v106; // ecx
  __int64 v107; // rdx
  char v108; // cl
  __int16 v109; // ax
  __int64 v110; // rax
  __int64 v111; // rcx
  unsigned int v112; // r8d
  signed int v113; // ecx
  unsigned int v114; // ecx
  bool v115; // r10
  bool v116; // cl
  char v117; // al
  char v118; // r9
  char v119; // dl
  __int64 v120; // r8
  __int64 v121; // rcx
  int v122; // ecx
  unsigned int v123; // r8d
  int v124; // r8d
  int v125; // r9d
  unsigned int v126; // r8d
  __int16 v127; // ax
  __int64 v128; // r9
  int v129; // edx
  int v130; // eax
  int v131; // ecx
  int v132; // r10d
  int v133; // r8d
  __int64 v134; // rdx
  __int64 v135; // rcx
  int v136; // r9d
  __int64 v137; // rax
  __int64 v138; // r8
  int v139; // r10d
  int v140; // eax
  int v141; // edx
  int v142; // edx
  PDEVICE_OBJECT v143; // rcx
  __int64 NetBufferMdlAndData; // rax
  unsigned int v145; // r10d
  unsigned int v146; // ecx
  _DWORD *v147; // r10
  int v148; // r11d
  int v149; // edx
  int v150; // r9d
  int v151; // eax
  unsigned int v152; // ecx
  unsigned int v153; // edx
  unsigned int v154; // ecx
  unsigned int v155; // eax
  int v156; // eax
  unsigned int v157; // edx
  unsigned int *v158; // r8
  __int64 v159; // rax
  unsigned int v160; // ecx
  __int64 v161; // rdx
  unsigned int *v162; // rdx
  char v163; // al
  signed __int32 *v164; // roff
  signed __int32 v165; // eax
  signed __int32 v166; // ett
  __int64 v167; // rdx
  int TimerTcb; // eax
  __int64 v169; // r9
  __int16 v170; // ax
  unsigned __int16 v171; // dx
  __int64 v172; // rcx
  int v173; // eax
  bool v174; // sf
  char IsPktTaggingEnabled; // al
  __int64 v176; // rax
  __int64 v177; // r8
  __int64 v178; // rdx
  __int64 *v179; // rcx
  __int64 *v180; // rcx
  int v181; // eax
  char v182; // al
  __int64 v183; // rax
  int v184; // r10d
  int v185; // r11d
  __int128 v186; // xmm0
  __int128 v187; // xmm1
  __int64 v188; // rax
  __int64 v189; // rdx
  __int64 v190; // rdx
  __int64 v191; // r8
  __int64 v192; // rax
  __int64 v193; // r8
  __int64 v194; // rdx
  int v195; // eax
  int v196; // ecx
  int v197; // eax
  unsigned int v198; // ecx
  int v199; // [rsp+30h] [rbp-218h]
  int v200; // [rsp+30h] [rbp-218h]
  char v201; // [rsp+38h] [rbp-210h]
  int v202; // [rsp+38h] [rbp-210h]
  unsigned int v204; // [rsp+64h] [rbp-1E4h]
  unsigned int v205; // [rsp+64h] [rbp-1E4h]
  char v206; // [rsp+68h] [rbp-1E0h] BYREF
  char v207[7]; // [rsp+69h] [rbp-1DFh] BYREF
  __int64 v208; // [rsp+70h] [rbp-1D8h]
  __int64 v209; // [rsp+78h] [rbp-1D0h]
  int v210; // [rsp+80h] [rbp-1C8h]
  __int64 *v211; // [rsp+88h] [rbp-1C0h]
  __int64 v212; // [rsp+90h] [rbp-1B8h]
  unsigned int v213; // [rsp+98h] [rbp-1B0h] BYREF
  __int64 v214; // [rsp+A0h] [rbp-1A8h]
  __int64 v215; // [rsp+A8h] [rbp-1A0h]
  unsigned int v216; // [rsp+B0h] [rbp-198h] BYREF
  unsigned int v217; // [rsp+B4h] [rbp-194h] BYREF
  unsigned int v218; // [rsp+B8h] [rbp-190h]
  unsigned int v219; // [rsp+BCh] [rbp-18Ch]
  _QWORD *v220; // [rsp+C0h] [rbp-188h]
  __int64 v221; // [rsp+C8h] [rbp-180h]
  __int64 v222; // [rsp+D0h] [rbp-178h] BYREF
  unsigned int v223; // [rsp+D8h] [rbp-170h]
  _QWORD *v224; // [rsp+E0h] [rbp-168h]
  __int64 v225; // [rsp+E8h] [rbp-160h]
  unsigned __int8 *v226; // [rsp+F0h] [rbp-158h] BYREF
  int v227; // [rsp+F8h] [rbp-150h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+100h] [rbp-148h] BYREF
  __int128 v229; // [rsp+108h] [rbp-140h] BYREF
  __int128 v230; // [rsp+118h] [rbp-130h]
  int v231; // [rsp+128h] [rbp-120h]
  __int64 v232; // [rsp+130h] [rbp-118h] BYREF
  struct _KLOCK_QUEUE_HANDLE v233; // [rsp+138h] [rbp-110h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+150h] [rbp-F8h] BYREF
  _OWORD v235[2]; // [rsp+168h] [rbp-E0h] BYREF
  __int64 v236; // [rsp+188h] [rbp-C0h]
  __int64 v237[2]; // [rsp+190h] [rbp-B8h] BYREF
  __int64 v238[2]; // [rsp+1A0h] [rbp-A8h] BYREF
  __int128 v239; // [rsp+1B0h] [rbp-98h] BYREF
  __int128 v240; // [rsp+1C0h] [rbp-88h] BYREF
  __int128 v241; // [rsp+1D0h] [rbp-78h] BYREF
  _QWORD v242[2]; // [rsp+1E0h] [rbp-68h] BYREF
  _QWORD v243[2]; // [rsp+1F0h] [rbp-58h] BYREF

  v11 = a9;
  v221 = a5;
  v12 = a4;
  v226 = a6;
  v238[0] = a10;
  v231 = 0;
  LOWORD(v227) = *(_WORD *)(a1 + 120) >> 2;
  v218 = a7;
  v14 = a3;
  v15 = *((_DWORD *)qword_1C0219AC8 + 16 * (unsigned __int64)a7);
  v237[0] = (__int64)a9;
  v215 = 0LL;
  v229 = 0LL;
  v230 = 0LL;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v16 = MEMORY[0xFFFFF78000000008];
    v17 = &TimerTable[51 * a7];
    if ( !v15 || MEMORY[0xFFFFF78000000008] != v17[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v18 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v19 = PerformanceFrequency;
      v20 = v18;
      QuadPart_high = HIDWORD(v18.QuadPart);
      v22 = 1000000 * QuadPart_high;
      if ( PerformanceFrequency.QuadPart == 10000000 )
      {
        v23 = v22 / 0x989680;
        v24 = v22 % 0x989680;
      }
      else
      {
        v24 = v22 % PerformanceFrequency.QuadPart;
        v23 = 1000000 * QuadPart_high / PerformanceFrequency.QuadPart;
      }
      v25 = v23 << 32;
      v26 = 1000000LL * v20.LowPart + (v24 << 32);
      if ( PerformanceFrequency.QuadPart == 10000000 )
        v27 = v26 / 0x989680;
      else
        v27 = v26 / PerformanceFrequency.QuadPart;
      v28 = v27 + v25;
      if ( v17 )
      {
        v29 = *((unsigned __int16 *)v17 + 16);
        v30 = v29 - 1;
        if ( !(_WORD)v29 )
          v30 = 2;
        if ( (__int64)(v17[v30 + 5] - v20.QuadPart) > 0 )
          v17[v29 + 5] = v17[v30 + 5];
        else
          v17[v29 + 5] = v20.QuadPart;
        if ( (__int64)(v17[v30 + 11] - v28) > 0 )
        {
          v17[v29 + 11] = v17[v30 + 11];
          v28 = v17[v30 + 11];
        }
        else
        {
          v17[v29 + 11] = v28;
        }
        v17[v29 + 8] = v19.QuadPart;
        v17[v29 + 14] = v16;
        *((_WORD *)v17 + 16) = (unsigned __int16)(*((_WORD *)v17 + 16) + 1) % 3u;
      }
      v12 = a4;
      v17[2] = v28;
      v17[3] = v16;
    }
    v31 = v17[2];
    v11 = (_BYTE *)v237[0];
  }
  else
  {
    v156 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    v12 = a4;
    LODWORD(v31) = v156;
  }
  if ( !a2 )
  {
    a2 = &v229;
    LODWORD(v229) = *(_DWORD *)(a1 + 128);
    *((_QWORD *)&v229 + 1) = *(_QWORD *)(a1 + 368);
    if ( *((_QWORD *)&v229 + 1) )
    {
      v230 = *(_OWORD *)(a1 + 376);
      v231 = *(_DWORD *)(a1 + 392);
    }
  }
  v223 = *(_DWORD *)a2;
  v32 = *(_BYTE *)(a1 + 697);
  v33 = v32 & 4;
  if ( (v12 & 2) != 0 )
  {
    v115 = (v32 & 1) != 0;
    v116 = (v32 & 0x10) != 0;
    if ( (*(_BYTE *)(a1 + 699) & 2) != 0 )
      v117 = 24;
    else
      v117 = 20;
    if ( v116 )
      v117 += 4;
    v118 = v117 + 2;
    if ( v115 == (v33 != 0) )
      v118 = v117;
    if ( v115 )
      v118 += 2;
    v119 = v118 + 10;
    if ( !v33 )
      v119 = v118;
    if ( v11 )
      v119 += *v11 + 2;
    v37 = *(_DWORD *)(a1 + 448);
    v35 = (v119 & 1) + v119 + (((v119 & 1) + v119) & 2);
  }
  else
  {
    v34 = *(_DWORD *)(a1 + 116);
    v35 = 32;
    if ( !v33 )
      v35 = 20;
    if ( (v34 & 0x800) != 0 )
    {
      v110 = *(_QWORD *)(a1 + 560);
      if ( v110 )
        v111 = *(_QWORD *)(v110 + 24);
      else
        LODWORD(v111) = 0;
      v36 = *(_DWORD *)(a1 + 448);
      v112 = *(_DWORD *)(a1 + 664) - *(_DWORD *)(a1 + 480) - v111;
      v113 = *(_DWORD *)(a1 + 164);
      if ( *(_DWORD *)(a1 + 664) >> 1 < (unsigned int)v113 )
        v113 = *(_DWORD *)(a1 + 664) >> 1;
      if ( (int)(v112 - v36) >= v113 )
      {
        *(_DWORD *)(a1 + 448) = v112;
        v36 = v112;
      }
      *(_DWORD *)(a1 + 116) = v34 & 0xFFFFF7FF;
    }
    else
    {
      v36 = *(_DWORD *)(a1 + 448);
    }
    if ( (*(_BYTE *)(a1 + 703) & 1) != 0 )
    {
      v147 = *(_DWORD **)(a1 + 264);
      v148 = *(unsigned __int16 *)(a1 + 162);
      LODWORD(v208) = v36;
      v149 = v147[23];
      v150 = v147[27];
      v36 = 2 * v148;
      v151 = v147[28] - v149;
      v152 = v149 + v150;
      v153 = v208;
      if ( v152 <= v147[28] )
        v150 = v151;
      v147[28] = v150;
      v154 = v147[28];
      v155 = v154;
      v147[23] = 0;
      if ( v36 > v154 )
        v155 = 2 * v148;
      if ( v155 >= v153 )
      {
        v36 = v153;
      }
      else if ( v36 <= v154 )
      {
        v36 = v154;
      }
      v12 = a4;
      *(_DWORD *)(a1 + 448) = v36;
    }
    v37 = v36 >> *(_BYTE *)(a1 + 709);
  }
  *v226 = v35;
  if ( v37 > 0xFFFF )
    LOWORD(v37) = -1;
  v38 = 2;
  if ( v35 == 20 )
    v38 = 0;
  *(_WORD *)v221 = v38;
  if ( (_DWORD)v14 )
  {
    if ( (*(_WORD *)(a1 + 120) & 0xC000) == 0x4000 )
    {
      *(_DWORD *)(a1 + 884) += v14;
      if ( (*(_BYTE *)(a1 + 702) & 0x20) != 0 )
        *(_DWORD *)(a1 + 908) += v14;
    }
    *(_QWORD *)(a1 + 272) += v14;
    v39 = *(_DWORD *)a2;
    v40 = *(_DWORD *)(a1 + 132);
    if ( *(_DWORD *)a2 - v40 < 0 )
    {
      v124 = *(_DWORD *)(a1 + 132);
      v125 = *(_DWORD *)a2;
      if ( (*(_BYTE *)(a1 + 697) & 4) == 0 && dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) )
      {
        v239 = 0LL;
        v124 = v40;
        v125 = v39;
        if ( (byte_1C0219082 & 0x40) != 0 )
        {
          v239 = (unsigned __int64)a1;
          McTemplateK0pqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SRTT_MEASUREMENT_CANCELLED,
            (unsigned int)&v239,
            a1,
            0,
            0,
            0,
            0);
          v124 = *(_DWORD *)(a1 + 132);
          v125 = *(_DWORD *)a2;
          v12 = a4;
        }
      }
      v126 = v124 - v125;
      if ( (unsigned int)v14 < v126 )
        v126 = v14;
      *(_DWORD *)(a1 + 1104) += v126;
      v39 = *(_DWORD *)a2;
    }
    v41 = *(_WORD *)(a1 + 680);
    if ( v41 )
    {
      if ( (v41 & 8) != 0 )
      {
        v157 = v14 + v39 - *(_DWORD *)(a1 + 124);
        v158 = *(unsigned int **)(*(_QWORD *)(a1 + 832) + 24LL);
        if ( *v158 < v157 )
        {
          *v158 = v157;
          v41 = *(_WORD *)(a1 + 680);
        }
      }
      if ( (v41 & 0x20) != 0 )
      {
        v159 = *(_QWORD *)(a1 + 832);
        v160 = *(_DWORD *)(a1 + 448);
        v161 = *(_QWORD *)(v159 + 40);
        if ( *(_DWORD *)(v161 + 4) > v160 )
        {
          *(_DWORD *)(v161 + 4) = v160;
          v159 = *(_QWORD *)(a1 + 832);
          v160 = *(_DWORD *)(a1 + 448);
        }
        v162 = *(unsigned int **)(v159 + 40);
        if ( *v162 < v160 )
        {
          *v162 = v160;
          v159 = *(_QWORD *)(a1 + 832);
          v160 = *(_DWORD *)(a1 + 448);
        }
        *(_DWORD *)(*(_QWORD *)(v159 + 40) + 44LL) = v160;
      }
    }
  }
  if ( byte_1C0219082 < 0 && dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) )
  {
    v242[1] = 0LL;
    v242[0] = a1;
    v163 = TcpComputeRtoTcb(a1);
    McTemplateK0pqqqqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      *(_DWORD *)(a1 + 616) >> 3,
      (unsigned int)v242,
      a1,
      *(_DWORD *)(a1 + 192),
      *(_DWORD *)(a1 + 148),
      v14,
      *(_DWORD *)a2,
      *(_DWORD *)(a1 + 616) >> 3,
      *(_DWORD *)(a1 + 620) >> 2,
      v163,
      *(_DWORD *)(a1 + 448));
    v12 = a4;
  }
  v42 = *(_QWORD *)(a1 + 16);
  v43 = *(_DWORD *)(a1 + 712);
  v222 = 0LL;
  v44 = *(_QWORD *)(v42 + 128) + 192LL * a7;
  v211 = &v222;
  if ( (v43 & 2) != 0 )
  {
LABEL_37:
    v45 = *(_DWORD *)(a1 + 712);
    if ( (v45 & 4) == 0 && *(_DWORD *)(a1 + 164) + 1 <= (unsigned int)v14 && a2 == &v229 )
    {
      if ( (*(_BYTE *)(a1 + 702) & 0x40) != 0 )
      {
        if ( !*(_DWORD *)(a1 + 1004) )
        {
LABEL_121:
          if ( (v12 & 0xFE) == 0x10
            && (*(_DWORD *)(a1 + 116) & 0x1000) == 0
            && *(_QWORD *)(a1 + 824)
            && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 158LL)
            && *(int *)(a1 + 108) >= 4 )
          {
            v207[0] = 0;
            v213 = 0;
            v217 = 0;
            v206 = 0;
            v216 = 0;
            *(_DWORD *)(a1 + 712) = v45 | 2;
            if ( (int)OlmQuerySegmentationOffloadSupport(
                        a1,
                        (unsigned int)&v216,
                        (unsigned int)&v213,
                        (unsigned int)&v217,
                        (__int64)&v206,
                        (__int64)v207) < 0
              || v216 <= 1
              && ((*(_BYTE *)(a1 + 697) & 4) != 0 && !v206
               || (*(_DWORD *)(a1 + 712) & 0x20000) != 0 && !v207[0]
               || *(_WORD *)(a1 + 716) > 0x80u) )
            {
              *(_DWORD *)(a1 + 712) &= ~2u;
            }
            else
            {
              v92 = v217;
              v93 = *(_DWORD *)(a1 + 344) + *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 128);
              LODWORD(v208) = v93;
              v219 = *(_DWORD *)(a1 + 164) * (v217 - 1) + 1;
              if ( (unsigned int)v14 >= v219 )
              {
                LODWORD(v209) = v215;
                while ( 1 )
                {
                  v94 = *(_DWORD *)(a1 + 164);
                  if ( (unsigned int)v14 > v213 )
                  {
                    if ( v94 == 1460 )
                      v114 = v213 / 0x5B4;
                    else
                      v114 = v213 / v94;
                    v205 = v114;
                    if ( v114 > 0x4000 )
                    {
                      v114 = 0x4000;
                      v205 = 0x4000;
                    }
                    v210 = v94 * v114;
                  }
                  else
                  {
                    v95 = v14 + v94 - 1;
                    if ( v94 == 1460 )
                      v96 = v95 / 0x5B4;
                    else
                      v96 = v95 / v94;
                    v205 = v96;
                    if ( (unsigned int)v14 < v93 && (*(_DWORD *)(a1 + 116) & 0x80000) == 0 )
                    {
                      v132 = v14 - v94 * v96;
                      if ( v132 < 0 )
                        v132 += v94;
                      if ( v132 )
                      {
                        v133 = *(_DWORD *)(a1 + 152);
                        v134 = (unsigned int)(v133 >> 31);
                        if ( v132 < v133 / 2 )
                        {
                          v135 = v96 - 1;
                          v205 = v135;
                          if ( (unsigned int)v135 < v92 )
                            goto LABEL_39;
                          LODWORD(v14) = v14 - v132;
                          if ( *(int *)(a1 + 108) >= 4 )
                          {
                            *(_DWORD *)(a1 + 712) |= 0x40u;
                            if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) )
                            {
                              v240 = 0LL;
                              if ( (byte_1C0219083 & 2) != 0 )
                              {
                                v167 = *(_QWORD *)(a1 + 16);
                                v201 = *(_DWORD *)(a1 + 192);
                                v199 = *(_DWORD *)(a1 + 344);
                                v240 = (unsigned __int64)a1;
                                McTemplateK0pqpqqp_EtwWriteTransfer(
                                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                  (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
                                  (unsigned int)&v240,
                                  a1,
                                  *(_DWORD *)(v167 + 176),
                                  v14,
                                  v199,
                                  v201,
                                  v133);
                              }
                            }
                            v136 = *(_DWORD *)(a1 + 1168);
                            if ( !v136
                              || (TimerTcb = TcpQueryTimerTcb(a1, 129LL, a8),
                                  v135 = *(_QWORD *)(a1 + 16),
                                  TimerTcb > *(_DWORD *)(v135 + 176)) )
                            {
                              v137 = *(_QWORD *)(a1 + 16);
                              v138 = *(_QWORD *)(a1 + 56);
                              v225 = v138;
                              memset(&LockHandle, 0, sizeof(LockHandle));
                              v139 = *(_DWORD *)(v137 + 176);
                              LODWORD(v137) = *(_DWORD *)(a1 + 116);
                              v210 = v139;
                              if ( (v137 & 8) == 0 )
                              {
                                MicrosoftTelemetryAssertTriggeredNoArgsKM(v135, v134);
                                v136 = *(_DWORD *)(a1 + 1168);
                                v138 = v225;
                                v139 = v210;
                              }
                              v140 = v139 + a8;
                              if ( v139 + a8 != v136 )
                              {
                                if ( !v140 )
                                  v140 = 1;
                                *(_DWORD *)(a1 + 1168) = v140;
                                v141 = *(_DWORD *)(a1 + 1160);
                                if ( !v141 || v140 - v141 < 0 )
                                {
                                  v212 = TcpGetAndWriteLockPartitionAtDpcLevel(v138, &LockHandle);
                                  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v212 + 64)) )
                                    RtlResumeTimerWheel(*(_QWORD *)(v212 + 64), a8);
                                  if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(
                                                          *(_QWORD *)(v212 + 64),
                                                          a1 + 1144) )
                                    TcpPartitionUpdateNextExpirationTick(v212, *(unsigned int *)(a1 + 1160));
                                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                                  LOBYTE(v139) = v210;
                                }
                              }
                              if ( (byte_1C0219082 & 8) != 0 )
                              {
                                v169 = 51LL * v218;
                                v170 = TimerTable[v169 + 4];
                                v171 = v170 - 1;
                                if ( !v170 )
                                  v171 = 2;
                                if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) )
                                {
                                  v243[1] = 0LL;
                                  v243[0] = a1;
                                  McTemplateK0pqqqxxii_EtwWriteTransfer(
                                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                    51 * v218 + v171,
                                    (unsigned int)v243,
                                    a1,
                                    7,
                                    v139,
                                    v218,
                                    TimerTable[v169 + 3],
                                    TimerTable[v169 + 2],
                                    TimerTable[51 * v218 + 5 + v171],
                                    TimerTable[51 * v218 + 8 + v171]);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v210 = v14;
                  }
                  v97 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                          TcpSendNetBufferListPool,
                          260LL,
                          v35,
                          24LL,
                          TcpTcbSendDatagramsComplete,
                          0LL);
                  v99 = v211;
                  *v211 = v97;
                  if ( !v97 )
                    goto LABEL_39;
                  v100 = *(unsigned __int16 *)(*(_QWORD *)(v97 + 16) + 10LL) + *(_QWORD *)(v97 + 16) + 16LL;
                  v214 = v100;
                  *(_QWORD *)v100 = a1;
                  v101 = *((_QWORD *)a2 + 1);
                  *(_QWORD *)(v100 + 8) = v101;
                  *(_DWORD *)(v100 + 16) = 1;
                  *(_DWORD *)(v101 + 92) = *(_DWORD *)a2;
                  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a2 + 1) + 40LL));
                  v224 = (_QWORD *)*v99;
                  v102 = v224;
                  v103 = v224[1];
                  v224[26] = *(unsigned int *)(a1 + 56);
                  v104 = *(_QWORD *)(a1 + 808);
                  v212 = v103;
                  v225 = v104;
                  if ( v104 )
                  {
                    v220 = 0LL;
                    if ( *(_QWORD *)(v104 + 656) )
                    {
                      RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v104 + 632));
                      v172 = v225;
                      v98 = *(_QWORD **)(v225 + 656);
                      if ( v98 )
                      {
                        if ( (*(_DWORD *)(v225 + 648) & 0x20) != 0 )
                        {
                          v105 = v220;
                        }
                        else
                        {
                          if ( v98[1] )
                            v98 += 2;
                          v220 = (_QWORD *)*v98;
                          v173 = EQoSReferenceQoSFlow(v220);
                          v172 = v225;
                          v174 = v173 < 0;
                          v105 = v220;
                          if ( v174 )
                            v105 = 0LL;
                        }
                        _InterlockedDecrement((volatile signed __int32 *)(v172 + 640));
                      }
                      else
                      {
                        _InterlockedDecrement((volatile signed __int32 *)(v225 + 640));
                        v105 = 0LL;
                      }
                      v99 = v211;
                      v103 = v212;
                      LODWORD(v100) = v214;
                      v102 = v224;
                    }
                    else
                    {
                      v105 = 0LL;
                    }
                  }
                  else
                  {
                    v105 = 0LL;
                  }
                  v102[21] = v105;
                  if ( *(_QWORD *)(a1 + 1096) )
                  {
                    IsPktTaggingEnabled = NetioNrtIsPktTaggingEnabled(v102, v98, v103, v99);
                    LODWORD(v100) = v214;
                    LODWORD(v103) = v212;
                    v99 = v211;
                    if ( IsPktTaggingEnabled )
                      v224[35] = *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 88LL);
                  }
                  if ( (*(_DWORD *)(a1 + 712) & 2) != 0 )
                  {
                    v106 = *(_DWORD *)(a1 + 164) & 0xFFFFF | v209 & 0xBFF00000 | ((v216 & 1) << 30);
                    LODWORD(v209) = v106;
                    LODWORD(v215) = v106;
                    if ( v216 <= 1 )
                    {
                      LODWORD(v209) = v106 & 0xC00FFFFF;
                      LODWORD(v215) = v106 & 0xC00FFFFF;
                    }
                    *(_QWORD *)(*v99 + 160) = v215;
                  }
                  if ( (int)TcpSegmentTcbSend(
                              a1,
                              v100,
                              (_DWORD)a2,
                              v103,
                              v210,
                              v37,
                              *(_WORD *)(a1 + 170),
                              v35,
                              a4,
                              a8,
                              0LL) < 0 )
                    break;
                  if ( Microsoft_Windows_Networking_CorrelationEnabled )
                  {
                    v176 = TcpFindAndTransferActivityIDForSend(v214);
                    if ( v176 )
                    {
                      v177 = 19LL;
                      v178 = v176;
                    }
                    else
                    {
                      v177 = 20LL;
                      v178 = a1;
                    }
                    TcpipTransferActivityIDToNBL(*v211, v178, v177);
                  }
                  *(_QWORD *)(v44 + 48) += v205;
                  v108 = v210;
                  LODWORD(v14) = v14 - v210;
                  v93 = v208 - v210;
                  v211 = (__int64 *)*v211;
                  LODWORD(v208) = v208 - v210;
                  *(_WORD *)v221 |= 1u;
                  v109 = *(_WORD *)(a1 + 680);
                  if ( v109 && (v109 & 1) != 0 )
                  {
                    ++*(_QWORD *)(**(_QWORD **)(a1 + 832) + 16LL);
                    v108 = v210;
                  }
                  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) )
                  {
                    v241 = 0LL;
                    if ( (byte_1C0219082 & 0x40) != 0 )
                    {
                      v241 = (unsigned __int64)a1;
                      McTemplateK0pqq_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_LSO,
                        (unsigned int)&v241,
                        a1,
                        v108,
                        v93);
                      v93 = v208;
                    }
                  }
                  if ( (unsigned int)v14 < v219 )
                    goto LABEL_39;
                  v92 = v217;
                }
                v179 = v211;
                LOBYTE(v107) = 1;
                *(_QWORD *)(*v211 + 112) = 305419896LL;
                NetioDereferenceNetBufferList(*v179, v107);
                *v211 = 0LL;
              }
            }
          }
          goto LABEL_39;
        }
      }
      else if ( !*(_QWORD *)(a1 + 864) )
      {
        goto LABEL_121;
      }
    }
    goto LABEL_39;
  }
  v127 = *(_WORD *)(v42 + 24);
  v128 = *(_QWORD *)(a1 + 808);
  v212 = v128;
  if ( v127 == 2 )
  {
    v129 = 0;
  }
  else
  {
    if ( v127 != 23 )
      goto LABEL_39;
    v129 = 41;
  }
  if ( v128 )
  {
    if ( *(_DWORD *)(v128 + 40) == 6 )
    {
      v130 = *(_DWORD *)(v128 + 48);
      if ( (v130 & 0x10) == 0 )
      {
        v131 = 2;
        if ( v129 )
          LOWORD(v131) = 23;
        LODWORD(v208) = v131;
        if ( (v130 & 0x1000) == 0 )
        {
          memset(&v233, 0, sizeof(v233));
          AleAcquireEndpointLockEx((PKSPIN_LOCK)v128, &v233);
          v164 = (signed __int32 *)(v212 + 48);
          _m_prefetchw((const void *)(v212 + 48));
          v165 = *v164;
          do
          {
            v166 = v165;
            v165 = _InterlockedCompareExchange((volatile signed __int32 *)(v212 + 48), v165 | 0x1000, v165);
          }
          while ( v166 != v165 );
          if ( (v165 & 0x1000) == 0 )
            WfpAleInitializeEpochContext((unsigned __int16)v208, 6, 0, 0, 0, v212 + 360);
          AleReleaseEndpointLock(v212, &v233);
          v128 = v212;
          v12 = a4;
        }
        if ( (*(_DWORD *)(v128 + 200) & 0x800) != 0 )
        {
          if ( (*(_BYTE *)(v128 + 428) & 8) == 0 )
            goto LABEL_39;
        }
        else if ( !gIPSecNumIPsecLsoOffloadIf || (*(_BYTE *)(v128 + 428) & 6) != 6 )
        {
          goto LABEL_39;
        }
        goto LABEL_37;
      }
    }
  }
LABEL_39:
  if ( !(_DWORD)v14 && v222
    || (v232 = 0LL,
        v219 = v35,
        v46 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                TcpSendNetBufferListPool,
                260LL,
                v35,
                24LL,
                TcpTcbSendDatagramsComplete,
                0LL),
        v48 = v211,
        (*v211 = v46) == 0) )
  {
LABEL_117:
    v51 = 0LL;
    goto LABEL_70;
  }
  v49 = *(unsigned __int16 *)(*(_QWORD *)(v46 + 16) + 10LL) + *(_QWORD *)(v46 + 16) + 16LL;
  v215 = v49;
  *(_QWORD *)v49 = a1;
  if ( (_DWORD)v14 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a2 + 1) + 40LL));
    v50 = *((_QWORD *)a2 + 1);
    v51 = 0LL;
    *(_QWORD *)(v49 + 8) = v50;
    *(_DWORD *)(v49 + 16) = 1;
    *(_DWORD *)(v50 + 92) = *(_DWORD *)a2;
  }
  else
  {
    v51 = 0LL;
    *(_QWORD *)(v49 + 8) = 0LL;
    *(_DWORD *)(v49 + 16) = 0;
  }
  v220 = (_QWORD *)*v48;
  v52 = v220[1];
  v220[26] = *(unsigned int *)(a1 + 56);
  v53 = *(_QWORD *)(a1 + 808);
  v208 = v52;
  if ( v53 )
  {
    v54 = (KSPIN_LOCK *)(v53 + 632);
    v214 = 0LL;
    v221 = (__int64)v54;
    if ( v54[3] )
    {
      RtlAcquireReadLockAtDpcLevel(v54);
      v49 = v221;
      v180 = *(__int64 **)(v221 + 24);
      if ( v180 )
      {
        if ( (*(_DWORD *)(v221 + 16) & 0x20) != 0 )
        {
          v55 = v214;
          v51 = 0LL;
        }
        else
        {
          if ( v180[1] )
            v180 += 2;
          v214 = *v180;
          v181 = EQoSReferenceQoSFlow(v214);
          v55 = v214;
          v49 = v221;
          v51 = 0LL;
          if ( v181 < 0 )
            v55 = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v49 + 8));
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v221 + 8));
        v51 = 0LL;
        v55 = 0LL;
      }
      v52 = v208;
    }
    else
    {
      v55 = 0LL;
    }
  }
  else
  {
    v55 = 0LL;
  }
  v220[21] = v55;
  if ( *(_QWORD *)(a1 + 1096) )
  {
    v182 = NetioNrtIsPktTaggingEnabled(v55, v49, v47, v52);
    v52 = v208;
    v51 = 0LL;
    if ( v182 )
      v220[35] = *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 88LL);
  }
  v226 = *(unsigned __int8 **)(a1 + 864);
  v209 = *v211 + 8;
  while ( 1 )
  {
    v56 = 1024;
    if ( !(_DWORD)v14 )
    {
      v57 = 0;
      goto LABEL_55;
    }
    v57 = *(_DWORD *)(a1 + 164);
    v204 = v57;
    if ( (unsigned int)v14 >= v57 )
      goto LABEL_56;
    if ( (*(_DWORD *)(a1 + 116) & 0x80000) == 0 )
    {
      if ( *((_QWORD *)a2 + 1) )
        v58 = *((_QWORD *)a2 + 2);
      else
        LODWORD(v58) = 0;
      if ( (unsigned int)v14 < (unsigned int)v58 )
      {
        v146 = *(_DWORD *)(a1 + 152);
        if ( (unsigned int)v14 < v146 >> 1 && a2 == &v229 )
          break;
      }
    }
    v57 = v14;
LABEL_55:
    v204 = v57;
LABEL_56:
    if ( (v226 || (unsigned __int8)TcpHasSackState(a1)) && a2 == &v229 && v57 && (*(_DWORD *)(a1 + 116) & 0x80000) == 0 )
    {
      v145 = *(_DWORD *)a2;
      if ( (*(_BYTE *)(a1 + 702) & 0x40) != 0 )
      {
        if ( (unsigned __int8)TcpSendTrackerIsSegmentFullySacked(a1 + 920, &v232, v145, v57 + v145) )
          goto LABEL_373;
      }
      else
      {
        v183 = TcpLocateTcbSack(a1, v145, &v226, v52);
        if ( v183 && v184 - *(_DWORD *)(v183 + 8) >= 0 && v185 - *(_DWORD *)(v183 + 12) <= 0 )
        {
LABEL_373:
          v186 = *a2;
          v187 = a2[1];
          v221 = *((_QWORD *)a2 + 1);
          v235[0] = v186;
          *(_QWORD *)&v186 = *((_QWORD *)a2 + 4);
          *(_DWORD *)a2 += v204;
          v236 = v186;
          v235[1] = v187;
          TcpLocateTcbSend(a1, v235, a2);
          v188 = v221;
          LODWORD(v14) = v14 - v204;
          if ( v221 != *((_QWORD *)a2 + 1) )
          {
            v189 = v215;
            do
            {
              v188 = *(_QWORD *)v188;
              if ( v188 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v188 + 40));
                ++*(_DWORD *)(v189 + 16);
              }
            }
            while ( v188 != *((_QWORD *)a2 + 1) );
          }
          v60 = v209;
          v52 = v208;
          goto LABEL_65;
        }
      }
      v52 = v208;
      v56 = 1024;
      LOWORD(v51) = 0;
    }
    if ( *(_DWORD *)a2 - *(_DWORD *)(a1 + 132) < 0 )
    {
      ++*(_DWORD *)(v44 + 56);
      if ( (*(_DWORD *)(a1 + 712) & 0x40000) != 0 )
        goto LABEL_62;
      v122 = *(_DWORD *)(a1 + 116);
      if ( (v122 & 0x10000000) == 0 )
        goto LABEL_62;
      v123 = *(_DWORD *)(a1 + 176);
      if ( (int)(v123 - *(_DWORD *)a2) < 0
        || (int)(*(_DWORD *)(a1 + 176) - *(_DWORD *)a2 - v204) > 0
        || v204 >= *(_DWORD *)(a1 + 164) && ((unsigned __int16)v56 & *(_WORD *)(a1 + 120)) == 0 )
      {
        goto LABEL_62;
      }
      *(_DWORD *)(a1 + 116) = v122 & 0xEFFFFFFF;
      v143 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_62;
      }
      v190 = 15LL;
    }
    else
    {
      ++*(_QWORD *)(v44 + 48);
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 16) + 159LL) != 1 )
        goto LABEL_62;
      if ( ((unsigned __int16)v56 & *(_WORD *)(a1 + 120)) != 0 )
        goto LABEL_62;
      if ( v204 != *(_DWORD *)(a1 + 164) )
        goto LABEL_62;
      v142 = *(_DWORD *)(a1 + 116);
      if ( (*(_DWORD *)(a1 + 712) & 0x40020) != 0 || (v142 & 0x10000000) != 0 )
        goto LABEL_62;
      v123 = *(_DWORD *)a2;
      *(_DWORD *)(a1 + 116) = v142 | 0x10000000;
      *(_DWORD *)(a1 + 176) = v123;
      v143 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_62;
      }
      v190 = 16LL;
    }
    WPP_SF_qd(*((_QWORD *)v143 + 3), v190, &WPP_3b207f94c0b9371ba404f350fe27280d_Traceguids, a1, v123);
    v52 = v208;
    LOWORD(v51) = 0;
LABEL_62:
    if ( v209 != *v211 + 8 )
    {
      LOBYTE(v52) = 1;
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(TcpSendNetBufferPool, 260LL, v219, v52);
      v51 = 0LL;
      v208 = NetBufferMdlAndData;
      LODWORD(v52) = NetBufferMdlAndData;
      if ( !NetBufferMdlAndData )
        goto LABEL_277;
    }
    if ( (int)TcpSegmentTcbSend(a1, v215, (_DWORD)a2, v52, v204, v37, v51, v35, a4, a8, v237[0]) < 0 )
      goto LABEL_276;
    v59 = (_QWORD *)v209;
    v52 = v208;
    LODWORD(v14) = v14 - v204;
    v60 = v208;
    v209 = v208;
    *v59 = v208;
    v61 = *(_WORD *)(a1 + 680);
    if ( v61 && (v61 & 1) != 0 )
    {
      ++*(_QWORD *)(**(_QWORD **)(a1 + 832) + 16LL);
      v60 = v52;
    }
LABEL_65:
    v51 = 0LL;
    if ( !(_DWORD)v14 )
      goto LABEL_66;
  }
  if ( *(int *)(a1 + 108) >= 4 )
  {
    *(_DWORD *)(a1 + 712) |= 0x40u;
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219083 & 2) != 0 )
    {
      v191 = *(_QWORD *)(a1 + 16);
      v237[1] = 0LL;
      v202 = *(_DWORD *)(a1 + 192);
      v200 = *(_DWORD *)(a1 + 344);
      v237[0] = a1;
      McTemplateK0pqpqqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
        (unsigned int)v237,
        a1,
        *(_DWORD *)(v191 + 176),
        v14,
        v200,
        v202,
        v146);
    }
    if ( !*(_DWORD *)(a1 + 1168) || (int)TcpQueryTimerTcb(a1, 129LL, a8) > *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL) )
    {
      TcpStartTimerTcbAndTraceInternal(a1, 129, *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL), a8, v218, 7);
LABEL_276:
      v51 = 0LL;
    }
  }
LABEL_277:
  v60 = v209;
LABEL_66:
  v62 = v211;
  v63 = *v211;
  if ( *v211 && v63 + 8 == v60 )
  {
    *(_QWORD *)(v63 + 112) = 305419896LL;
    LOBYTE(v63) = 1;
    NetioDereferenceNetBufferList(*v62, v63);
    v51 = 0LL;
    *v62 = 0LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled && *v62 )
  {
    v192 = TcpFindAndTransferActivityIDForSend(v215);
    if ( v192 )
    {
      v193 = 21LL;
      v194 = v192;
    }
    else
    {
      v193 = 22LL;
      v194 = a1;
    }
    TcpipTransferActivityIDToNBL(*v62, v194, v193);
    goto LABEL_117;
  }
LABEL_70:
  v64 = *(_DWORD *)(a1 + 132) - v223;
  v65 = *(_DWORD *)a2 - v223;
  if ( v64 >= v65 )
    v64 = *(_DWORD *)a2 - v223;
  v66 = v65 - (((unsigned __int8)v227 ^ (unsigned __int8)(*(unsigned __int16 *)(a1 + 120) >> 2)) & 1) - v64;
  if ( v64 )
  {
    v120 = v64 + v223;
    v121 = a1 + 920;
    if ( (*(_BYTE *)(a1 + 702) & 0x40) != 0 )
      TcpSendTrackerMarkTransmits(
        v121,
        v223,
        v120,
        v31,
        v238[0],
        2,
        *(_DWORD *)(a1 + 624),
        v51,
        (*(_WORD *)(a1 + 120) & 0xC000) == 0x8000);
    else
      TcpTimelineMarkRexmit(v121, v223, v120);
  }
  if ( v66 )
  {
    v67 = *(_DWORD *)(a1 + 132);
    if ( (*(_BYTE *)(a1 + 702) & 0x40) != 0 )
    {
      v68 = *(_DWORD **)(a1 + 960);
      v69 = v67 + v66;
      v213 = v67 + v66;
      if ( v68 )
      {
        v70 = v68[2];
        if ( (v70 & 6) == 0 && (v70 & 1) == 0 && (v70 & 0xFFFFFFF8) == 8 && (unsigned int)(v31 - v68[3]) < 0x3E8 )
        {
          v68[1] = v69;
          goto LABEL_88;
        }
      }
      v71 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
      v72 = (char *)SendTrackerTransmitLookaside + v71 + 64;
      if ( !v72[112] )
        PplpLazyInitializeLookasideList(
          (__int64)SendTrackerTransmitLookaside,
          (__int64)SendTrackerTransmitLookaside + v71 + 64);
      ++*((_DWORD *)v72 + 5);
      v73 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v72);
      if ( v73
        || (v74 = *((unsigned int *)v72 + 11),
            v75 = (__int64 (__fastcall *)(__int64, __int64, __int64, char *))*((_QWORD *)v72 + 6),
            v76 = *((unsigned int *)v72 + 10),
            v77 = *((unsigned int *)v72 + 9),
            ++*((_DWORD *)v72 + 6),
            (v73 = (PSLIST_ENTRY)v75(v77, v74, v76, v72)) != 0LL) )
      {
        v79 = (PSLIST_ENTRY)((char *)v73 + 40);
        *((_DWORD *)&v73->Next + 2) = 0;
        v73[1].Next = 0LL;
        *((_QWORD *)&v73[1].Next + 1) = 0LL;
        v73[2].Next = 0LL;
        v73[3].Next = 0LL;
        v80 = v213;
        v73[3].Next = (PSLIST_ENTRY)((char *)v73 + 40);
        *((_QWORD *)&v73[2].Next + 1) = (char *)v73 + 40;
        LODWORD(v73->Next) = v67;
        HIDWORD(v73->Next) = v80;
        *((_DWORD *)&v73->Next + 3) = v31;
        *((_DWORD *)&v73->Next + 2) = 8;
        v81 = *(_QWORD *)(a1 + 976);
        v82 = *(_QWORD *)(a1 + 968);
        if ( (v81 & 1) != 0 )
        {
          if ( !v82 )
          {
            v82 = 0LL;
            v83 = 0;
            goto LABEL_86;
          }
          v82 ^= a1 + 968;
        }
        v83 = 0;
        v90 = v81 & 1;
        if ( v82 )
        {
          while ( 1 )
          {
            if ( v67 - *(_DWORD *)(v82 - 16) < 0 )
            {
              v91 = *(_QWORD *)v82;
              if ( v90 )
              {
                if ( !v91 )
                  break;
                v91 ^= v82;
              }
              if ( !v91 )
                break;
            }
            else
            {
              v91 = *(_QWORD *)(v82 + 8);
              if ( v90 )
              {
                if ( !v91 )
                  goto LABEL_169;
                v91 ^= v82;
              }
              if ( !v91 )
              {
LABEL_169:
                v83 = 1;
                break;
              }
            }
            v82 = v91;
          }
        }
LABEL_86:
        RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 968), (PRTL_BALANCED_NODE)v82, v83, (PRTL_BALANCED_NODE)&v73[1]);
        v84 = *(_SLIST_ENTRY **)(a1 + 992);
        if ( v84->Next != (_SLIST_ENTRY *)(a1 + 984) )
          __fastfail(3u);
        v69 = v213;
        v79->Next = (_SLIST_ENTRY *)(a1 + 984);
        v73[3].Next = v84;
        v84->Next = v79;
        *(_QWORD *)(a1 + 992) = v79;
        *(_QWORD *)(a1 + 960) = v73;
LABEL_88:
        v85 = *(_DWORD *)(a1 + 1000) + v69 - v67;
        *(_DWORD *)(a1 + 1000) = v85;
        if ( dword_1C02117B4 && (byte_1C0219082 & 0x40) != 0 )
        {
          v238[0] = a1 + 920;
          v238[1] = 0LL;
          McTemplateK0pqqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SEND_TRACKER_SEND,
            (unsigned int)v238,
            a1,
            v67,
            v69,
            v31,
            *(_DWORD *)(a1 + 1004),
            v85);
        }
      }
      else if ( v222 )
      {
        LOBYTE(v78) = 1;
        NetioDereferenceNetBufferListChain(v222, v78);
        v222 = 0LL;
        *(_DWORD *)a2 = v223;
      }
    }
    else
    {
      TcpTimelineWrite(a1 + 920, v67, v31, 0, *(_DWORD *)(a1 + 624));
    }
  }
  v86 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 - *(_DWORD *)(a1 + 132) > 0 )
  {
    if ( (*(_BYTE *)(a1 + 697) & 4) == 0 )
    {
      v87 = *(_WORD *)(a1 + 120);
      if ( (v87 & 0x1800) == 0x1000 )
      {
        *(_WORD *)(a1 + 120) = v87 | 0x3800;
        if ( *(_DWORD *)(a1 + 1164) )
        {
          v195 = TcpQueryTimerTcb(a1, 0LL, a8);
          v196 = *(_DWORD *)(a1 + 652);
          if ( v195 >= v196 )
            *(_DWORD *)(a1 + 652) = 0;
          else
            *(_DWORD *)(a1 + 652) = v196 - v195;
        }
        v197 = TcpComputeRtoTcbSend(a1);
        v198 = v218;
        *(_DWORD *)(a1 + 652) += v197;
        TcpStartTimerTcbAndTraceInternal(a1, 0, v197, a8, v198, 0);
        v86 = *(_DWORD *)a2;
      }
    }
    *(_DWORD *)(a1 + 132) = v86;
  }
  if ( a2 == &v229 && *(_DWORD *)a2 != *(_DWORD *)(a1 + 128) )
  {
    *(_DWORD *)(a1 + 128) = *(_DWORD *)a2;
    *(_QWORD *)(a1 + 368) = *((_QWORD *)a2 + 1);
    if ( *((_QWORD *)a2 + 1) )
    {
      *(_QWORD *)(a1 + 376) = *((_QWORD *)a2 + 2);
      *(_QWORD *)(a1 + 384) = *((_QWORD *)a2 + 3);
      *(_DWORD *)(a1 + 392) = *((_DWORD *)a2 + 8);
    }
  }
  if ( v222 && (a4 & 0x10) != 0 )
  {
    v88 = *(_DWORD *)(a1 + 432);
    *(_DWORD *)(a1 + 116) &= 0xFFFF5FFF;
    *(_DWORD *)(a1 + 648) = v88;
    *(_BYTE *)(a1 + 168) = 0;
  }
  return v222;
}
