/*
 * XREFs of TcpTcbSend @ 0x1C0033B10
 * Callers:
 *     TcpReceive @ 0x1C0005DC0 (TcpReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEEC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C002FB28 (TcpDisconnectTcb.c)
 *     TcpDeliverInput @ 0x1C0032070 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C0032CE0 (TcpEnqueueTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003A1D0 (TcpPeriodicTimeoutHandler.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 *     TcpOutputTcbDelay @ 0x1C0153A88 (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000492C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryTimerTcb @ 0x1C002937C (TcpQueryTimerTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDE8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0030CE0 (TcpUpdatePathInfoTcb.c)
 *     TcpBeginTcbSend @ 0x1C00353C0 (TcpBeginTcbSend.c)
 *     IpNlpFastSendDatagram @ 0x1C0037180 (IpNlpFastSendDatagram.c)
 *     TcpTcbHeaderSend @ 0x1C0039750 (TcpTcbHeaderSend.c)
 *     IppSendDatagramsCommon @ 0x1C003CF90 (IppSendDatagramsCommon.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C004D524 (IppDereferenceLocalMulticastAddress.c)
 *     TcpBeginProbeTcbSend @ 0x1C008B428 (TcpBeginProbeTcbSend.c)
 *     IppCleanupNeighbor @ 0x1C008BF08 (IppCleanupNeighbor.c)
 *     TcpHeaderSizeForSynSend @ 0x1C008DE2C (TcpHeaderSizeForSynSend.c)
 *     IppCleanupLocalAddress @ 0x1C00A018C (IppCleanupLocalAddress.c)
 *     TcpTcbKeepAliveSend @ 0x1C00B6610 (TcpTcbKeepAliveSend.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0pqpqqp_EtwWriteTransfer @ 0x1C00DCCDE (McTemplateK0pqpqqp_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DCD8E (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00DCEF2 (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     WPP_SF_Dd @ 0x1C013E758 (WPP_SF_Dd.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0145A68 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C014657C (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     TcpPaceSend @ 0x1C0146BAC (TcpPaceSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C01471E0 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C014CF9C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C01CC574 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 */

