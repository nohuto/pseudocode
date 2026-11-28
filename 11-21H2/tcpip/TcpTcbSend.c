/*
 * XREFs of TcpTcbSend @ 0x1C0027F10
 * Callers:
 *     TcpDeliverInput @ 0x1C001D3D0 (TcpDeliverInput.c)
 *     TcpReceive @ 0x1C001ED40 (TcpReceive.c)
 *     TcpEnqueueTcbSend @ 0x1C0027100 (TcpEnqueueTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C002F3B0 (TcpPeriodicTimeoutHandler.c)
 *     TcpDisconnectTcb @ 0x1C0045858 (TcpDisconnectTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C004A9B8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpOutputTcbDelay @ 0x1C013BE6C (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     IpNlpFastSendDatagram @ 0x1C002B380 (IpNlpFastSendDatagram.c)
 *     TcpTcbHeaderSend @ 0x1C002E9F0 (TcpTcbHeaderSend.c)
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0043F0C (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpUpdatePathInfoTcb @ 0x1C004F0F0 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbKeepAliveSend @ 0x1C00680DC (TcpTcbKeepAliveSend.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00687F4 (TcpStartTimerTcbAndTraceInternal.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00705A4 (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     TcpHeaderSizeForSynSend @ 0x1C0097520 (TcpHeaderSizeForSynSend.c)
 *     IppCleanupLocalAddress @ 0x1C00A6F70 (IppCleanupLocalAddress.c)
 *     TcpQueryTimerTcb @ 0x1C00B10C8 (TcpQueryTimerTcb.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqpqqp_EtwWriteTransfer @ 0x1C00CCBB4 (McTemplateK0pqpqqp_EtwWriteTransfer.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C012DD04 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqq_EtwWriteTransfer @ 0x1C012DFE4 (McTemplateK0pqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C012E330 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     TcpTcbChangeFastopenState @ 0x1C012F090 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C0133B6C (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     TcpBeginProbeTcbSend @ 0x1C0133D48 (TcpBeginProbeTcbSend.c)
 *     TcpComputePace @ 0x1C0133E48 (TcpComputePace.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C013BFC0 (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C01C2EA0 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 */