void __fastcall TcpTcbSend(PKSPIN_LOCK SpinLock, KIRQL a2, unsigned int a3, unsigned int a4)
{
  PKSPIN_LOCK v4; // rsi
  int v6; // ecx
  int *v7; // rbx
  int *v8; // rdx
  unsigned int *v9; // r9
  PKSPIN_LOCK v10; // r11
  __int16 *v11; // r10
  int *v12; // r8
  __int64 v13; // rcx
  unsigned __int8 v14; // r12
  char v15; // al
  _DWORD *v16; // rdx
  int v17; // r14d
  char v18; // r13
  unsigned __int8 v19; // r15
  char *v20; // rax
  int v21; // r8d
  bool v22; // sf
  int v23; // ecx
  __int16 v24; // dx
  KSPIN_LOCK *v25; // rax
  unsigned __int64 v26; // rdi
  int v27; // ecx
  unsigned int v28; // r8d
  unsigned int v29; // edx
  KSPIN_LOCK *v30; // r10
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  char v33; // r14
  unsigned int v34; // ebx
  char v35; // dl
  __int16 *v36; // rdi
  int v37; // eax
  unsigned int v38; // ecx
  int *v39; // r14
  __int64 v40; // rax
  __int16 v41; // r8
  unsigned int v42; // edi
  unsigned __int64 v43; // r8
  int v44; // eax
  __int64 v45; // rdx
  int v46; // edi
  unsigned int v47; // ecx
  KSPIN_LOCK v48; // rax
  int v49; // r14d
  __int64 v50; // r12
  __int64 v51; // r15
  _QWORD *v52; // r14
  KSPIN_LOCK v53; // rbx
  __int64 (__fastcall *v54)(unsigned int *); // rax
  PKSPIN_LOCK v55; // r10
  KSPIN_LOCK v56; // r13
  __int16 v57; // r12
  unsigned __int16 v58; // r8
  int v59; // r9d
  KSPIN_LOCK v60; // r11
  KSPIN_LOCK v61; // rcx
  int v62; // edx
  KSPIN_LOCK v63; // rdi
  int v64; // r15d
  bool v65; // zf
  char v66; // al
  __int64 v67; // rax
  __int64 v68; // rcx
  __int64 (__fastcall *v69)(_DWORD); // rax
  __int64 (__fastcall *v70)(_DWORD); // rdx
  KSPIN_LOCK v71; // rdi
  _QWORD *v72; // rax
  _QWORD *v73; // r8
  __int64 (__fastcall *v74)(__int64 *, _QWORD *); // rax
  __int64 v75; // r9
  __int64 v76; // rcx
  __int64 v77; // r9
  __int64 (__fastcall *v78)(); // rax
  int v79; // ecx
  KSPIN_LOCK *v80; // rcx
  int v81; // r11d
  char v82; // r9
  unsigned int v83; // r10d
  unsigned int v84; // r13d
  unsigned int v85; // edx
  unsigned int v86; // edx
  unsigned int v87; // r13d
  unsigned __int64 v88; // rcx
  int v89; // edx
  unsigned int *v90; // rbx
  KSPIN_LOCK *v91; // r14
  unsigned int v92; // ecx
  unsigned int v93; // r9d
  unsigned int v94; // edx
  KSPIN_LOCK v95; // r15
  int v96; // eax
  int v97; // eax
  int v98; // ecx
  __int16 v99; // r14
  unsigned __int64 v100; // rdx
  char *v101; // rbx
  PKSPIN_LOCK v102; // rdi
  __int64 v103; // r15
  int v104; // ecx
  unsigned __int64 v105; // rbx
  ULONG ActiveProcessorCount; // ecx
  unsigned int v107; // ebx
  KSPIN_LOCK *v108; // r14
  int v109; // ecx
  char v110; // r12
  unsigned int v111; // ecx
  KSPIN_LOCK *v112; // rdi
  KSPIN_LOCK v113; // rbx
  unsigned __int64 v114; // rbx
  unsigned __int64 v115; // rbx
  __int16 v116; // ax
  __int16 v117; // ax
  int v118; // ecx
  KSPIN_LOCK v119; // r15
  int v120; // ecx
  __int64 v121; // rdi
  __int64 v122; // rax
  LARGE_INTEGER v123; // rdi
  ULONGLONG v124; // rax
  LONG v125; // r8d
  int v126; // r8d
  PDEVICE_OBJECT v127; // rcx
  int v128; // edx
  unsigned int v129; // ecx
  KSPIN_LOCK *v130; // r13
  KSPIN_LOCK v131; // rbx
  unsigned __int64 v132; // rcx
  unsigned __int64 v133; // rcx
  int v134; // ecx
  unsigned int v135; // r11d
  unsigned int v136; // ebx
  KSPIN_LOCK v137; // rax
  __int64 v138; // rcx
  unsigned int v139; // r8d
  unsigned int v140; // ecx
  PKSPIN_LOCK v141; // r8
  char *v142; // rdx
  __int64 v143; // r15
  KSPIN_LOCK v144; // rbx
  KSPIN_LOCK *v145; // r14
  unsigned __int64 v146; // rbx
  int v147; // ebx
  KSPIN_LOCK *v148; // r14
  char v149; // r13
  int v150; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v152; // rdi
  KSPIN_LOCK *v153; // r15
  unsigned __int64 v154; // rdi
  unsigned __int64 v155; // rdi
  __int16 v156; // ax
  __int16 v157; // ax
  int v158; // ecx
  KSPIN_LOCK v159; // r15
  int v160; // ecx
  __int64 v161; // rbx
  __int64 v162; // rax
  LARGE_INTEGER v163; // rbx
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v165; // r8d
  PDEVICE_OBJECT v166; // rcx
  LARGE_INTEGER v167; // rax
  LARGE_INTEGER v168; // r10
  LARGE_INTEGER v169; // r9
  __int64 v170; // rcx
  unsigned __int64 v171; // r8
  unsigned __int16 v172; // ax
  __int64 v173; // rdx
  unsigned __int16 v174; // ax
  __int64 v175; // r8
  __int64 v176; // r8
  LARGE_INTEGER v177; // rax
  LARGE_INTEGER v178; // r10
  LARGE_INTEGER v179; // r9
  __int64 v180; // rcx
  unsigned __int16 v181; // ax
  __int64 v182; // rdx
  unsigned __int16 v183; // ax
  KSPIN_LOCK v184; // rcx
  int v185; // r10d
  unsigned int v186; // ecx
  bool v187; // cc
  int v188; // ecx
  int v189; // ecx
  unsigned __int64 v190; // rdi
  char *v191; // rbx
  __int64 v192; // r9
  __int16 v193; // ax
  unsigned __int16 v194; // dx
  unsigned __int8 (__fastcall *v195)(KSPIN_LOCK, _QWORD, int *); // rax
  __int64 v196; // rdx
  unsigned __int64 v197; // rbx
  int v198; // r9d
  KSPIN_LOCK *v199; // rbx
  char v200; // al
  KSPIN_LOCK v201; // rcx
  __int16 v202; // r14
  PKSPIN_LOCK v203; // rdi
  int v204; // ecx
  __int64 v205; // rdx
  unsigned __int64 v206; // r9
  int v207; // eax
  int TimerTcb; // eax
  _DWORD *v209; // r9
  int v210; // edx
  unsigned int v211; // edi
  unsigned int v212; // r10d
  unsigned int v213; // eax
  int v214; // ecx
  __int64 v215; // rdx
  unsigned __int64 v216; // r9
  __int64 v217; // [rsp+28h] [rbp-D8h]
  int v218; // [rsp+30h] [rbp-D0h]
  int v219; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v220; // [rsp+60h] [rbp-A0h]
  char v221; // [rsp+62h] [rbp-9Eh]
  unsigned __int16 v222; // [rsp+62h] [rbp-9Eh]
  int v225; // [rsp+6Ch] [rbp-94h]
  int v226; // [rsp+6Ch] [rbp-94h]
  PKSPIN_LOCK v227; // [rsp+70h] [rbp-90h]
  char v228; // [rsp+78h] [rbp-88h] BYREF
  char v229[3]; // [rsp+79h] [rbp-87h] BYREF
  unsigned int v230; // [rsp+7Ch] [rbp-84h]
  PKSPIN_LOCK v231; // [rsp+80h] [rbp-80h]
  int *v232; // [rsp+88h] [rbp-78h]
  __int16 v233; // [rsp+90h] [rbp-70h] BYREF
  char *v234; // [rsp+98h] [rbp-68h]
  __int16 *v235; // [rsp+A0h] [rbp-60h]
  unsigned int v236; // [rsp+A8h] [rbp-58h] BYREF
  KSPIN_LOCK *v237; // [rsp+B0h] [rbp-50h]
  unsigned int *v238; // [rsp+B8h] [rbp-48h]
  _QWORD *v239; // [rsp+C0h] [rbp-40h]
  int *v240; // [rsp+C8h] [rbp-38h]
  unsigned int *v241; // [rsp+D0h] [rbp-30h]
  int v242; // [rsp+D8h] [rbp-28h] BYREF
  int v243; // [rsp+DCh] [rbp-24h] BYREF
  PVOID P; // [rsp+E0h] [rbp-20h]
  KSPIN_LOCK v245; // [rsp+E8h] [rbp-18h]
  KSPIN_LOCK v246; // [rsp+F0h] [rbp-10h]
  KSPIN_LOCK v247; // [rsp+F8h] [rbp-8h]
  unsigned int *v248; // [rsp+100h] [rbp+0h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+108h] [rbp+8h] BYREF
  LARGE_INTEGER v250; // [rsp+110h] [rbp+10h] BYREF
  __int16 *v251; // [rsp+118h] [rbp+18h]
  int *v252; // [rsp+120h] [rbp+20h]
  PKSPIN_LOCK SpinLocka; // [rsp+128h] [rbp+28h]
  int *v254; // [rsp+130h] [rbp+30h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v256[6]; // [rsp+150h] [rbp+50h] BYREF
  int v257; // [rsp+180h] [rbp+80h]
  int v258; // [rsp+184h] [rbp+84h]
  int v259; // [rsp+188h] [rbp+88h]
  int v260; // [rsp+18Ch] [rbp+8Ch]
  int v261; // [rsp+190h] [rbp+90h]
  int v262; // [rsp+194h] [rbp+94h]
  __int128 v263; // [rsp+198h] [rbp+98h]
  __int128 v264; // [rsp+1A8h] [rbp+A8h]
  __int128 v265; // [rsp+1B8h] [rbp+B8h]
  __int128 v266; // [rsp+1C8h] [rbp+C8h]
  __int128 v267; // [rsp+1D8h] [rbp+D8h]
  __int128 v268; // [rsp+1E8h] [rbp+E8h]
  __int128 v269; // [rsp+1F8h] [rbp+F8h]
  __int128 v270; // [rsp+208h] [rbp+108h]
  _QWORD v271[26]; // [rsp+220h] [rbp+120h] BYREF
  __int128 v272; // [rsp+2F0h] [rbp+1F0h] BYREF
  char v273; // [rsp+300h] [rbp+200h]
  __int128 v274; // [rsp+308h] [rbp+208h] BYREF
  __int128 v275; // [rsp+318h] [rbp+218h] BYREF
  __int128 v276; // [rsp+328h] [rbp+228h] BYREF
  __int128 v277; // [rsp+338h] [rbp+238h] BYREF
  _QWORD v278[2]; // [rsp+348h] [rbp+248h] BYREF

  v4 = SpinLock;
  SpinLocka = SpinLock;
  v273 = 0;
  v6 = *((_DWORD *)SpinLock + 29);
  v230 = a3;
  v229[0] = 0;
  v233 = 0;
  v228 = 0;
  P = 0LL;
  v272 = 0LL;
  if ( (v6 & 0x100000) != 0 || _bittest16((const signed __int16 *)v4 + 407, 0xAu) )
  {
    v79 = v6 | 0x4000;
    *((_DWORD *)v4 + 29) = v79;
    if ( (v79 & 0x800000) != 0 )
      goto LABEL_100;
    _InterlockedIncrement((volatile signed __int32 *)v4 + 26);
    *((_DWORD *)v4 + 29) |= 0x800000u;
    v141 = v4 + 89;
    v4[89] = 0LL;
    v142 = (char *)qword_1C0223158 + 64 * (unsigned __int64)a3;
    if ( *((_QWORD *)v142 + 1) )
      **((_QWORD **)v142 + 2) = v141;
    else
      *((_QWORD *)v142 + 1) = v141;
    *((_QWORD *)v142 + 2) = v141;
    if ( *(_DWORD *)v142 )
      goto LABEL_100;
    v143 = 51LL * a3;
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v144 = MEMORY[0xFFFFF78000000008];
      v145 = &TimerTable[v143];
      if ( MEMORY[0xFFFFF78000000008] != TimerTable[v143 + 3] )
      {
        v145[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[v143], MEMORY[0xFFFFF78000000008]);
        v145[3] = v144;
      }
      v146 = v145[2];
    }
    else
    {
      v146 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v147 = v146 / 0x3E8 + 10;
    if ( !v147 )
      v147 = 1;
    v148 = &TimerTable[v143];
    KeAcquireSpinLockAtDpcLevel(&TimerTable[v143]);
    if ( (v148[1] & 8) != 0 )
    {
      v149 = 0;
      v150 = *((_DWORD *)v148 + 86);
      if ( !v150 || v147 - v150 < 0 )
      {
        *((_DWORD *)v148 + 86) = v147;
        v149 = 1;
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v152 = MEMORY[0xFFFFF78000000008];
        v153 = &TimerTable[51 * LockArray_high];
        if ( MEMORY[0xFFFFF78000000008] != v153[3] )
        {
          v153[2] = TcpConvertPerformanceCounterToMicroseconds(
                      (__int64)&TimerTable[51 * LockArray_high],
                      MEMORY[0xFFFFF78000000008]);
          v153[3] = v152;
        }
        v154 = v153[2];
      }
      else
      {
        v154 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v155 = v154 / 0x3E8;
      if ( !v149 )
      {
        if ( (__int64)(10000 * (v147 - (unsigned __int64)(unsigned int)v155)) >= (__int64)(v148[19]
                                                                                         - v148[20]
                                                                                         - KeQueryUnbiasedInterruptTime()) )
          goto LABEL_249;
        ++*((_DWORD *)v148 + 42);
      }
      v156 = *((_WORD *)v148 + 4);
      if ( (v156 & 2) == 0 )
      {
        if ( (v156 & 4) != 0 )
        {
          v166 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_249;
          }
          v216 = 0xFAFAFAFAFAFAFAFBuLL * (v148 - TimerTable);
          v215 = 11LL;
        }
        else
        {
          v157 = v156 | 4;
          v158 = v155 + 10;
          *((_WORD *)v148 + 4) = v157;
          *((_DWORD *)v148 + 86) = v155 + 10;
          if ( (_DWORD)v155 == -10 )
          {
            *((_DWORD *)v148 + 86) = 1;
            v158 = 1;
          }
          v159 = v148[18];
          if ( (v157 & 1) != 0 )
            *((_WORD *)v148 + 4) = v157 & 0xFFFE;
          v160 = v158 - v155;
          if ( v160 <= 0 )
            v161 = 1LL;
          else
            v161 = 10000LL * v160;
          v162 = v161 + MEMORY[0xFFFFF78000000008];
          v163.QuadPart = -v161;
          v148[20] = v163.QuadPart;
          v148[18] = v162;
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          v65 = (v148[1] & 8) == 0;
          v148[19] = UnbiasedInterruptTime;
          if ( v65 )
            v165 = 100;
          else
            v165 = 1;
          KeSetTimerEx((PKTIMER)(v148 + 31), v163, v165, (PKDPC)(v148 + 23));
          if ( byte_1C0222706 < 0 )
          {
            v214 = HIDWORD(KeGetPcr()[1].LockArray);
            McTemplateK0qqqqqxxiq_EtwWriteTransfer(
              v214,
              -84215045 * (v148 - TimerTable),
              -84215045,
              1,
              v214,
              -5 * (v148 - TimerTable),
              v155,
              *((_DWORD *)v148 + 86),
              v159,
              v148[18],
              v163.QuadPart,
              (v148[1] & 8) != 0);
          }
          v166 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_249;
          }
          v215 = 10LL;
          v216 = 0xFAFAFAFAFAFAFAFBuLL * (v148 - TimerTable);
        }
        WPP_SF_Dd(*((_QWORD *)v166 + 3), v215, &WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids, v216, v155);
      }
    }
LABEL_249:
    KeReleaseSpinLockFromDpcLevel(v148);
LABEL_100:
    v80 = v4;
    goto LABEL_101;
  }
  v240 = (int *)(v4 + 16);
  v7 = (int *)v4 + 33;
  v235 = (__int16 *)v4 + 62;
  v8 = (int *)(v4 + 16);
  v251 = (__int16 *)v4 + 62;
  v252 = (int *)(v4 + 16);
  v9 = (unsigned int *)(v4 + 25);
  v232 = (int *)v4 + 33;
  v10 = v4 + 57;
  v254 = (int *)v4 + 33;
  v11 = (__int16 *)v4 + 62;
  v238 = (unsigned int *)(v4 + 19);
  v12 = (int *)v4 + 33;
  v248 = (unsigned int *)(v4 + 19);
  v227 = v4 + 25;
  v241 = (unsigned int *)(v4 + 25);
  v231 = v4 + 57;
  v237 = v4 + 57;
  while ( 1 )
  {
    v13 = *((int *)v4 + 27);
    *((_DWORD *)v4 + 29) &= ~0x4000u;
    v14 = TcpThFlags[v13];
    if ( (_DWORD)v13 == 3 )
    {
      v7 = v12;
      v134 = *v12 - *v8;
      v240 = v8;
      v232 = v12;
      if ( v134 > 0 )
        v14 &= ~2u;
    }
    else
    {
      v15 = *(_BYTE *)v11 & 0x1F;
      v235 = v11;
      if ( v15 == 12 )
      {
        v14 = 18;
        v235 = v11;
      }
    }
    v16 = (_DWORD *)v4[3];
    v17 = *v7;
    v18 = v14 & 1;
    v221 = v14 & 1;
    v19 = (v14 & 1) + ((v14 & 2) != 0);
    v225 = *v7;
    v220 = v19;
    if ( v16[7] != *((_DWORD *)v4 + 44) || v16[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v16 + 8LL) + 20LL) )
    {
      v191 = (char *)v4 + 805;
LABEL_313:
      TcpUpdatePathInfoTcb((__int64)v4, (__int64)&v272, &v228);
      v9 = (unsigned int *)v227;
      v20 = v191;
      v11 = v251;
      v10 = v231;
      v234 = v191;
      v7 = v232;
      v21 = *v232;
      goto LABEL_10;
    }
    v20 = (char *)v4 + 805;
    v21 = *v7;
    v22 = *((char *)v4 + 805) < 0;
    v234 = (char *)v4 + 805;
    if ( !v22 )
      goto LABEL_10;
    v65 = (*(_BYTE *)v11 & 0x1F) == 0;
    v191 = (char *)v4 + 805;
    v235 = v11;
    v234 = (char *)v4 + 805;
    if ( v65 )
      goto LABEL_313;
    v7 = v232;
LABEL_10:
    v23 = *((_DWORD *)v4 + 27);
    if ( v23 == 2 )
    {
      v190 = 0LL;
      v242 = 0;
      if ( *v20 >= 0 )
      {
LABEL_301:
        v26 = v19 + v190;
        v24 = *v235;
        v25 = v237;
        goto LABEL_15;
      }
      if ( (*((_BYTE *)v4 + 806) & 1) != 0 )
      {
        v195 = *(unsigned __int8 (__fastcall **)(KSPIN_LOCK, _QWORD, int *))(*(_QWORD *)(v4[2] + 48) + 296LL);
        if ( !v195 )
          goto LABEL_333;
        if ( !v195(v4[3], 0LL, &v242) )
        {
          if ( v242 == 1 )
          {
            v196 = 23LL;
            goto LABEL_339;
          }
LABEL_333:
          v196 = 19LL;
          goto LABEL_339;
        }
      }
      P = &v272;
      if ( v228 )
      {
        v197 = *v237;
        v190 = *((_DWORD *)v4 + 42)
             - (unsigned int)(unsigned __int8)TcpHeaderSizeForSynSend(
                                                (*((_BYTE *)v4 + 803) & 2) != 0,
                                                (*((_BYTE *)v4 + 801) & 0x10) != 0,
                                                *((_BYTE *)v4 + 801) & 1,
                                                0,
                                                (__int64)&v272)
             + 20;
        TcpTcbChangeFastopenState(v4, (unsigned int)(v198 + 5));
        v10 = v237;
        v231 = v237;
        if ( v197 <= v190 )
          v190 = v197;
        v7 = v232;
        goto LABEL_340;
      }
      v196 = 4LL;
LABEL_339:
      TcpTcbChangeFastopenState(v4, v196);
      v10 = v231;
LABEL_340:
      v9 = (unsigned int *)v227;
      goto LABEL_301;
    }
    v24 = *v11;
    if ( (*v11 & 0x1F) == 2 )
    {
      P = (PVOID)v4[86];
      v4[86] = 0LL;
    }
    else if ( (*v11 & 0x1F) == 0xC )
    {
      goto LABEL_200;
    }
    if ( v23 == 3 )
    {
      v240 = v252;
      if ( v21 == *v252 )
      {
LABEL_200:
        v25 = v237;
        v26 = v19;
        v235 = v11;
        goto LABEL_15;
      }
    }
    v25 = v237;
    v10 = v237;
    v235 = v11;
    v231 = v237;
    v26 = *v237 + v19;