void __fastcall TcpTcbSend(PKSPIN_LOCK SpinLock, KIRQL a2, unsigned int a3, unsigned int a4)
{
  PKSPIN_LOCK v4; // rsi
  int v6; // ecx
  unsigned int v7; // r11d
  __int64 v8; // r8
  char v9; // dl
  int v10; // eax
  char v11; // r14
  int v12; // r9d
  char v13; // r13
  _DWORD *v14; // rdx
  char v15; // r13
  unsigned __int8 v16; // r14
  int v17; // r15d
  __int16 v18; // cx
  unsigned __int64 v19; // r12
  __int64 v20; // rdx
  unsigned int v21; // r15d
  int *v22; // rbx
  int v23; // ecx
  unsigned int v24; // edi
  unsigned int v25; // edi
  unsigned int v26; // ebx
  unsigned int v27; // r13d
  unsigned __int8 v28; // r14
  bool v29; // dl
  unsigned int *v30; // r12
  unsigned int v31; // r15d
  bool v32; // cc
  unsigned int v33; // ecx
  bool v34; // zf
  PVOID v35; // rdi
  unsigned int v36; // r11d
  int v37; // eax
  unsigned int v38; // ecx
  unsigned int v39; // edx
  int v40; // edi
  KSPIN_LOCK v41; // rax
  int v42; // r15d
  __int64 v43; // r12
  __int64 v44; // r14
  _QWORD *v45; // r14
  KSPIN_LOCK v46; // rbx
  __int64 (__fastcall *v47)(); // rax
  PKSPIN_LOCK v48; // r10
  KSPIN_LOCK v49; // r13
  __int16 v50; // r15
  unsigned __int16 v51; // r8
  int v52; // r9d
  KSPIN_LOCK v53; // r11
  KSPIN_LOCK v54; // rcx
  int v55; // edx
  KSPIN_LOCK v56; // rdi
  int v57; // r12d
  char v58; // al
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 (__fastcall *v61)(_DWORD); // rax
  __int64 (__fastcall *v62)(_DWORD); // rdx
  KSPIN_LOCK v63; // rdi
  _QWORD *v64; // rax
  _QWORD *v65; // r8
  __int64 (__fastcall *v66)(); // rax
  __int64 v67; // r9
  __int64 v68; // rcx
  __int64 v69; // r9
  __int64 (__fastcall *v70)(); // rax
  int v71; // eax
  int v72; // ecx
  KSPIN_LOCK *v73; // rcx
  int v74; // r10d
  int v75; // edi
  unsigned int v76; // ebx
  __int16 v77; // r11
  __int64 v78; // rdx
  char v79; // cl
  unsigned int v80; // r15d
  unsigned int v81; // r15d
  int v82; // edx
  unsigned int v83; // ecx
  KSPIN_LOCK *v84; // r13
  KSPIN_LOCK v85; // rbx
  unsigned __int64 v86; // rcx
  unsigned __int64 v87; // rcx
  unsigned int v88; // eax
  unsigned __int64 v89; // rcx
  int v90; // r8d
  unsigned int v91; // ecx
  unsigned int v92; // r10d
  unsigned int v93; // r9d
  unsigned int v94; // r8d
  KSPIN_LOCK v95; // r12
  int v96; // eax
  int v97; // eax
  int v98; // ecx
  __int16 v99; // r14
  unsigned __int64 v100; // rdx
  char *v101; // rbx
  PKSPIN_LOCK v102; // rdi
  __int64 v103; // r12
  int v104; // ecx
  unsigned __int64 v105; // rbx
  ULONG ActiveProcessorCount; // ecx
  unsigned int v107; // ebx
  KSPIN_LOCK *v108; // r14
  int v109; // ecx
  char v110; // r13
  unsigned int v111; // ecx
  KSPIN_LOCK *v112; // rdi
  KSPIN_LOCK v113; // rbx
  unsigned __int64 v114; // rbx
  unsigned __int64 v115; // rbx
  __int16 v116; // ax
  __int16 v117; // ax
  int v118; // ecx
  KSPIN_LOCK v119; // r12
  int v120; // ecx
  __int64 v121; // rdi
  __int64 v122; // rax
  LARGE_INTEGER v123; // rdi
  ULONGLONG v124; // rax
  LONG v125; // r8d
  int v126; // r8d
  PDEVICE_OBJECT v127; // rcx
  unsigned int v128; // r11d
  unsigned int v129; // ebx
  KSPIN_LOCK v130; // rax
  __int64 v131; // rcx
  unsigned int v132; // r8d
  unsigned int v133; // ecx
  PKSPIN_LOCK v134; // r8
  char *v135; // rdx
  __int64 v136; // r14
  KSPIN_LOCK v137; // rbx
  KSPIN_LOCK *v138; // rdi
  unsigned __int64 v139; // rbx
  int v140; // ebx
  KSPIN_LOCK *v141; // r14
  char v142; // r12
  int v143; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK *v145; // r15
  KSPIN_LOCK v146; // rdi
  unsigned __int64 v147; // rdi
  unsigned __int64 v148; // rdi
  __int16 v149; // ax
  __int16 v150; // ax
  int v151; // ecx
  KSPIN_LOCK v152; // r15
  int v153; // ecx
  __int64 v154; // rbx
  __int64 v155; // rax
  LARGE_INTEGER v156; // rbx
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v158; // r8d
  PDEVICE_OBJECT v159; // rcx
  LARGE_INTEGER v160; // rax
  LARGE_INTEGER v161; // r9
  LARGE_INTEGER v162; // r8
  __int64 v163; // rdx
  unsigned __int64 v164; // rcx
  unsigned __int16 v165; // ax
  __int64 v166; // r8
  unsigned __int16 v167; // ax
  LARGE_INTEGER v168; // rax
  LARGE_INTEGER v169; // r9
  LARGE_INTEGER v170; // r8
  __int64 v171; // rdx
  unsigned __int64 v172; // rcx
  unsigned __int16 v173; // ax
  __int64 v174; // r8
  unsigned __int16 v175; // ax
  KSPIN_LOCK v176; // rcx
  int v177; // r10d
  unsigned int v178; // ecx
  int v179; // ecx
  int v180; // ecx
  char v181; // al
  KSPIN_LOCK v182; // r12
  __int64 v183; // r8
  __int64 v184; // r8
  unsigned __int8 (__fastcall *v185)(KSPIN_LOCK, _QWORD, int *); // rax
  __int64 v186; // rdx
  KSPIN_LOCK v187; // rbx
  int v188; // r9d
  bool v189; // al
  int v190; // ecx
  bool v191; // r14
  int MicrosecondCount; // eax
  int v193; // r8d
  char v194; // al
  KSPIN_LOCK v195; // rcx
  __int16 v196; // r14
  PKSPIN_LOCK v197; // rdi
  int v198; // ecx
  unsigned __int64 v199; // r9
  __int64 v200; // rdx
  __int64 v201; // r9
  __int16 v202; // ax
  unsigned __int16 v203; // dx
  int v204; // eax
  unsigned int v205; // r9d
  int TimerTcb; // eax
  _DWORD *v207; // r9
  int v208; // edx
  unsigned int v209; // edi
  unsigned int v210; // r10d
  unsigned int v211; // eax
  int v212; // ecx
  __int64 v213; // rdx
  unsigned __int64 v214; // r9
  char v215; // [rsp+30h] [rbp-D0h]
  int v216; // [rsp+30h] [rbp-D0h]
  int v217; // [rsp+30h] [rbp-D0h]
  int v218; // [rsp+38h] [rbp-C8h]
  char v219; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v220; // [rsp+61h] [rbp-9Fh]
  bool v223; // [rsp+68h] [rbp-98h]
  unsigned __int16 v224; // [rsp+68h] [rbp-98h]
  unsigned __int8 v226; // [rsp+70h] [rbp-90h]
  unsigned int *v227; // [rsp+78h] [rbp-88h]
  int v228; // [rsp+78h] [rbp-88h]
  char v229; // [rsp+80h] [rbp-80h] BYREF
  char v230[3]; // [rsp+81h] [rbp-7Fh] BYREF
  __int16 v231; // [rsp+84h] [rbp-7Ch] BYREF
  int v232; // [rsp+88h] [rbp-78h]
  __int64 v233; // [rsp+90h] [rbp-70h]
  int v234; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v235; // [rsp+9Ch] [rbp-64h] BYREF
  int v236; // [rsp+A0h] [rbp-60h] BYREF
  int v237; // [rsp+A4h] [rbp-5Ch] BYREF
  KSPIN_LOCK v238; // [rsp+A8h] [rbp-58h]
  KSPIN_LOCK v239; // [rsp+B0h] [rbp-50h]
  PVOID P; // [rsp+B8h] [rbp-48h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-40h] BYREF
  LARGE_INTEGER v242; // [rsp+C8h] [rbp-38h] BYREF
  PKSPIN_LOCK SpinLocka; // [rsp+D0h] [rbp-30h]
  KSPIN_LOCK v244; // [rsp+D8h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v246[6]; // [rsp+100h] [rbp+0h] BYREF
  int v247; // [rsp+130h] [rbp+30h]
  int v248; // [rsp+134h] [rbp+34h]
  int v249; // [rsp+138h] [rbp+38h]
  int v250; // [rsp+13Ch] [rbp+3Ch]
  int v251; // [rsp+140h] [rbp+40h]
  int v252; // [rsp+144h] [rbp+44h]
  __int128 v253; // [rsp+148h] [rbp+48h]
  __int128 v254; // [rsp+158h] [rbp+58h]
  __int128 v255; // [rsp+168h] [rbp+68h]
  __int128 v256; // [rsp+178h] [rbp+78h]
  __int128 v257; // [rsp+188h] [rbp+88h]
  __int128 v258; // [rsp+198h] [rbp+98h]
  __int128 v259; // [rsp+1A8h] [rbp+A8h]
  __int128 v260; // [rsp+1B8h] [rbp+B8h]
  _QWORD v261[26]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v262; // [rsp+2A0h] [rbp+1A0h] BYREF
  char v263; // [rsp+2B0h] [rbp+1B0h]
  __int128 v264; // [rsp+2B8h] [rbp+1B8h] BYREF
  __int128 v265; // [rsp+2C8h] [rbp+1C8h] BYREF
  __int128 v266; // [rsp+2D8h] [rbp+1D8h] BYREF
  __int128 v267; // [rsp+2E8h] [rbp+1E8h] BYREF
  __int128 v268; // [rsp+2F8h] [rbp+1F8h] BYREF
  _QWORD v269[2]; // [rsp+308h] [rbp+208h] BYREF

  SpinLocka = SpinLock;
  v4 = SpinLock;
  v263 = 0;
  v6 = *((_DWORD *)SpinLock + 29);
  v7 = a4;
  v230[0] = 0;
  v231 = 0;
  v229 = 0;
  P = 0LL;
  v262 = 0LL;
  if ( (v6 & 0x100000) != 0 || _bittest16((const signed __int16 *)v4 + 355, 0xAu) )
  {
    v72 = v6 | 0x4000;
    *((_DWORD *)v4 + 29) = v72;
    if ( (v72 & 0x800000) != 0 )
      goto LABEL_105;
    _InterlockedIncrement((volatile signed __int32 *)v4 + 26);
    *((_DWORD *)v4 + 29) |= 0x800000u;
    v134 = v4 + 76;
    v135 = (char *)qword_1C0219AC8 + 64 * (unsigned __int64)a3;
    v4[76] = 0LL;
    v136 = a3;
    if ( *((_QWORD *)v135 + 1) )
      **((_QWORD **)v135 + 2) = v134;
    else
      *((_QWORD *)v135 + 1) = v134;
    *((_QWORD *)v135 + 2) = v134;
    if ( *(_DWORD *)v135 )
      goto LABEL_105;
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v137 = MEMORY[0xFFFFF78000000008];
      v138 = &TimerTable[51 * a3];
      if ( MEMORY[0xFFFFF78000000008] != v138[3] )
      {
        v138[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[51 * a3], MEMORY[0xFFFFF78000000008]);
        v138[3] = v137;
      }
      v139 = v138[2];
    }
    else
    {
      v139 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v140 = v139 / 0x3E8 + 10;
    if ( !v140 )
      v140 = 1;
    v141 = &TimerTable[51 * v136];
    KeAcquireSpinLockAtDpcLevel(v141);
    if ( (v141[1] & 8) != 0 )
    {
      v142 = 0;
      v143 = *((_DWORD *)v141 + 86);
      if ( !v143 || v140 - v143 < 0 )
      {
        *((_DWORD *)v141 + 86) = v140;
        v142 = 1;
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v145 = &TimerTable[51 * LockArray_high];
        v146 = MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != v145[3] )
        {
          v145[2] = TcpConvertPerformanceCounterToMicroseconds(
                      (__int64)&TimerTable[51 * LockArray_high],
                      MEMORY[0xFFFFF78000000008]);
          v145[3] = v146;
        }
        v147 = v145[2];
      }
      else
      {
        v147 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v148 = v147 / 0x3E8;
      if ( !v142 )
      {
        if ( (__int64)(10000 * (v140 - (unsigned __int64)(unsigned int)v148)) >= (__int64)(v141[19]
                                                                                         - v141[20]
                                                                                         - KeQueryUnbiasedInterruptTime()) )
          goto LABEL_260;
        ++*((_DWORD *)v141 + 42);
      }
      v149 = *((_WORD *)v141 + 4);
      if ( (v149 & 2) == 0 )
      {
        if ( (v149 & 4) != 0 )
        {
          v159 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_260;
          }
          v214 = 0xFAFAFAFAFAFAFAFBuLL * (v141 - TimerTable);
          v213 = 11LL;
        }
        else
        {
          v150 = v149 | 4;
          v151 = v148 + 10;
          *((_WORD *)v141 + 4) = v150;
          *((_DWORD *)v141 + 86) = v148 + 10;
          if ( (_DWORD)v148 == -10 )
          {
            *((_DWORD *)v141 + 86) = 1;
            v151 = 1;
          }
          v152 = v141[18];
          if ( (v150 & 1) != 0 )
            *((_WORD *)v141 + 4) = v150 & 0xFFFE;
          v153 = v151 - v148;
          if ( v153 <= 0 )
            v154 = 1LL;
          else
            v154 = 10000LL * v153;
          v155 = v154 + MEMORY[0xFFFFF78000000008];
          v156.QuadPart = -v154;
          v141[20] = v156.QuadPart;
          v141[18] = v155;
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          v34 = (v141[1] & 8) == 0;
          v141[19] = UnbiasedInterruptTime;
          if ( v34 )
            v158 = 100;
          else
            v158 = 1;
          KeSetTimerEx((PKTIMER)(v141 + 31), v156, v158, (PKDPC)(v141 + 23));
          if ( byte_1C0219086 < 0 )
          {
            v212 = HIDWORD(KeGetPcr()[1].LockArray);
            McTemplateK0qqqqqxxiq_EtwWriteTransfer(
              v212,
              -84215045 * (v141 - TimerTable),
              -84215045,
              1,
              v212,
              -5 * (v141 - TimerTable),
              v148,
              *((_DWORD *)v141 + 86),
              v152,
              v141[18],
              v156.QuadPart,
              (v141[1] & 8) != 0);
          }
          v159 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_260;
          }
          v213 = 10LL;
          v214 = 0xFAFAFAFAFAFAFAFBuLL * (v141 - TimerTable);
        }
        WPP_SF_dd(*((_QWORD *)v159 + 3), v213, &WPP_b0942370941d3cef086fb6c66a2d7d78_Traceguids, v214, v148);
      }
    }
LABEL_260:
    KeReleaseSpinLockFromDpcLevel(v141);
LABEL_105:
    v73 = v4;
    goto LABEL_106;
  }
  while ( 1 )
  {
    v8 = *((int *)v4 + 27);
    *((_DWORD *)v4 + 29) &= ~0x4000u;
    v9 = TcpThFlags[v8];
    v226 = v9;
    if ( (_DWORD)v8 == 3 )
    {
      if ( *((_DWORD *)v4 + 32) - *((_DWORD *)v4 + 31) <= 0 )
        goto LABEL_5;
      v9 &= ~2u;
LABEL_325:
      v226 = v9;
      goto LABEL_5;
    }
    if ( (*((_BYTE *)v4 + 122) & 0x1F) == 0xC )
    {
      v9 = 18;
      goto LABEL_325;
    }
LABEL_5:
    v10 = *((_DWORD *)v4 + 43);
    v11 = v9;
    v12 = *((_DWORD *)v4 + 32);
    v13 = v9;
    v14 = (_DWORD *)v4[3];
    v15 = v13 & 1;
    v219 = v15;
    v16 = v15 + ((v11 & 2) != 0);
    v232 = v12;
    v220 = v16;
    if ( v14[7] != v10
      || v14[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v14 + 8LL) + 20LL)
      || (v17 = v12, (*((_BYTE *)v4 + 702) & 1) != 0) && (*((_BYTE *)v4 + 122) & 0x1F) == 0 )
    {
      TcpUpdatePathInfoTcb(v4, &v262, &v229);
      LODWORD(v8) = *((_DWORD *)v4 + 27);
      v7 = a4;
      v17 = *((_DWORD *)v4 + 32);
    }
    if ( (_DWORD)v8 == 2 )
    {
      v181 = *((_BYTE *)v4 + 702);
      v182 = 0LL;
      v234 = 0;
      if ( (v181 & 1) == 0 )
      {
LABEL_304:
        v18 = *((_WORD *)v4 + 61);
        v17 = *((_DWORD *)v4 + 32);
        v19 = v16 + v182;
        goto LABEL_13;
      }
      if ( (v181 & 2) != 0 )
      {
        v185 = *(unsigned __int8 (__fastcall **)(KSPIN_LOCK, _QWORD, int *))(*(_QWORD *)(v4[2] + 48) + 296LL);
        if ( !v185 )
          goto LABEL_333;
        if ( !v185(v4[3], 0LL, &v234) )
        {
          if ( v234 == 1 )
          {
            v186 = 23LL;
            goto LABEL_339;
          }
LABEL_333:
          v186 = 19LL;
          goto LABEL_339;
        }
      }
      P = &v262;
      if ( v229 )
      {
        v187 = v4[43];
        v182 = *((_DWORD *)v4 + 41)
             - (unsigned int)(unsigned __int8)TcpHeaderSizeForSynSend(
                                                (*((_BYTE *)v4 + 699) & 2) != 0,
                                                (*((_BYTE *)v4 + 697) & 0x10) != 0,
                                                *((_BYTE *)v4 + 697) & 1,
                                                0,
                                                (__int64)&v262)
             + 20;
        TcpTcbChangeFastopenState(v4, (unsigned int)(v188 + 5));
        if ( v187 <= v182 )
          v182 = v187;
        goto LABEL_340;
      }
      v186 = 4LL;
LABEL_339:
      TcpTcbChangeFastopenState(v4, v186);
LABEL_340:
      v7 = a4;
      goto LABEL_304;
    }
    v18 = *((_WORD *)v4 + 61);
    if ( (v18 & 0x1F) == 2 )
    {
      P = (PVOID)v4[73];
      v4[73] = 0LL;
    }
    else if ( (v18 & 0x1F) == 0xC )
    {
      goto LABEL_214;
    }
    if ( (_DWORD)v8 == 3 && v17 == *((_DWORD *)v4 + 31) )
    {
LABEL_214:
      v19 = v16;
      goto LABEL_13;
    }
    v19 = v4[43] + v16;