LABEL_15:
    v27 = *v240;
    v28 = *v7 - *v240;
    if ( v24 >= 0 && (int)v28 > 0 )
    {
      v10 = v25;
      v231 = v25;
      if ( *v237 > (unsigned int)(*((_DWORD *)v4 + 34) - v27 - 1) )
      {
        v231 = v237;
        --v28;
        v10 = v237;
      }
    }
    v29 = *v248;
    if ( (*((_DWORD *)v4 + 29) & 0x80000) == 0 || (v238 = v248, v29) )
    {
      v30 = (KSPIN_LOCK *)v241;
      v31 = v29;
      if ( v29 >= *v241 )
        v31 = *v241;
      v233 = 0;
      if ( v28 > v31 || (v227 = (PKSPIN_LOCK)v241, v9 = v241, (v32 = v31 - v28) == 0) )
      {
        v239 = 0LL;
        if ( !v29 && (v4[15] & 0x20) == 0 )
        {
          TcpBeginProbeTcbSend(v4);
          v10 = v231;
          v30 = (KSPIN_LOCK *)v241;
        }
        v42 = v230;
        v9 = (unsigned int *)v30;
        v227 = v30;
        goto LABEL_45;
      }
    }
    else
    {
      v238 = v248;
      v30 = (KSPIN_LOCK *)v241;
      v32 = 1;
      v233 = 0;
    }
    v33 = 0;
    if ( v28 > v26 )
    {
      v34 = 0;
    }
    else
    {
      v34 = v26 - v28;
      if ( v26 - v28 > 0xFFFFFFFF )
        v34 = -1;
    }
    v236 = v34;
    if ( v34 > v32 )
    {
      v34 = v32;
      v236 = v32;
      v33 = 1;
    }
    if ( (*((_BYTE *)v4 + 806) & 0xE) == 8 )
    {
      TcpPaceSend((_DWORD)v4, (unsigned int)&v236, v28, v26, a4, v230);
      v9 = (unsigned int *)v227;
      v10 = v231;
      v30 = (KSPIN_LOCK *)v241;
      v34 = v236;
    }
    if ( v33 )
    {
      v19 -= v18 != 0;
      v220 = v19;
    }
    if ( !v34 )
    {
      v239 = 0LL;
      goto LABEL_43;
    }
    if ( v34 >= *((_DWORD *)v4 + 42)
      || !v4[60]
      || (v35 = v34, v34 >= v4[61])
      || (v186 = *((_DWORD *)v4 + 39), v34 >= v186 >> 1)
      || (*((_DWORD *)v4 + 29) & 0x80000) != 0 )
    {
      v36 = v235;
      if ( *((int *)v4 + 27) < 4 && (*(_BYTE *)v235 & 0x1F) != 0xD )
        goto LABEL_38;
      v37 = *((_DWORD *)v4 + 30);
      v38 = v4[102] & 0xFFFFFFBF;
      *((_DWORD *)v4 + 204) = v38;
      if ( ((v37 & 0x10) == 0 || !*(_BYTE *)(v4[118] + 34)) && (v38 & 0x280) == 0 )
      {
        *((_DWORD *)v4 + 298) = 0;
        if ( !dword_1C021B774 )
          goto LABEL_38;
        if ( !TcpipTraceFiltersExist || *((char *)v4 + 814) < 0 )
        {
          v275 = 0LL;
          if ( (byte_1C0222702 & 8) != 0 )
          {
            LODWORD(v217) = 0;
            v275 = (unsigned __int64)v4;
            McTemplateK0pqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_TCB_STOP_TIMER,
              (unsigned int)&v275,
              (_DWORD)v4,
              7,
              v217);
          }
        }
      }
      if ( dword_1C021B774
        && (!TcpipTraceFiltersExist || *((char *)v4 + 814) < 0)
        && (v276 = 0LL, (byte_1C0222702 & 0x40) != 0) )
      {
        v39 = v232;
        v276 = (unsigned __int64)v4;
        McTemplateK0pzqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SEND_TRANSMITTED,
          (unsigned int)&v276,
          (_DWORD)v4,
          (__int64)&unk_1C01E56C4,
          v34,
          *v232);
      }
      else
      {
LABEL_38:
        v39 = v232;
      }
      v236 = v34 - v19;
      v40 = TcpBeginTcbSend((_DWORD)v4, 0, v236, v14, (__int64)&v233, (__int64)v229, v230, a4, (__int64)P, 0LL);
      v41 = *v36;
      v239 = (_QWORD *)v40;
      if ( (v41 & 0x1F) == 2 )
      {
        ExFreePoolWithTag(P, 0x43466354u);
        TcpTcbChangeFastopenState(v4, 3LL);
        v41 = *v36;
      }
      if ( *((_DWORD *)v4 + 297) )
      {
        v9 = (unsigned int *)v227;
        v10 = v231;
LABEL_43:
        v42 = v230;
        goto LABEL_44;
      }
      v81 = *((_DWORD *)v4 + 27);
      v82 = *((_BYTE *)v4 + 760);
      v83 = *v39 - *v240;
      if ( v81 < 4 )
      {
        v87 = *((unsigned __int16 *)v4 + 394) << v82;
      }
      else
      {
        v84 = *((unsigned __int16 *)v4 + 393);
        v85 = (*((_DWORD *)v4 + 181) + (*((_DWORD *)v4 + 180) >> 3)) / 0x3E8u;
        if ( v84 <= v85 )
          v84 = (*((_DWORD *)v4 + 181) + (*((_DWORD *)v4 + 180) >> 3)) / 0x3E8u;
        v86 = v85 + 56;
        v87 = v84 << v82;
        if ( v86 > v87 )
          v87 = v86;
      }
      v88 = *((unsigned int *)v4 + 195);
      if ( (unsigned int)(v88 - 1) <= 0xFFFFFFFD && (v89 = *((_DWORD *)v4 + 189), (unsigned int)v88 < v89 + v87) )
      {
        v87 = v88 - v89;
      }
      else if ( v81 < 4 && *((_WORD *)v4 + 394) == 1000 && *((_BYTE *)v4 + 797) == 4 )
      {
        v88 = *((unsigned int *)v4 + 189);
        if ( (unsigned int)v88 + v87 > 0x5208 )
          v87 = 21000 - v88;
      }
      if ( v87 > 0xEA60 )
        v87 = 60000;
      LOBYTE(v88) = ((unsigned __int8)*v234 >> 6) & ((v41 & 0x80) == 0);
      if ( !(_BYTE)v88 || *v39 != *((_DWORD *)v4 + 34) || (v4[15] & 0xC0000) == 0x40000 || v82 || v81 < 4 )
      {
        v9 = (unsigned int *)v227;
      }
      else
      {
        v90 = v248;
        v91 = (KSPIN_LOCK *)v241;
        v92 = *v248;
        if ( *v248 >= *v241 )
          v92 = *v241;
        if ( v92 <= v83 )
          goto LABEL_122;
        v9 = v241;
        v227 = (PKSPIN_LOCK)v241;
        v238 = v248;
        v231 = v237;
        v88 = *v237;
        if ( *v237 )
        {
          v227 = (PKSPIN_LOCK)v241;
          v238 = v248;
          v231 = v237;
          if ( v88 <= v83 )
          {
LABEL_122:
            v93 = *((_DWORD *)v4 + 42);
            v94 = (*((_DWORD *)v4 + 180) >> 3) / 0x3E8u;
            if ( v83 > v93 )
              v88 = 2 * v94 + 2;
            else
              v88 = (*((_DWORD *)v4 + 180) >> 3) / 0x7D0u + (*((_DWORD *)v4 + 180) >> 3) / 0x3E8u + 200;
            if ( v87 >= (unsigned int)v88 )
            {
              if ( v83 <= v93 )
                v87 = (*((_DWORD *)v4 + 180) >> 3) / 0x7D0u + (*((_DWORD *)v4 + 180) >> 3) / 0x3E8u + 200;
              else
                v87 = 2 * v94 + 2;
            }
            *v36 = v41 & 0xFF9F | 0x20;
            if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)v4 + 814) < 0) )
            {
              v277 = 0LL;
              if ( byte_1C0222702 < 0 )
              {
                v277 = (unsigned __int64)v4;
                McTemplateK0pq_EtwWriteTransfer(
                  &MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_TAIL_LOSS_PROBE_EVENT,
                  &v277,
                  v4,
                  1);
              }
            }
            v9 = (unsigned int *)v91;
            v227 = v91;
            v238 = v90;
LABEL_127:
            *((_DWORD *)v4 + 189) += v87;
            v95 = v4[7];
            v96 = *((_DWORD *)v4 + 29);
            memset(&LockHandle, 0, sizeof(LockHandle));
            if ( (v96 & 8) == 0 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v88);
              v9 = (unsigned int *)v227;
            }
            v43 = a4;
            v97 = a4 + v87;
            if ( a4 + v87 == *((_DWORD *)v4 + 297) )
              goto LABEL_134;
            if ( !v97 )
              v97 = 1;
            *((_DWORD *)v4 + 297) = v97;
            v98 = *((_DWORD *)v4 + 296);
            if ( v98 )
            {
              if ( v97 - v98 >= 0 )
              {
LABEL_134:
                if ( (byte_1C0222702 & 8) == 0 )
                {
                  v19 = v220;
                  v18 = v221;
                  v17 = v225;
                  v7 = v232;
                  v10 = v231;
                  v42 = v230;
                  goto LABEL_46;
                }
                v42 = v230;
                v192 = 51LL * v230;
                v193 = TimerTable[v192 + 4];
                v194 = v193 - 1;
                if ( !v193 )
                  v194 = 2;
                if ( !dword_1C021B774 || TcpipTraceFiltersExist && *((char *)v4 + 814) >= 0 )
                {
                  v19 = v220;
                  v18 = v221;
                  v9 = (unsigned int *)v227;
                  v10 = v231;
                }
                else
                {
                  v278[1] = 0LL;
                  v278[0] = v4;
                  McTemplateK0pqqqxxii_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    51 * v230 + v194,
                    (unsigned int)v278,
                    (_DWORD)v4,
                    0,
                    v87,
                    v230,
                    TimerTable[v192 + 3],
                    TimerTable[v192 + 2],
                    TimerTable[51 * v230 + 5 + v194],
                    TimerTable[51 * v230 + 8 + v194]);
                  v9 = (unsigned int *)v227;
                  v10 = v231;
                  v19 = v220;
                  v18 = v221;
                }
LABEL_44:
                v17 = v225;
                v7 = v232;
LABEL_45:
                v43 = a4;
                goto LABEL_46;
              }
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
                v202 = PartitionCount;
                v101 = (char *)PartitionTable + 192 * (v95 % (unsigned __int16)PartitionCount);
                v203 = *(PKSPIN_LOCK *)v101;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v101, &LockHandle);
                while ( *((_DWORD *)v203 + 2) )
                  ;
              }
              while ( v202 != PartitionCount );
            }
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v101 + 8)) )
              RtlResumeTimerWheel(*((_QWORD *)v101 + 8), a4);
            if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v101 + 8), v4 + 146)
              || (v103 = *((int *)v4 + 296), !(_DWORD)v103)
              || (v104 = *((_DWORD *)v101 + 40)) != 0 && (int)v103 - v104 >= 0 )
            {
LABEL_172:
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v9 = (unsigned int *)v227;
              v43 = a4;
              goto LABEL_134;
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
                  v167 = KeQueryPerformanceCounter(&PerformanceFrequency);
                  v168 = PerformanceFrequency;
                  v169 = v167;
                  v170 = *((unsigned __int16 *)v112 + 16);
                  v171 = ((1000000 * HIDWORD(v167.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                       + (((1000000 * HIDWORD(v167.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                        + 1000000LL * v167.LowPart)
                       / PerformanceFrequency.QuadPart;
                  v172 = v170 - 1;
                  if ( !(_WORD)v170 )
                    v172 = 2;
                  if ( (__int64)(v112[v172 + 5] - v169.QuadPart) > 0 )
                    v112[v170 + 5] = v112[v172 + 5];
                  else
                    v112[v170 + 5] = v169.QuadPart;
                  v173 = (unsigned int)v170;
                  if ( (__int64)(v112[v172 + 11] - v171) > 0 )
                  {
                    v112[v173 + 11] = v112[v172 + 11];
                    v171 = v112[v172 + 11];
                  }
                  else
                  {
                    v112[v173 + 11] = v171;
                  }
                  v112[v170 + 8] = v168.QuadPart;
                  v112[v170 + 14] = v113;
                  v174 = *((_WORD *)v112 + 16) + 1;
                  v112[2] = v171;
                  v112[3] = v113;
                  *((_WORD *)v112 + 16) = v174 % 3u;
                }
                v114 = v112[2];
              }
              else
              {
                v114 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
              }
              v115 = v114 / 0x3E8;
              if ( v110 )
              {
LABEL_157:
                v116 = *((_WORD *)v108 + 4);
                if ( (v116 & 2) == 0 )
                {
                  if ( (v116 & 4) != 0 )
                  {
                    v127 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                    {
                      v206 = 0xFAFAFAFAFAFAFAFBuLL * (v108 - TimerTable);
                      v205 = 11LL;
LABEL_371:
                      WPP_SF_Dd(
                        *((_QWORD *)v127 + 3),
                        v205,
                        &WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids,
                        v206,
                        v115);
                    }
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
                    v65 = (v108[1] & 8) == 0;
                    v108[19] = v124;
                    if ( v65 )
                      v125 = 100;
                    else
                      v125 = 1;
                    KeSetTimerEx((PKTIMER)(v108 + 31), v123, v125, (PKDPC)(v108 + 23));
                    if ( byte_1C0222706 < 0 )
                    {
                      v204 = HIDWORD(KeGetPcr()[1].LockArray);
                      McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                        v204,
                        -84215045 * (v108 - TimerTable),
                        v126,
                        1,
                        v204,
                        -5 * (v108 - TimerTable),
                        v115,
                        *((_DWORD *)v108 + 86),
                        v119,
                        v108[18],
                        v123.QuadPart,
                        (v108[1] & 8) != 0);
                    }
                    v127 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                    {
                      v205 = 10LL;
                      v206 = 0xFAFAFAFAFAFAFAFBuLL * (v108 - TimerTable);
                      goto LABEL_371;
                    }
                  }
                }
              }
              else if ( 10000 * (v103 - (unsigned int)v115) < (__int64)(v108[19]
                                                                      - v108[20]
                                                                      - KeQueryUnbiasedInterruptTime()) )
              {
                ++*((_DWORD *)v108 + 42);
                goto LABEL_157;
              }
            }
            KeReleaseSpinLockFromDpcLevel(v108);
            goto LABEL_172;
          }
        }
      }
      *v36 = v41 & 0xFF9F;
      goto LABEL_127;
    }
    v187 = *((_DWORD *)v4 + 27) < 4;
    v239 = 0LL;
    if ( v187 && (*(_BYTE *)v235 & 0x1F) != 0xD )
      goto LABEL_43;
    *((_DWORD *)v4 + 204) |= 0x40u;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)v4 + 814) < 0) )
    {
      v274 = 0LL;
      if ( (byte_1C0222703 & 2) != 0 )
      {
        v199 = v237;
        v200 = v186;
        v201 = v4[2];
        v219 = *(_DWORD *)v30;
        v218 = *(_DWORD *)v237;
        v274 = (unsigned __int64)v4;
        McTemplateK0pqpqqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
          (unsigned int)&v274,
          (_DWORD)v4,
          *(_DWORD *)(v201 + 176),
          v35,
          v218,
          v219,
          v200);
        v10 = v199;
        v9 = v241;
        v227 = (PKSPIN_LOCK)v241;
        v231 = v199;
      }
    }
    v188 = *((_DWORD *)v4 + 298);
    v43 = a4;
    if ( !v188 )
      goto LABEL_311;
    v189 = v188 - a4;
    if ( v189 < 0 )
      v189 = 0;
    if ( v189 > *(_DWORD *)(v4[2] + 176) )
    {
LABEL_311:
      v42 = v230;
      TcpStartTimerTcbAndTraceInternal((__int64)v4, 129, *(_DWORD *)(v4[2] + 176), a4, v230, 7);
      v9 = (unsigned int *)v227;
      v10 = v231;
      goto LABEL_44;
    }
    v17 = v225;
    v7 = v232;
    v42 = v230;