LABEL_13:
    v20 = *((unsigned int *)v4 + 31);
    v21 = v17 - v20;
    if ( v18 >= 0 && (int)v21 > 0 && v4[43] > (unsigned int)(*((_DWORD *)v4 + 33) - v20 - 1) )
      --v21;
    v22 = (int *)v4 + 37;
    if ( (*((_DWORD *)v4 + 29) & 0x80000) != 0 )
    {
      v227 = (unsigned int *)v4 + 37;
      if ( !*v22 )
      {
        v25 = 1;
        v231 = 0;
LABEL_19:
        if ( v21 > v19 )
        {
          v26 = 0;
          v27 = 0;
        }
        else
        {
          v26 = v19 - v21;
          if ( v19 - v21 > 0xFFFFFFFF )
            v26 = -1;
          v27 = v26;
          if ( v26 > v25 )
            v26 = v25;
        }
        v28 = *((_BYTE *)v4 + 702);
        if ( (v28 & 0x1C) == 0x10 )
        {
          v29 = v26 != 0;
        }
        else
        {
          v29 = v26 >= 4 * *((_DWORD *)v4 + 41);
          v223 = v29;
          if ( *((_DWORD *)v4 + 296) )
          {
            TcpStopTimerTcbAndTraceInternal(v4, 5LL, 5LL);
            v29 = v223;
            v7 = a4;
            v28 = *((_BYTE *)v4 + 702);
          }
          if ( ((v28 >> 2) & 7) == 0 )
            goto LABEL_28;
          if ( ((v28 >> 2) & 7) != 1 )
          {
            if ( ((v28 >> 2) & 7) != 2 )
            {
              if ( ((v28 >> 2) & 7) != 3 )
                goto LABEL_28;
              goto LABEL_359;
            }
            v189 = *((_DWORD *)v4 + 48) < *((_DWORD *)v4 + 49);
            goto LABEL_358;
          }
          if ( *((_DWORD *)v4 + 49) != -1
            || *((_DWORD *)v4 + 48) > 2 * *((_DWORD *)v4 + 41) * (unsigned int)*((unsigned __int16 *)v4 + 343) )
          {
            v189 = 0;
LABEL_358:
            if ( !v189 )
              goto LABEL_28;
          }
        }
LABEL_359:
        if ( v29 )
        {
          v236 = 0;
          v235 = 0;
          if ( (unsigned __int8)TcpComputePace(v4, v26, &v236, &v235) )
          {
            v26 = v235;
            if ( (v28 & 0x1C) == 0x10 )
            {
              v190 = *((_DWORD *)v4 + 101);
              if ( !v190 )
                goto LABEL_105;
              *((_DWORD *)v4 + 101) = v190 - v235;
              v191 = *((_DWORD *)v4 + 296) == 0;
            }
            else
            {
              v191 = 1;
            }
            if ( dword_1C02117B4
              && (!TcpipTraceFiltersExist || *((char *)v4 + 710) < 0)
              && (v264 = 0LL, (byte_1C0219082 & 0x40) != 0) )
            {
              v215 = v19;
              v30 = v227;
              v264 = (unsigned __int64)v4;
              McTemplateK0pqqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_PACING_SEND,
                (unsigned int)&v264,
                (_DWORD)v4,
                *((_DWORD *)v4 + 48),
                *v227,
                v215,
                v21,
                v26);
            }
            else
            {
              v30 = v227;
            }
            v31 = a3;
            if ( v191 )
            {
              MicrosecondCount = TcpQueryMicrosecondCount(a3, 1);
              v193 = v236;
              *((_DWORD *)v4 + 102) = MicrosecondCount;
              TcpStartTimerTcbAndTraceInternal((_DWORD)v4, 5, v193, a4, a3, 5);
            }
          }
          else
          {
            v30 = v227;
            v31 = a3;
          }
          v7 = a4;
LABEL_29:
          v32 = v27 <= v25;
          v15 = v219;
          if ( v32 )
          {
            v16 = v220;
          }
          else
          {
            v16 = v220 - (v219 != 0);
            v220 = v16;
          }
          if ( !v26 )
          {
            v233 = 0LL;
LABEL_118:
            v36 = a3;
            goto LABEL_50;
          }
          if ( v26 < *((_DWORD *)v4 + 41) )
          {
            if ( v4[46] )
            {
              if ( v26 < v4[47] )
              {
                v178 = *((_DWORD *)v4 + 38);
                if ( v26 < v178 >> 1 && (*((_DWORD *)v4 + 29) & 0x80000) == 0 )
                {
                  v32 = *((_DWORD *)v4 + 27) < 4;
                  v233 = 0LL;
                  if ( !v32 || (*((_BYTE *)v4 + 122) & 0x1F) == 0xD )
                  {
                    *((_DWORD *)v4 + 178) |= 0x40u;
                    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)v4 + 710) < 0) )
                    {
                      v265 = 0LL;
                      if ( (byte_1C0219083 & 2) != 0 )
                      {
                        v194 = v178;
                        v195 = v4[2];
                        v218 = *((_DWORD *)v4 + 48);
                        v216 = *((_DWORD *)v4 + 86);
                        v265 = (unsigned __int64)v4;
                        McTemplateK0pqpqqp_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
                          (unsigned int)&v265,
                          (_DWORD)v4,
                          *(_DWORD *)(v195 + 176),
                          v26,
                          v216,
                          v218,
                          v194);
                        v7 = a4;
                      }
                    }
                    v179 = *((_DWORD *)v4 + 292);
                    if ( !v179 )
                      goto LABEL_302;
                    v180 = v179 - v7;
                    if ( v180 < 0 )
                      v180 = 0;
                    if ( v180 > *(_DWORD *)(v4[2] + 176) )
                    {
LABEL_302:
                      TcpStartTimerTcbAndTraceInternal((_DWORD)v4, 129, *(_DWORD *)(v4[2] + 176), v7, v31, 7);
                      v36 = a3;
                      goto LABEL_50;
                    }
                  }
                  goto LABEL_118;
                }
              }
            }
          }
          if ( *((int *)v4 + 27) >= 4 || (*((_BYTE *)v4 + 122) & 0x1F) == 0xD )
          {
            v33 = v4[89] & 0xFFFFFFBF;
            v34 = (v4[15] & 0x10) == 0;
            *((_DWORD *)v4 + 178) = v33;
            if ( (v34 || !*(_BYTE *)(v4[105] + 34)) && (v33 & 0x280) == 0 )
            {
              *((_DWORD *)v4 + 292) = 0;
              if ( !dword_1C02117B4 )
                goto LABEL_46;
              if ( !TcpipTraceFiltersExist || *((char *)v4 + 710) < 0 )
              {
                v266 = 0LL;
                if ( (byte_1C0219082 & 8) != 0 )
                {
                  v266 = (unsigned __int64)v4;
                  McTemplateK0pqq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_TCB_STOP_TIMER,
                    (unsigned int)&v266,
                    (_DWORD)v4,
                    7,
                    0);
                  v7 = a4;
                }
              }
            }
            if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)v4 + 710) < 0) )
            {
              v267 = 0LL;
              if ( (byte_1C0219082 & 0x40) != 0 )
              {
                v217 = *((_DWORD *)v4 + 32);
                v267 = (unsigned __int64)v4;
                McTemplateK0pzqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_SEND_TRANSMITTED,
                  (unsigned int)&v267,
                  (_DWORD)v4,
                  (__int64)&unk_1C01E3B54,
                  v26,
                  v217);
                v7 = a4;
              }
            }
          }