LABEL_46:
    if ( (*(_BYTE *)v235 & 0x1F) == 1 )
    {
      TcpTcbChangeFastopenState(v4, 13LL);
      v9 = (unsigned int *)v227;
      v10 = v231;
      v43 = a4;
    }
    v44 = *((_DWORD *)v4 + 29);
    if ( (v44 & 0x80000) != 0 )
    {
      *((_DWORD *)v4 + 29) = v44 & 0xFFF7FFFF;
      if ( (v4[15] & 0x20) != 0 )
        ++*((_BYTE *)v4 + 760);
    }
    if ( v18 )
    {
      v184 = v4[86];
      v185 = *(_DWORD *)(v184 + 32);
      if ( v185 )
      {
        v207 = *((_DWORD *)v4 + 204);
        if ( (v207 & 0x200) == 0 )
        {
          *((_DWORD *)v4 + 204) = v207 | 0x200;
          *(_DWORD *)(v184 + 36) = v43 + v185;
          if ( !*((_DWORD *)v4 + 298) || (TimerTcb = TcpQueryTimerTcb((__int64)v4, 129, v43), TimerTcb > v185) )
          {
            TcpStartTimerTcbAndTraceInternal((__int64)v4, 129, v185, v43, v42, 6);
            v9 = (unsigned int *)v227;
            v10 = v231;
          }
        }
      }
    }
    v45 = *v9;
    v46 = *v7 + v19 - v17;
    v47 = *v238;
    if ( (*v238 & 0x80000000) != 0 )
      v47 = 0;
    if ( (int)v45 < 0 )
    {
      v45 = 0LL;
LABEL_54:
      v48 = (unsigned int)v45;
      goto LABEL_55;
    }
    if ( v47 >= (unsigned int)v45 )
      goto LABEL_54;
    v48 = v47;