LABEL_46:
          v35 = P;
          v233 = TcpBeginTcbSend(
                   (_DWORD)v4,
                   0,
                   v26 - v16,
                   v226,
                   (__int64)&v231,
                   (__int64)v230,
                   v31,
                   v7,
                   (__int64)P,
                   0LL);
          if ( (*((_BYTE *)v4 + 122) & 0x1F) == 2 )
          {
            ExFreePoolWithTag(v35, 0x43466354u);
            TcpTcbChangeFastopenState(v4, 3LL);
          }
          if ( *((_DWORD *)v4 + 291) )
          {
            v36 = a3;
LABEL_50:
            v22 = (int *)v227;
            goto LABEL_51;
          }
          v74 = *((_DWORD *)v4 + 32);
          v75 = *((_DWORD *)v4 + 31);
          v76 = v74 - v75;
          v77 = *((_WORD *)v4 + 60);
          v78 = *((unsigned int *)v4 + 27);
          v79 = *((_BYTE *)v4 + 656);
          if ( (v77 & 0x2000) != 0 )
          {
            v81 = *((_DWORD *)v4 + 158) << v79;
            if ( (int)v78 < 4 )
              goto LABEL_133;
          }
          else
          {
            if ( (int)v78 < 4 )
            {
              v81 = *((unsigned __int16 *)v4 + 342) << v79;
              goto LABEL_133;
            }
            v80 = *((unsigned __int16 *)v4 + 341);
            if ( v80 <= (unsigned int)(*((_DWORD *)v4 + 155) + (*((_DWORD *)v4 + 154) >> 3)) >> 10 )
              v80 = (unsigned int)(*((_DWORD *)v4 + 155) + (*((_DWORD *)v4 + 154) >> 3)) >> 10;
            v81 = v80 << v79;
          }
          v88 = *((unsigned __int16 *)v4 + 344) + 1;
          if ( v81 < v88 )
            v81 += v88;
LABEL_133:
          v89 = *((unsigned int *)v4 + 169);
          if ( (unsigned int)(v89 - 1) <= 0xFFFFFFFD && (v90 = *((_DWORD *)v4 + 163), (unsigned int)v89 < v81 + v90) )
          {
            v81 = v89 - v90;
          }
          else if ( (int)v78 < 4 && *((_WORD *)v4 + 342) == 1000 && *((_BYTE *)v4 + 693) == 4 )
          {
            v89 = *((unsigned int *)v4 + 163);
            if ( v81 + (unsigned int)v89 > 0x5208 )
              v81 = 21000 - v89;
          }
          if ( v81 > 0xEA60 )
            v81 = 60000;
          if ( *((char *)v4 + 701) < 0 )
          {
            v78 = *((unsigned __int16 *)v4 + 61);
            if ( (v78 & 0x80u) == 0LL
              && v74 == *((_DWORD *)v4 + 33)
              && (v77 & 0xC000) != 0x4000
              && !*((_BYTE *)v4 + 656)
              && *((int *)v4 + 27) >= 4 )
            {
              v91 = *v30;
              if ( *v30 >= *((_DWORD *)v4 + 48) )
                v91 = *((_DWORD *)v4 + 48);
              if ( v91 <= v76 )
                goto LABEL_150;
              v89 = v4[43];
              if ( v89 && v89 <= v76 )
              {
                v74 = *((_DWORD *)v4 + 32);
LABEL_150:
                v92 = v74 - v75;
                v93 = *((_DWORD *)v4 + 41);
                v89 = *((_DWORD *)v4 + 154) >> 13;
                if ( v92 > v93 )
                  v94 = 2 * v89 + 2;
                else
                  v94 = (*((_DWORD *)v4 + 154) >> 14) + (*((_DWORD *)v4 + 154) >> 13) + 200;
                if ( v81 >= v94 )
                {
                  if ( v92 <= v93 )
                    v81 = (*((_DWORD *)v4 + 154) >> 14) + (*((_DWORD *)v4 + 154) >> 13) + 200;
                  else
                    v81 = 2 * v89 + 2;
                }
                LOWORD(v78) = v78 & 0xFF9F | 0x20;
                *((_WORD *)v4 + 61) = v78;
                if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)v4 + 710) < 0) )
                {
                  v268 = 0LL;
                  if ( byte_1C0219082 < 0 )
                  {
                    v268 = (unsigned __int64)v4;
                    McTemplateK0pq_EtwWriteTransfer(
                      &MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCP_TAIL_LOSS_PROBE_EVENT,
                      &v268,
                      v4,
                      1);
                  }
                }
LABEL_157:
                *((_DWORD *)v4 + 163) += v81;
                v95 = v4[7];
                v96 = *((_DWORD *)v4 + 29);
                memset(&LockHandle, 0, sizeof(LockHandle));
                if ( (v96 & 8) == 0 )
                  MicrosoftTelemetryAssertTriggeredNoArgsKM(v89, v78);
                v97 = v81 + a4;
                if ( v81 + a4 == *((_DWORD *)v4 + 291) )
                  goto LABEL_164;
                if ( !v97 )
                  v97 = 1;
                *((_DWORD *)v4 + 291) = v97;
                v98 = *((_DWORD *)v4 + 290);
                if ( v98 )
                {
                  if ( v97 - v98 >= 0 )
                    goto LABEL_164;
                }
                v99 = PartitionCount;
                if ( PartitionCount == 64LL )
                  v100 = v95 & 0x3F;
                else
                  v100 = v95 % (unsigned __int16)PartitionCount;
                v101 = (char *)PartitionTable + 192 * v100;
                v102 = *(PKSPIN_LOCK *)v101;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v101, &LockHandle);
                while ( *((_DWORD *)v102 + 2) )
                  ;
                if ( v99 != PartitionCount )
                {
                  do
                  {
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                    v196 = PartitionCount;
                    v101 = (char *)PartitionTable + 192 * (v95 % (unsigned __int16)PartitionCount);
                    v197 = *(PKSPIN_LOCK *)v101;
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v101, &LockHandle);
                    while ( *((_DWORD *)v197 + 2) )
                      ;
                  }
                  while ( v196 != PartitionCount );
                }
                if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v101 + 8)) )
                  RtlResumeTimerWheel(*((_QWORD *)v101 + 8), a4);
                if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v101 + 8), v4 + 143)
                  || (v103 = *((int *)v4 + 290), !(_DWORD)v103)
                  || (v104 = *((_DWORD *)v101 + 40)) != 0 && (int)v103 - v104 >= 0 )
                {
LABEL_202:
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  v16 = v220;
LABEL_164:
                  if ( (byte_1C0219082 & 8) != 0 )
                  {
                    v36 = a3;
                    v201 = 51LL * a3;
                    v202 = TimerTable[v201 + 4];
                    v203 = v202 - 1;
                    if ( !v202 )
                      v203 = 2;
                    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)v4 + 710) < 0) )
                    {
                      v269[1] = 0LL;
                      v269[0] = v4;
                      McTemplateK0pqqqxxii_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        51 * a3 + v203,
                        (unsigned int)v269,
                        (_DWORD)v4,
                        0,
                        v81,
                        a3,
                        TimerTable[v201 + 3],
                        TimerTable[v201 + 2],
                        TimerTable[51 * a3 + 5 + v203],
                        TimerTable[51 * a3 + 8 + v203]);
                      v36 = a3;
                    }
                  }
                  else
                  {
                    v36 = a3;
                  }
                  v15 = v219;
                  goto LABEL_50;
                }
                *((_DWORD *)v101 + 40) = v103;
                v105 = 0xAAAAAAAAAAAAAAABuLL * ((v101 - (_BYTE *)PartitionTable) >> 6);
                ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
                if ( ActiveProcessorCount == 56 )
                  v107 = (unsigned int)v105 % 0x38;
                else
                  v107 = (unsigned int)v105 % ActiveProcessorCount;
                v108 = &TimerTable[51 * v107];
                KeAcquireSpinLockAtDpcLevel(v108);
                if ( (v108[1] & 8) != 0 )
                {
                  v109 = *((_DWORD *)v108 + 86);
                  v110 = 0;
                  if ( !v109 || (int)v103 - v109 < 0 )
                  {
                    *((_DWORD *)v108 + 86) = v103;
                    v110 = 1;
                  }
                  v111 = HIDWORD(KeGetPcr()[1].LockArray);
                  if ( (TcpStartedModules & 0x100) != 0 )
                  {
                    v112 = &TimerTable[51 * v111];
                    v113 = MEMORY[0xFFFFF78000000008];
                    if ( MEMORY[0xFFFFF78000000008] != v112[3] )
                    {
                      PerformanceFrequency.QuadPart = 0LL;
                      v160 = KeQueryPerformanceCounter(&PerformanceFrequency);
                      v161 = PerformanceFrequency;
                      v162 = v160;
                      v163 = *((unsigned __int16 *)v112 + 16);
                      v164 = (((1000000 * HIDWORD(v160.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                            + 1000000LL * v160.LowPart)
                           / PerformanceFrequency.QuadPart
                           + ((1000000 * HIDWORD(v160.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
                      v165 = v163 - 1;
                      if ( !(_WORD)v163 )
                        v165 = 2;
                      if ( (__int64)(v112[v165 + 5] - v162.QuadPart) > 0 )
                        v112[v163 + 5] = v112[v165 + 5];
                      else
                        v112[v163 + 5] = v162.QuadPart;
                      v166 = (unsigned int)v163;
                      if ( (__int64)(v112[v165 + 11] - v164) > 0 )
                      {
                        v112[v166 + 11] = v112[v165 + 11];
                        v164 = v112[v165 + 11];
                      }
                      else
                      {
                        v112[v166 + 11] = v164;
                      }
                      v112[v163 + 8] = v161.QuadPart;
                      v112[v163 + 14] = v113;
                      v167 = *((_WORD *)v112 + 16) + 1;
                      v112[2] = v164;
                      v112[3] = v113;
                      *((_WORD *)v112 + 16) = v167 % 3u;
                    }
                    v114 = v112[2];
                  }
                  else
                  {
                    v114 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                  }
                  v115 = v114 / 0x3E8;
                  if ( !v110 )
                  {
                    if ( 10000 * (v103 - (unsigned int)v115) >= (__int64)(v108[19]
                                                                        - v108[20]
                                                                        - KeQueryUnbiasedInterruptTime()) )
                      goto LABEL_201;
                    ++*((_DWORD *)v108 + 42);
                  }
                  v116 = *((_WORD *)v108 + 4);
                  if ( (v116 & 2) == 0 )
                  {
                    if ( (v116 & 4) != 0 )
                    {
                      v127 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_201;
                      }
                      v199 = 0xFAFAFAFAFAFAFAFBuLL * (v108 - TimerTable);
                      v200 = 11LL;
                    }
                    else
                    {
                      v117 = v116 | 4;
                      v118 = v115 + 10;
                      *((_WORD *)v108 + 4) = v117;
                      *((_DWORD *)v108 + 86) = v115 + 10;
                      if ( (_DWORD)v115 == -10 )
                      {
                        *((_DWORD *)v108 + 86) = 1;
                        v118 = 1;
                      }
                      v119 = v108[18];
                      if ( (v117 & 1) != 0 )
                        *((_WORD *)v108 + 4) = v117 & 0xFFFE;
                      v120 = v118 - v115;
                      if ( v120 <= 0 )
                        v121 = 1LL;
                      else
                        v121 = 10000LL * v120;
                      v122 = v121 + MEMORY[0xFFFFF78000000008];
                      v123.QuadPart = -v121;
                      v108[20] = v123.QuadPart;
                      v108[18] = v122;
                      v124 = KeQueryUnbiasedInterruptTime();
                      v34 = (v108[1] & 8) == 0;
                      v108[19] = v124;
                      if ( v34 )
                        v125 = 100;
                      else
                        v125 = 1;
                      KeSetTimerEx((PKTIMER)(v108 + 31), v123, v125, (PKDPC)(v108 + 23));
                      if ( byte_1C0219086 < 0 )
                      {
                        v198 = HIDWORD(KeGetPcr()[1].LockArray);
                        McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                          v198,
                          -84215045 * (v108 - TimerTable),
                          v126,
                          1,
                          v198,
                          -5 * (v108 - TimerTable),
                          v115,
                          *((_DWORD *)v108 + 86),
                          v119,
                          v108[18],
                          v123.QuadPart,
                          (v108[1] & 8) != 0);
                      }
                      v127 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_201;
                      }
                      v199 = 0xFAFAFAFAFAFAFAFBuLL * (v108 - TimerTable);
                      v200 = 10LL;
                    }
                    WPP_SF_dd(*((_QWORD *)v127 + 3), v200, &WPP_b0942370941d3cef086fb6c66a2d7d78_Traceguids, v199, v115);
                  }
                }
LABEL_201:
                KeReleaseSpinLockFromDpcLevel(v108);
                goto LABEL_202;
              }
            }
          }
          *((_WORD *)v4 + 61) &= 0xFF9Fu;
          goto LABEL_157;
        }