LABEL_55:
    if ( *v10 >= v48 )
    {
      if ( (unsigned int)v45 >= v47 )
      {
        v50 = 52LL;
        v49 = 1;
        v51 = 53LL;
      }
      else
      {
        v50 = 54LL;
        v49 = 2;
        v51 = 55LL;
      }
    }
    else
    {
      v49 = 0;
      v50 = 50LL;
      v51 = 51LL;
    }
    if ( *((_DWORD *)v4 + 127) != v49 )
    {
      v129 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v130 = &TimerTable[51 * v129];
        v131 = MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != v130[3] )
        {
          v250.QuadPart = 0LL;
          v177 = KeQueryPerformanceCounter(&v250);
          v178 = v250;
          v179 = v177;
          v180 = *((unsigned __int16 *)v130 + 16);
          v43 = ((1000000 * HIDWORD(v177.QuadPart) / (unsigned __int64)v250.QuadPart) << 32)
              + (((1000000 * HIDWORD(v177.QuadPart) % (unsigned __int64)v250.QuadPart) << 32) + 1000000LL * v177.LowPart)
              / v250.QuadPart;
          v181 = v180 - 1;
          if ( !(_WORD)v180 )
            v181 = 2;
          if ( (__int64)(v130[v181 + 5] - v179.QuadPart) > 0 )
            v130[v180 + 5] = v130[v181 + 5];
          else
            v130[v180 + 5] = v179.QuadPart;
          v182 = (unsigned int)v180;
          if ( (__int64)(v130[v181 + 11] - v43) > 0 )
          {
            v130[v182 + 11] = v130[v181 + 11];
            v43 = v130[v181 + 11];
          }
          else
          {
            v130[v182 + 11] = v43;
          }
          v130[v180 + 8] = v178.QuadPart;
          v130[v180 + 14] = v131;
          v183 = *((_WORD *)v130 + 16) + 1;
          v130[2] = v43;
          v130[3] = v131;
          *((_WORD *)v130 + 16) = v183 % 3u;
        }
        v132 = v130[2];
      }
      else
      {
        v132 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v45 = (v132 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v133 = v132 / 0x3E8;
      if ( *((_DWORD *)v4 + 127) != 3 )
      {
        v45 = 2LL * *((int *)v4 + 127);
        HIDWORD(v4[2 * *((int *)v4 + 127) + 50]) += v133 - *((_DWORD *)v4 + 112);
      }
      ++LODWORD(v4[v50]);
      *((_DWORD *)v4 + 112) = v133;
      *((_DWORD *)v4 + 127) = v49;
    }
    v52 = v239;
    v4[v51] += v46;
    if ( !v52 )
      break;
    v53 = v4[116];
    v247 = v53;
    if ( v53 )
    {
      v54 = *(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(v4[2] + 48) + 120LL);
      if ( v54 == IpNlpReferenceNextHop )
      {
        if ( *(_DWORD *)v53 == 1634496585 )
        {
          v175 = *(_QWORD *)(v53 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v175
                                            + (unsigned int)(*(_DWORD *)(v175 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v175 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v175 + 24), 2uLL);
        }
        else if ( *(_DWORD *)v53 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v53 + 4));
        }
      }
      else
      {
        ((void (__fastcall *)(KSPIN_LOCK, __int64, unsigned __int64))v54)(v53, v45, v43);
      }
    }
    *((_DWORD *)v4 + 29) |= 0x100000u;
    KeReleaseSpinLockFromDpcLevel(v4);
    v55 = v4 + 14;
    v56 = v4[3];
    v57 = v233 & 2;
    v58 = *((_WORD *)v4 + 87);
    v59 = (unsigned __int8)v229[0];
    v60 = v4[115];
    v61 = v4[2];
    v62 = *((_DWORD *)v4 + 113);
    v63 = v4[114];
    LODWORD(v234) = v62;
    v222 = v58;
    v226 = (unsigned __int8)v229[0];
    v245 = v60;
    v246 = v61;
    if ( !v56 || !v53 || (v233 & 2) != 0 && (v4[102] & 0x20) == 0 || v52[21] )
      goto LABEL_79;
    v64 = EQoSPolicyEpoch;
    v65 = (*(_DWORD *)(v63 + 48) & 0x40000000) == 0;
    v243 = 0;
    if ( v65 && (*(_DWORD *)(v63 + 280) & 1) == 0 )
    {
      if ( (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v63 + 416), &v243)
        && *(_DWORD *)(v63 + 408) == v243
        && (v63 == -632LL || *(_DWORD *)(v63 + 652) == v64) )
      {
        v61 = v246;
        v55 = v4 + 14;
        v62 = (int)v234;
        v66 = 1;
        v58 = v222;
        v59 = v226;
        v60 = v245;
        goto LABEL_75;
      }
      v60 = v245;
      v55 = v4 + 14;
      v59 = v226;
      v58 = v222;
      v62 = (int)v234;
      v61 = v246;
    }
    v66 = 0;