LABEL_28:
        v30 = v227;
        v31 = a3;
        goto LABEL_29;
      }
    }
    v23 = *v22;
    v24 = *v22;
    v227 = (unsigned int *)v4 + 37;
    if ( (unsigned int)*v22 >= *((_DWORD *)v4 + 48) )
      v24 = *((_DWORD *)v4 + 48);
    v231 = 0;
    if ( v21 <= v24 )
    {
      v25 = v24 - v21;
      if ( v25 )
        goto LABEL_19;
    }
    v233 = 0LL;
    if ( !v23 && (v4[15] & 0x20) == 0 )
      TcpBeginProbeTcbSend(v4, v20, 0LL, 0xFFFFFFFFLL);
    v36 = a3;
LABEL_51:
    if ( (*((_BYTE *)v4 + 122) & 0x1F) == 1 )
    {
      TcpTcbChangeFastopenState(v4, 13LL);
      v36 = a3;
    }
    v37 = *((_DWORD *)v4 + 29);
    if ( (v37 & 0x80000) != 0 )
    {
      v34 = (v4[15] & 0x20) == 0;
      *((_DWORD *)v4 + 29) = v37 & 0xFFF7FFFF;
      if ( !v34 )
        ++*((_BYTE *)v4 + 656);
    }
    if ( v15 )
    {
      v176 = v4[73];
      v177 = *(_DWORD *)(v176 + 32);
      if ( v177 )
      {
        v204 = *((_DWORD *)v4 + 178);
        if ( (v204 & 0x200) == 0 )
        {
          v205 = a4;
          *((_DWORD *)v4 + 178) = v204 | 0x200;
          *(_DWORD *)(v176 + 36) = a4 + v177;
          if ( !*((_DWORD *)v4 + 292) || (TimerTcb = TcpQueryTimerTcb(v4, 129LL, a4), TimerTcb > v177) )
            TcpStartTimerTcbAndTraceInternal((_DWORD)v4, 129, v177, v205, v36, 6);
        }
      }
    }
    v38 = *v22;
    v39 = *((_DWORD *)v4 + 48);
    v40 = *((_DWORD *)v4 + 32) + v16 - v232;
    if ( *v22 < 0 )
      v38 = 0;
    if ( (v39 & 0x80000000) != 0 )
    {
      v39 = 0;
LABEL_59:
      v41 = v39;
      goto LABEL_60;
    }
    if ( v38 >= v39 )
      goto LABEL_59;
    v41 = v38;
LABEL_60:
    if ( v4[43] >= v41 )
    {
      if ( v39 >= v38 )
      {
        v43 = 38LL;
        v42 = 1;
        v44 = 39LL;
      }
      else
      {
        v43 = 40LL;
        v42 = 2;
        v44 = 41LL;
      }
    }
    else
    {
      v42 = 0;
      v43 = 36LL;
      v44 = 37LL;
    }
    if ( *((_DWORD *)v4 + 99) != v42 )
    {
      v83 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v84 = &TimerTable[51 * v83];
        v85 = MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != v84[3] )
        {
          v242.QuadPart = 0LL;
          v168 = KeQueryPerformanceCounter(&v242);
          v169 = v242;
          v170 = v168;
          v171 = *((unsigned __int16 *)v84 + 16);
          v172 = (((1000000 * HIDWORD(v168.QuadPart) % (unsigned __int64)v242.QuadPart) << 32) + 1000000LL
                                                                                               * v168.LowPart)
               / v242.QuadPart
               + ((1000000 * HIDWORD(v168.QuadPart) / (unsigned __int64)v242.QuadPart) << 32);
          v173 = v171 - 1;
          if ( !(_WORD)v171 )
            v173 = 2;
          if ( (__int64)(v84[v173 + 5] - v170.QuadPart) > 0 )
            v84[v171 + 5] = v84[v173 + 5];
          else
            v84[v171 + 5] = v170.QuadPart;
          v174 = (unsigned int)v171;
          if ( (__int64)(v84[v173 + 11] - v172) > 0 )
          {
            v84[v174 + 11] = v84[v173 + 11];
            v172 = v84[v173 + 11];
          }
          else
          {
            v84[v174 + 11] = v172;
          }
          v84[v171 + 8] = v169.QuadPart;
          v84[v171 + 14] = v85;
          v175 = *((_WORD *)v84 + 16) + 1;
          v84[2] = v172;
          v84[3] = v85;
          *((_WORD *)v84 + 16) = v175 % 3u;
        }
        v86 = v84[2];
      }
      else
      {
        v86 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v87 = v86 / 0x3E8;
      if ( *((_DWORD *)v4 + 99) != 3 )
        HIDWORD(v4[2 * *((int *)v4 + 99) + 36]) += v87 - *((_DWORD *)v4 + 84);
      ++LODWORD(v4[v43]);
      *((_DWORD *)v4 + 84) = v87;
      *((_DWORD *)v4 + 99) = v42;
    }
    v4[v44] += v40;
    v45 = (_QWORD *)v233;
    if ( !v233 )
      break;
    v46 = v4[103];
    v244 = v46;
    if ( v46 )
    {
      v47 = *(__int64 (__fastcall **)())(*(_QWORD *)(v4[2] + 48) + 120LL);
      if ( v47 == IpNlpReferenceNextHop )
      {
        if ( *(_DWORD *)v46 == 1634496585 )
        {
          v183 = *(_QWORD *)(v46 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v183
                                            + (unsigned int)(*(_DWORD *)(v183 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v183 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v183 + 24), 2uLL);
        }
        else if ( *(_DWORD *)v46 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v46 + 4));
        }
      }
      else
      {
        ((void (__fastcall *)(KSPIN_LOCK))v47)(v46);
      }
    }
    *((_DWORD *)v4 + 29) |= 0x100000u;
    KeReleaseSpinLockFromDpcLevel(v4);
    v48 = v4 + 14;
    v49 = v4[3];
    v50 = v231 & 2;
    v51 = *((_WORD *)v4 + 85);
    v52 = (unsigned __int8)v230[0];
    v53 = v4[102];
    v54 = v4[2];
    v55 = *((_DWORD *)v4 + 85);
    v56 = v4[101];
    v232 = v55;
    v224 = v51;
    v228 = (unsigned __int8)v230[0];
    v238 = v53;
    v239 = v54;
    if ( !v49 || !v46 || (v231 & 2) != 0 && (v4[89] & 0x20) == 0 || v45[21] )
      goto LABEL_84;
    v57 = EQoSPolicyEpoch;
    v34 = (*(_DWORD *)(v56 + 48) & 0x40000000) == 0;
    v237 = 0;
    if ( v34 && (*(_DWORD *)(v56 + 280) & 1) == 0 )
    {
      if ( (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v56 + 416), &v237)
        && *(_DWORD *)(v56 + 408) == v237
        && (v56 == -632LL || *(_DWORD *)(v56 + 652) == v57) )
      {
        v54 = v239;
        v48 = v4 + 14;
        v55 = v232;
        v58 = 1;
        v51 = v224;
        v52 = v228;
        v53 = v238;
        goto LABEL_80;
      }
      v53 = v238;
      v48 = v4 + 14;
      v52 = v228;
      v51 = v224;
      v55 = v232;
      v54 = v239;
    }
    v58 = 0;