LABEL_75:
    if ( v66 != 1 )
    {
      v52 = v239;
LABEL_79:
      memset(v271, 0, 0xC8uLL);
      v271[3] = v245;
      LOWORD(v271[7]) = 6;
      v271[2] = v4 + 14;
      HIDWORD(v271[7]) = v226;
      HIDWORD(v271[6]) = v222;
      v271[1] = v63;
      v71 = v246;
      v271[5] = v53;
      HIDWORD(v271[8]) = (_DWORD)v234;
      v271[4] = v56;
      do
      {
        v72 = v52;
        v271[0] = v52;
        if ( v52[20] || v52[40] )
        {
          LOWORD(v271[6]) = -1;
        }
        else
        {
          LOWORD(v271[6]) = 16;
          LOWORD(v271[8]) = v57;
        }
        v52 = (_QWORD *)*v52;
        *v72 = 0LL;
        v73 = *(_QWORD **)(v71 + 40);
        v74 = *(__int64 (__fastcall **)(__int64 *, _QWORD *))(*(_QWORD *)(v71 + 48) + 16LL);
        if ( v74 == IpNlpSendDatagrams )
        {
          v75 = *v73 + 72 * (*(unsigned __int16 *)(v73[5] + 4LL) + 7LL);
          *(_DWORD *)(v271[0] + 136LL) &= ~0x2000000u;
          v76 = v73[5];
          if ( (*(_BYTE *)(v76 + 14) & 0x10) != 0 )
            v77 = *(_QWORD *)(v75 + 64);
          else
            LODWORD(v77) = v271[1];
          IppSendDatagramsCommon(0, *(unsigned __int8 *)(v76 + 14), *v73, v77, (unsigned int)v271);
        }
        else
        {
          v74(*(__int64 **)(v71 + 40), v271);
        }
      }
      while ( v52 );
      v53 = v247;
      v4 = SpinLocka;
      if ( !v247 )
        goto LABEL_96;
      goto LABEL_89;
    }
    v262 = v62;
    v257 = 16;
    v261 = 0;
    v70 = IpNlpFastSendDatagram;
    v256[0] = v239;
    v258 = v58;
    v67 = *(_QWORD *)(v61 + 48);
    v68 = *(_QWORD *)(v61 + 40);
    v259 = 6;
    v263 = 0LL;
    v256[1] = v63;
    v264 = 0LL;
    v256[3] = v60;
    v265 = 0LL;
    v256[4] = v56;
    v266 = 0LL;
    v256[5] = v53;
    v267 = 0LL;
    v256[2] = v55;
    v268 = 0LL;
    v260 = v59;
    v269 = 0LL;
    v270 = 0LL;
    v69 = *(__int64 (__fastcall **)(_DWORD))(v67 + 24);
    LOBYTE(v70) = 1;
    if ( v69 == IpNlpFastSendDatagram )
      IpNlpFastSendDatagram(v68);
    else
      ((void (__fastcall *)(__int64, __int64 (__fastcall *)(_DWORD), _QWORD *))v69)(v68, v70, v256);
LABEL_89:
    v78 = *(__int64 (__fastcall **)())(*(_QWORD *)(v4[2] + 48) + 128LL);
    if ( v78 == IpNlpDereferenceNextHop )
    {
      if ( *(_DWORD *)v53 == 1634496585 )
      {
        if ( *(_DWORD *)(v53 + 24) == 3 )
        {
          IppDereferenceLocalMulticastAddress((PVOID)v53);
        }
        else
        {
          v176 = *(_QWORD *)(v53 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v176
                                            + (unsigned int)(*(_DWORD *)(v176 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v176 + 20)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && !_InterlockedAdd64((volatile signed __int64 *)(v176 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
          {
            IppCleanupLocalAddress((PVOID)v53);
          }
        }
      }
      else if ( *(_DWORD *)v53 == 1701736521 )
      {
        if ( *(_DWORD *)(v53 + 4) == 2 && (*(_BYTE *)(v53 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v53 + 8) + 316LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v53 + 8) + 344LL) + 56LL));
        }
        if ( *(int *)(v53 + 4) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v53 + 4), 0xFFFFFFFF) == 1 )
          IppCleanupNeighbor(v53);
      }
    }
    else
    {
      ((void (__fastcall *)(KSPIN_LOCK))v78)(v53);
    }
LABEL_96:
    KeAcquireSpinLockAtDpcLevel(v4);
    *((_DWORD *)v4 + 29) &= ~0x100000u;
    if ( (((v4[15] & 2) == 0) & _bittest((const signed __int32 *)v4 + 29, 0xEu)) == 0 || KeShouldYieldProcessor() )
      goto LABEL_100;
    v9 = (unsigned int *)v227;
    v7 = v232;
    v11 = v251;
    v10 = v231;
    v8 = v252;
    v12 = v254;
  }
  v128 = *((_DWORD *)v4 + 29);
  if ( (v128 & 0x2000) != 0 )
    goto LABEL_214;
  if ( (*((_DWORD *)v4 + 29) & 0x6800) != 0x800 )
    goto LABEL_178;
  v135 = *((_DWORD *)v4 + 138);
  v136 = v135;
  if ( (v128 & 0x800) != 0 )
  {
    v137 = v4[83];
    if ( v137 )
      v138 = *(_QWORD *)(v137 + 24);
    else
      LODWORD(v138) = 0;
    v139 = *((_DWORD *)v4 + 192) - *((_DWORD *)v4 + 146) - v138;
    v140 = *((_DWORD *)v4 + 42);
    if ( *((_DWORD *)v4 + 192) >> 1 < v140 )
      v140 = *((_DWORD *)v4 + 192) >> 1;
    if ( (int)(v139 - v135) >= (int)v140 )
    {
      *((_DWORD *)v4 + 138) = v139;
      v136 = v139;
    }
    *((_DWORD *)v4 + 29) = v128 & 0xFFFFF7FF;
  }
  if ( (*((_BYTE *)v4 + 806) & 0x40) != 0 )
  {
    v209 = (_DWORD *)v4[48];
    v210 = v209[23];
    v211 = v209[27];
    if ( v210 + v211 <= v209[28] )
      v211 = v209[28] - v210;
    v212 = 2 * *((unsigned __int16 *)v4 + 83);
    v209[28] = v211;
    v213 = v212;
    v209[23] = 0;
    if ( v212 <= v211 )
      v213 = v211;
    if ( v213 < v136 )
    {
      v136 = v211;
      if ( v212 > v211 )
        v136 = v212;
    }
    *((_DWORD *)v4 + 138) = v136;
  }
  if ( v135 == v136 )
  {
LABEL_178:
    v80 = v4;
    if ( (*((_DWORD *)v4 + 29) & 0x8000) != 0 )
    {
      TcpTcbKeepAliveSend(v4);
      KeLowerIrql(a2);
      return;
    }
LABEL_101:
    KeReleaseSpinLock(v80, a2);
    return;
  }
  *((_DWORD *)v4 + 29) |= 0x2000u;
LABEL_214:
  TcpTcbHeaderSend(v4);
}