LABEL_80:
    if ( v58 != 1 )
    {
      v45 = (_QWORD *)v233;
LABEL_84:
      memset(v261, 0, 0xC8uLL);
      v261[3] = v238;
      LOWORD(v261[7]) = 6;
      v261[2] = v4 + 14;
      HIDWORD(v261[7]) = v228;
      HIDWORD(v261[6]) = v224;
      v261[1] = v56;
      v63 = v239;
      v261[5] = v46;
      HIDWORD(v261[8]) = v232;
      v261[4] = v49;
      do
      {
        v64 = v45;
        v261[0] = v45;
        if ( v45[20] || v45[40] )
        {
          LOWORD(v261[6]) = -1;
        }
        else
        {
          LOWORD(v261[6]) = 16;
          LOWORD(v261[8]) = v50;
        }
        v45 = (_QWORD *)*v45;
        *v64 = 0LL;
        v65 = *(_QWORD **)(v63 + 40);
        v66 = *(__int64 (__fastcall **)())(*(_QWORD *)(v63 + 48) + 16LL);
        if ( v66 == IpNlpSendDatagrams )
        {
          v67 = *v65 + 72 * (*(unsigned __int16 *)(v65[5] + 4LL) + 7LL);
          *(_DWORD *)(v261[0] + 136LL) &= ~0x2000000u;
          v68 = v65[5];
          if ( (*(_BYTE *)(v68 + 14) & 0x10) != 0 )
            v69 = *(_QWORD *)(v67 + 64);
          else
            LODWORD(v69) = v261[1];
          IppSendDatagramsCommon(0, *(unsigned __int8 *)(v68 + 14), *v65, v69, (unsigned int)v261);
        }
        else
        {
          ((void (__fastcall *)(_QWORD, _QWORD *))v66)(*(_QWORD *)(v63 + 40), v261);
        }
      }
      while ( v45 );
      v46 = v244;
      v4 = SpinLocka;
      if ( !v244 )
        goto LABEL_101;
      goto LABEL_94;
    }
    v252 = v55;
    v247 = 16;
    v251 = 0;
    v62 = IpNlpFastSendDatagram;
    v246[0] = v233;
    v248 = v51;
    v59 = *(_QWORD *)(v54 + 48);
    v60 = *(_QWORD *)(v54 + 40);
    v249 = 6;
    v253 = 0LL;
    v246[1] = v56;
    v254 = 0LL;
    v246[3] = v53;
    v255 = 0LL;
    v246[4] = v49;
    v256 = 0LL;
    v246[5] = v46;
    v257 = 0LL;
    v246[2] = v48;
    v258 = 0LL;
    v250 = v52;
    v259 = 0LL;
    v260 = 0LL;
    v61 = *(__int64 (__fastcall **)(_DWORD))(v59 + 24);
    LOBYTE(v62) = 1;
    if ( v61 == IpNlpFastSendDatagram )
      IpNlpFastSendDatagram(v60);
    else
      ((void (__fastcall *)(__int64, __int64 (__fastcall *)(_DWORD), _QWORD *))v61)(v60, v62, v246);
LABEL_94:
    v70 = *(__int64 (__fastcall **)())(*(_QWORD *)(v4[2] + 48) + 128LL);
    if ( v70 != IpNlpDereferenceNextHop )
    {
      ((void (__fastcall *)(KSPIN_LOCK))v70)(v46);
      goto LABEL_101;
    }
    if ( *(_DWORD *)v46 != 1634496585 )
    {
      if ( *(_DWORD *)v46 != 1701736521 )
        goto LABEL_101;
      v71 = *(_DWORD *)(v46 + 4);
      if ( v71 == 2 )
      {
        if ( (*(_BYTE *)(v46 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v46 + 8) + 316LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v46 + 8) + 344LL) + 56LL));
          v71 = *(_DWORD *)(v46 + 4);
          goto LABEL_98;
        }
      }
      else
      {
LABEL_98:
        if ( v71 <= 0 )
          KeBugCheck(0x1Cu);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v46 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v46);
      goto LABEL_101;
    }
    if ( *(_DWORD *)(v46 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress((PVOID)v46);
    }
    else
    {
      v184 = *(_QWORD *)(v46 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v184
                                        + (unsigned int)(*(_DWORD *)(v184 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v184 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v184 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        IppCleanupLocalAddress((PVOID)v46);
      }
    }
LABEL_101:
    KeAcquireSpinLockAtDpcLevel(v4);
    *((_DWORD *)v4 + 29) &= ~0x100000u;
    if ( (((v4[15] & 2) == 0) & _bittest((const signed __int32 *)v4 + 29, 0xEu)) == 0 || KeShouldYieldProcessor() )
      goto LABEL_105;
    v7 = a4;
  }
  v82 = *((_DWORD *)v4 + 29);
  if ( (v82 & 0x2000) != 0 )
    goto LABEL_227;
  if ( (*((_DWORD *)v4 + 29) & 0x6800) != 0x800 )
    goto LABEL_115;
  v128 = *((_DWORD *)v4 + 112);
  v129 = v128;
  if ( (v82 & 0x800) != 0 )
  {
    v130 = v4[70];
    if ( v130 )
      v131 = *(_QWORD *)(v130 + 24);
    else
      LODWORD(v131) = 0;
    v132 = *((_DWORD *)v4 + 166) - *((_DWORD *)v4 + 120) - v131;
    v133 = *((_DWORD *)v4 + 41);
    if ( *((_DWORD *)v4 + 166) >> 1 < v133 )
      v133 = *((_DWORD *)v4 + 166) >> 1;
    if ( (int)(v132 - v128) >= (int)v133 )
    {
      *((_DWORD *)v4 + 112) = v132;
      v129 = v132;
    }
    *((_DWORD *)v4 + 29) = v82 & 0xFFFFF7FF;
  }
  if ( (*((_BYTE *)v4 + 703) & 1) != 0 )
  {
    v207 = (_DWORD *)v4[33];
    v208 = v207[23];
    v209 = v207[27];
    if ( v208 + v209 <= v207[28] )
      v209 = v207[28] - v208;
    v210 = 2 * *((unsigned __int16 *)v4 + 81);
    v207[28] = v209;
    v211 = v210;
    v207[23] = 0;
    if ( v210 <= v209 )
      v211 = v209;
    if ( v211 < v129 )
    {
      v129 = v209;
      if ( v210 > v209 )
        v129 = v210;
    }
    *((_DWORD *)v4 + 112) = v129;
  }
  if ( v128 == v129 )
  {
LABEL_115:
    v73 = v4;
    if ( (*((_DWORD *)v4 + 29) & 0x8000) != 0 )
    {
      TcpTcbKeepAliveSend(v4);
      KeLowerIrql(a2);
      return;
    }
LABEL_106:
    KeReleaseSpinLock(v73, a2);
    return;
  }
  *((_DWORD *)v4 + 29) |= 0x2000u;
LABEL_227:
  TcpTcbHeaderSend(v4);
}
