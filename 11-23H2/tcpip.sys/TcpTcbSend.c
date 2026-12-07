/*
 * XREFs of TcpTcbSend
 * Callers:
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbRateLimitComplete
 *     TcpDeliverInput
 *     TcpDisconnectTcb
 *     TcpEnqueueTcbSend
 *     TcpOutputTcbDelay
 *     TcpPeriodicTimeoutHandler
 *     TcpReceive
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IpNlpFastSendDatagram
 *     IppCleanupLocalAddress
 *     IppCleanupNeighbor
 *     IppDereferenceLocalMulticastAddress
 *     IppSendDatagramsCommon
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqpqqp_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqqxxii_EtwWriteTransfer
 *     McTemplateK0pzqq_EtwWriteTransfer
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     TcpBeginProbeTcbSend
 *     TcpBeginTcbSend
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpHeaderSizeForSynSend
 *     TcpPaceSend
 *     TcpQueryTimerTcb
 *     TcpStartTimerTcbAndTraceInternal
 *     TcpTcbChangeFastopenState
 *     TcpTcbHeaderSend
 *     TcpTcbKeepAliveSend
 *     TcpUpdatePathInfoTcb
 *     WPP_SF_Dd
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
  char v14; // r12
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
  __int64 v35; // rdx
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
  signed __int64 (__fastcall *v54)(unsigned int *); // rax
  _QWORD *v55; // r10
  _QWORD *v56; // r13
  __int16 v57; // r12
  unsigned __int16 v58; // r8
  int v59; // r9d
  _QWORD *v60; // r11
  KSPIN_LOCK v61; // rcx
  int v62; // edx
  KSPIN_LOCK v63; // rdi
  int v64; // r15d
  bool v65; // zf
  char v66; // al
  __int64 v67; // rax
  __int64 *v68; // rcx
  void (__fastcall *v69)(__int64 *, unsigned __int8, _QWORD **); // rax
  void (__fastcall *v70)(__int64 *, unsigned __int8, _QWORD **); // rdx
  KSPIN_LOCK v71; // rdi
  _QWORD *v72; // rax
  __int64 *v73; // r8
  __int64 (__fastcall *v74)(__int64 *, _QWORD *); // rax
  __int64 v75; // r9
  __int64 v76; // rcx
  void (__fastcall *v77)(_DWORD *); // rax
  int v78; // ecx
  KSPIN_LOCK *v79; // rcx
  int v80; // r11d
  char v81; // r9
  unsigned int v82; // r10d
  unsigned int v83; // r13d
  unsigned int v84; // edx
  unsigned int v85; // edx
  unsigned int v86; // r13d
  unsigned int v87; // ecx
  int v88; // edx
  unsigned int *v89; // rbx
  KSPIN_LOCK *v90; // r14
  unsigned int v91; // ecx
  unsigned __int64 v92; // rcx
  unsigned int v93; // r9d
  unsigned int v94; // edx
  unsigned int v95; // ecx
  KSPIN_LOCK v96; // r15
  int v97; // eax
  int v98; // eax
  int v99; // ecx
  __int16 v100; // r14
  unsigned __int64 v101; // rdx
  char *v102; // rbx
  PKSPIN_LOCK v103; // rdi
  __int64 v104; // r15
  int v105; // ecx
  unsigned __int64 v106; // rbx
  ULONG ActiveProcessorCount; // ecx
  unsigned int v108; // ebx
  KSPIN_LOCK *v109; // r14
  int v110; // ecx
  char v111; // r12
  unsigned int v112; // ecx
  KSPIN_LOCK *v113; // rdi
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
  __int64 v126; // rcx
  __int64 v127; // r8
  WPP_TRACE_CONTROL_BLOCK *v128; // rcx
  int v129; // edx
  unsigned int v130; // ecx
  KSPIN_LOCK *v131; // r13
  unsigned __int64 v132; // rcx
  unsigned __int64 v133; // rcx
  int v134; // ecx
  int v135; // ecx
  unsigned int v136; // r11d
  unsigned int v137; // ebx
  KSPIN_LOCK v138; // rax
  __int64 v139; // rcx
  unsigned int v140; // r8d
  unsigned int v141; // ecx
  PKSPIN_LOCK v142; // r8
  char *v143; // rdx
  __int64 v144; // r15
  KSPIN_LOCK *v145; // r14
  unsigned __int64 v146; // rbx
  int v147; // ebx
  KSPIN_LOCK *v148; // r14
  char v149; // r13
  int v150; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK *v152; // r15
  unsigned __int64 v153; // rdi
  unsigned __int64 v154; // rdi
  __int16 v155; // ax
  __int16 v156; // ax
  int v157; // ecx
  KSPIN_LOCK v158; // r15
  int v159; // ecx
  __int64 v160; // rbx
  __int64 v161; // rax
  LARGE_INTEGER v162; // rbx
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v164; // r8d
  __int64 v165; // rcx
  WPP_TRACE_CONTROL_BLOCK *v166; // rcx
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
  __int64 v186; // rcx
  bool v187; // cc
  int v188; // ecx
  int v189; // ecx
  unsigned __int64 v190; // rdi
  char *v191; // rbx
  __int64 v192; // r9
  __int16 v193; // ax
  unsigned __int16 v194; // dx
  unsigned __int8 (__fastcall *v195)(KSPIN_LOCK, _QWORD, int *); // rax
  int v196; // edx
  unsigned __int64 v197; // rbx
  int v198; // r9d
  KSPIN_LOCK *v199; // rbx
  __int64 v200; // rax
  KSPIN_LOCK v201; // rcx
  __int16 v202; // r14
  PKSPIN_LOCK v203; // rdi
  unsigned __int16 v204; // dx
  unsigned __int64 v205; // r9
  int v206; // eax
  int TimerTcb; // eax
  _DWORD *v208; // r9
  int v209; // edx
  unsigned int v210; // edi
  unsigned int v211; // r10d
  unsigned int v212; // eax
  unsigned __int16 v213; // dx
  unsigned __int64 v214; // r9
  __int64 v215; // [rsp+20h] [rbp-E0h]
  __int64 v216; // [rsp+28h] [rbp-D8h]
  __int64 v217; // [rsp+30h] [rbp-D0h]
  __int64 v218; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v219; // [rsp+60h] [rbp-A0h]
  char v220; // [rsp+62h] [rbp-9Eh]
  unsigned __int16 v221; // [rsp+62h] [rbp-9Eh]
  int v224; // [rsp+6Ch] [rbp-94h]
  int v225; // [rsp+6Ch] [rbp-94h]
  PKSPIN_LOCK v226; // [rsp+70h] [rbp-90h]
  char v227; // [rsp+78h] [rbp-88h] BYREF
  char v228[3]; // [rsp+79h] [rbp-87h] BYREF
  unsigned int v229; // [rsp+7Ch] [rbp-84h]
  PKSPIN_LOCK v230; // [rsp+80h] [rbp-80h]
  int *v231; // [rsp+88h] [rbp-78h]
  __int16 v232; // [rsp+90h] [rbp-70h] BYREF
  char *v233; // [rsp+98h] [rbp-68h]
  __int16 *v234; // [rsp+A0h] [rbp-60h]
  unsigned int v235; // [rsp+A8h] [rbp-58h] BYREF
  KSPIN_LOCK *v236; // [rsp+B0h] [rbp-50h]
  unsigned int *v237; // [rsp+B8h] [rbp-48h]
  _QWORD *v238; // [rsp+C0h] [rbp-40h]
  int *v239; // [rsp+C8h] [rbp-38h]
  unsigned int *v240; // [rsp+D0h] [rbp-30h]
  int v241; // [rsp+D8h] [rbp-28h] BYREF
  int v242; // [rsp+DCh] [rbp-24h] BYREF
  PVOID P; // [rsp+E0h] [rbp-20h]
  _QWORD *v244; // [rsp+E8h] [rbp-18h]
  KSPIN_LOCK v245; // [rsp+F0h] [rbp-10h]
  KSPIN_LOCK v246; // [rsp+F8h] [rbp-8h]
  unsigned int *v247; // [rsp+100h] [rbp+0h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+108h] [rbp+8h] BYREF
  LARGE_INTEGER v249; // [rsp+110h] [rbp+10h] BYREF
  __int16 *v250; // [rsp+118h] [rbp+18h]
  int *v251; // [rsp+120h] [rbp+20h]
  PKSPIN_LOCK SpinLocka; // [rsp+128h] [rbp+28h]
  int *v253; // [rsp+130h] [rbp+30h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+38h] BYREF
  _QWORD *v255[6]; // [rsp+150h] [rbp+50h] BYREF
  int v256; // [rsp+180h] [rbp+80h]
  int v257; // [rsp+184h] [rbp+84h]
  int v258; // [rsp+188h] [rbp+88h]
  int v259; // [rsp+18Ch] [rbp+8Ch]
  int v260; // [rsp+190h] [rbp+90h]
  int v261; // [rsp+194h] [rbp+94h]
  __int128 v262; // [rsp+198h] [rbp+98h]
  __int128 v263; // [rsp+1A8h] [rbp+A8h]
  __int128 v264; // [rsp+1B8h] [rbp+B8h]
  __int128 v265; // [rsp+1C8h] [rbp+C8h]
  __int128 v266; // [rsp+1D8h] [rbp+D8h]
  __int128 v267; // [rsp+1E8h] [rbp+E8h]
  __int128 v268; // [rsp+1F8h] [rbp+F8h]
  __int128 v269; // [rsp+208h] [rbp+108h]
  _QWORD v270[26]; // [rsp+220h] [rbp+120h] BYREF
  __int128 v271; // [rsp+2F0h] [rbp+1F0h] BYREF
  char v272; // [rsp+300h] [rbp+200h]
  unsigned __int128 v273; // [rsp+308h] [rbp+208h] BYREF
  unsigned __int128 v274; // [rsp+318h] [rbp+218h] BYREF
  unsigned __int128 v275; // [rsp+328h] [rbp+228h] BYREF
  unsigned __int128 v276; // [rsp+338h] [rbp+238h] BYREF
  GUID v277; // [rsp+348h] [rbp+248h] BYREF

  v4 = SpinLock;
  SpinLocka = SpinLock;
  v272 = 0;
  v6 = *((_DWORD *)SpinLock + 29);
  v229 = a3;
  v228[0] = 0;
  v232 = 0;
  v227 = 0;
  P = 0LL;
  v271 = 0LL;
  if ( (v6 & 0x100000) != 0 || _bittest16((const signed __int16 *)v4 + 407, 0xAu) )
  {
    v78 = v6 | 0x4000;
    *((_DWORD *)v4 + 29) = v78;
    if ( (v78 & 0x800000) != 0 )
    {
      goto LABEL_99;
    }
    _InterlockedIncrement((volatile signed __int32 *)v4 + 26);
    *((_DWORD *)v4 + 29) |= 0x800000u;
    v142 = v4 + 89;
    v4[89] = 0LL;
    v143 = (char *)qword_1C0223158 + 64 * (unsigned __int64)a3;
    if ( *((_QWORD *)v143 + 1) )
    {
      **((_QWORD **)v143 + 2) = v142;
    }
    else
    {
      *((_QWORD *)v143 + 1) = v142;
    }
    *((_QWORD *)v143 + 2) = v142;
    if ( *(_DWORD *)v143 )
    {
      goto LABEL_99;
    }
    v144 = 51LL * a3;
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v145 = &TimerTable[v144];
      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != TimerTable[v144 + 3] )
      {
        v145[2] = TcpConvertPerformanceCounterToMicroseconds(
                    (__int64)&TimerTable[v144],
                    *(__int64 *)&SharedUserData.InterruptTime.LowPart);
        v145[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      v146 = v145[2];
    }
    else
    {
      v146 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
    }
    v147 = v146 / 0x3E8 + 10;
    if ( !v147 )
    {
      v147 = 1;
    }
    v148 = &TimerTable[v144];
    KeAcquireSpinLockAtDpcLevel(&TimerTable[v144]);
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
        v152 = &TimerTable[51 * LockArray_high];
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v152[3] )
        {
          v152[2] = TcpConvertPerformanceCounterToMicroseconds(
                      (__int64)&TimerTable[51 * LockArray_high],
                      *(__int64 *)&SharedUserData.InterruptTime.LowPart);
          v152[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
        v153 = v152[2];
      }
      else
      {
        v153 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
      }
      v154 = v153 / 0x3E8;
      if ( !v149 )
      {
        if ( (__int64)(10000 * (v147 - (unsigned __int64)(unsigned int)v154)) >= (__int64)(v148[19]
                                                                                         - v148[20]
                                                                                         - KeQueryUnbiasedInterruptTime()) )
        {
          goto LABEL_248;
        }
        ++*((_DWORD *)v148 + 42);
      }
      v155 = *((_WORD *)v148 + 4);
      if ( (v155 & 2) == 0 )
      {
        if ( (v155 & 4) != 0 )
        {
          v166 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 6u
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
          {
            goto LABEL_248;
          }
          v214 = 0xFAFAFAFAFAFAFAFBuLL * (v148 - TimerTable);
          v213 = 11;
        }
        else
        {
          v156 = v155 | 4;
          v157 = v154 + 10;
          *((_WORD *)v148 + 4) = v156;
          *((_DWORD *)v148 + 86) = v154 + 10;
          if ( (_DWORD)v154 == -10 )
          {
            *((_DWORD *)v148 + 86) = 1;
            v157 = 1;
          }
          v158 = v148[18];
          if ( (v156 & 1) != 0 )
          {
            *((_WORD *)v148 + 4) = v156 & 0xFFFE;
          }
          v159 = v157 - v154;
          if ( v159 <= 0 )
          {
            v160 = 1LL;
          }
          else
          {
            v160 = 10000LL * v159;
          }
          v161 = v160 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          v162.QuadPart = -v160;
          v148[20] = v162.QuadPart;
          v148[18] = v161;
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          v65 = (v148[1] & 8) == 0;
          v148[19] = UnbiasedInterruptTime;
          if ( v65 )
          {
            v164 = 100;
          }
          else
          {
            v164 = 1;
          }
          KeSetTimerEx((PKTIMER)(v148 + 31), v162, v164, (PKDPC)(v148 + 23));
          if ( unk_1C0222706 < 0 )
          {
            LODWORD(v165) = HIDWORD(KeGetPcr()[1].LockArray);
            McTemplateK0qqqqqxxiq_EtwWriteTransfer(
              v165,
              0xFAFAFAFAFAFAFAFBuLL * (v148 - TimerTable),
              0xFAFAFAFAFAFAFAFBuLL,
              1,
              v165,
              -5 * (v148 - TimerTable),
              v154,
              *((_DWORD *)v148 + 86),
              v158,
              v148[18],
              v162.QuadPart,
              (v148[1] & 8) != 0);
          }
          v166 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 6u
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
          {
            goto LABEL_248;
          }
          v213 = 10;
          v214 = 0xFAFAFAFAFAFAFAFBuLL * (v148 - TimerTable);
        }
        LODWORD(v215) = v154;
        WPP_SF_Dd(v166->Logger, v213, (__int64)&WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids, v214, v215);
      }
    }
LABEL_248:
    KeReleaseSpinLockFromDpcLevel(v148);
LABEL_99:
    v79 = v4;
    goto LABEL_100;
  }
  v239 = (int *)(v4 + 16);
  v7 = (int *)v4 + 33;
  v234 = (__int16 *)v4 + 62;
  v8 = (int *)(v4 + 16);
  v250 = (__int16 *)v4 + 62;
  v251 = (int *)(v4 + 16);
  v9 = (unsigned int *)(v4 + 25);
  v231 = (int *)v4 + 33;
  v10 = v4 + 57;
  v253 = (int *)v4 + 33;
  v11 = (__int16 *)v4 + 62;
  v237 = (unsigned int *)(v4 + 19);
  v12 = (int *)v4 + 33;
  v247 = (unsigned int *)(v4 + 19);
  v226 = v4 + 25;
  v240 = (unsigned int *)(v4 + 25);
  v230 = v4 + 57;
  v236 = v4 + 57;
  while ( 1 )
  {
    v13 = *((int *)v4 + 27);
    *((_DWORD *)v4 + 29) &= ~0x4000u;
    v14 = TcpThFlags[v13];
    if ( (_DWORD)v13 == 3 )
    {
      v7 = v12;
      v135 = *v12 - *v8;
      v239 = v8;
      v231 = v12;
      if ( v135 > 0 )
      {
        v14 &= ~2u;
      }
    }
    else
    {
      v15 = *(_BYTE *)v11 & 0x1F;
      v234 = v11;
      if ( v15 == 12 )
      {
        v14 = 18;
        v234 = v11;
      }
    }
    v16 = (_DWORD *)v4[3];
    v17 = *v7;
    v18 = v14 & 1;
    v220 = v14 & 1;
    v19 = (v14 & 1) + ((v14 & 2) != 0);
    v224 = *v7;
    v219 = v19;
    if ( v16[7] != *((_DWORD *)v4 + 44) || v16[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v16 + 8LL) + 20LL) )
    {
      v191 = (char *)v4 + 805;
LABEL_312:
      TcpUpdatePathInfoTcb((__int64)v4, (__int64)&v271, &v227);
      v9 = (unsigned int *)v226;
      v20 = v191;
      v11 = v250;
      v10 = v230;
      v233 = v191;
      v7 = v231;
      v21 = *v231;
      goto LABEL_10;
    }
    v20 = (char *)v4 + 805;
    v21 = *v7;
    v22 = *((char *)v4 + 805) < 0;
    v233 = (char *)v4 + 805;
    if ( !v22 )
    {
      goto LABEL_10;
    }
    v65 = (*(_BYTE *)v11 & 0x1F) == 0;
    v191 = (char *)v4 + 805;
    v234 = v11;
    v233 = (char *)v4 + 805;
    if ( v65 )
    {
      goto LABEL_312;
    }
    v7 = v231;
LABEL_10:
    v23 = *((_DWORD *)v4 + 27);
    if ( v23 == 2 )
    {
      v190 = 0LL;
      v241 = 0;
      if ( *v20 >= 0 )
      {
LABEL_300:
        v26 = v19 + v190;
        v24 = *v234;
        v25 = v236;
        goto LABEL_15;
      }
      if ( (*((_BYTE *)v4 + 806) & 1) != 0 )
      {
        v195 = *(unsigned __int8 (__fastcall **)(KSPIN_LOCK, _QWORD, int *))(*(_QWORD *)(v4[2] + 48) + 296LL);
        if ( !v195 )
        {
          goto LABEL_332;
        }
        if ( !v195(v4[3], 0LL, &v241) )
        {
          if ( v241 == 1 )
          {
            v196 = 23;
            goto LABEL_338;
          }
LABEL_332:
          v196 = 19;
          goto LABEL_338;
        }
      }
      P = &v271;
      if ( v227 )
      {
        v197 = *v236;
        v190 = *((_DWORD *)v4 + 42)
             - (unsigned int)(unsigned __int8)TcpHeaderSizeForSynSend(
                                                (*((_BYTE *)v4 + 803) & 2) != 0,
                                                (*((_BYTE *)v4 + 801) & 0x10) != 0,
                                                *((_BYTE *)v4 + 801) & 1,
                                                0,
                                                &v271)
             + 20;
        TcpTcbChangeFastopenState((__int64)v4, v198 + 5);
        v10 = v236;
        v230 = v236;
        if ( v197 <= v190 )
        {
          v190 = v197;
        }
        v7 = v231;
        goto LABEL_339;
      }
      v196 = 4;
LABEL_338:
      TcpTcbChangeFastopenState((__int64)v4, v196);
      v10 = v230;
LABEL_339:
      v9 = (unsigned int *)v226;
      goto LABEL_300;
    }
    v24 = *v11;
    if ( (*v11 & 0x1F) == 2 )
    {
      P = (PVOID)v4[86];
      v4[86] = 0LL;
    }
    else if ( (*v11 & 0x1F) == 0xC )
    {
      goto LABEL_199;
    }
    if ( v23 == 3 )
    {
      v239 = v251;
      if ( v21 == *v251 )
      {
LABEL_199:
        v25 = v236;
        v26 = v19;
        v234 = v11;
        goto LABEL_15;
      }
    }
    v25 = v236;
    v10 = v236;
    v234 = v11;
    v230 = v236;
    v26 = *v236 + v19;
LABEL_15:
    v27 = *v239;
    v28 = *v7 - *v239;
    if ( v24 >= 0 && (int)v28 > 0 )
    {
      v10 = v25;
      v230 = v25;
      if ( *v236 > (unsigned int)(*((_DWORD *)v4 + 34) - v27 - 1) )
      {
        v230 = v236;
        --v28;
        v10 = v236;
      }
    }
    v29 = *v247;
    if ( (*((_DWORD *)v4 + 29) & 0x80000) == 0 || (v237 = v247, v29) )
    {
      v30 = (KSPIN_LOCK *)v240;
      v31 = v29;
      if ( v29 >= *v240 )
      {
        v31 = *v240;
      }
      v232 = 0;
      if ( v28 > v31 || (v226 = (PKSPIN_LOCK)v240, v9 = v240, (v32 = v31 - v28) == 0) )
      {
        v238 = 0LL;
        if ( !v29 && (v4[15] & 0x20) == 0 )
        {
          TcpBeginProbeTcbSend((__int64)v4);
          v10 = v230;
          v30 = (KSPIN_LOCK *)v240;
        }
        v42 = v229;
        v9 = (unsigned int *)v30;
        v226 = v30;
        goto LABEL_45;
      }
    }
    else
    {
      v237 = v247;
      v30 = (KSPIN_LOCK *)v240;
      v32 = 1;
      v232 = 0;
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
      {
        v34 = -1;
      }
    }
    v235 = v34;
    if ( v34 > v32 )
    {
      v34 = v32;
      v235 = v32;
      v33 = 1;
    }
    if ( (*((_BYTE *)v4 + 806) & 0xE) == 8 )
    {
      TcpPaceSend((__int64)v4, (int *)&v235, v28, v26, a4, v229);
      v9 = (unsigned int *)v226;
      v10 = v230;
      v30 = (KSPIN_LOCK *)v240;
      v34 = v235;
    }
    if ( v33 )
    {
      v19 -= v18 != 0;
      v219 = v19;
    }
    if ( !v34 )
    {
      v238 = 0LL;
      goto LABEL_43;
    }
    if ( v34 >= *((_DWORD *)v4 + 42)
      || !v4[60]
      || (v35 = v34, v34 >= v4[61])
      || (v186 = *((unsigned int *)v4 + 39), v34 >= *((_DWORD *)v4 + 39) >> 1)
      || (*((_DWORD *)v4 + 29) & 0x80000) != 0 )
    {
      v36 = v234;
      if ( *((int *)v4 + 27) < 4 && (*(_BYTE *)v234 & 0x1F) != 0xD )
      {
        goto LABEL_38;
      }
      v37 = *((_DWORD *)v4 + 30);
      v38 = v4[102] & 0xFFFFFFBF;
      *((_DWORD *)v4 + 204) = v38;
      if ( ((v37 & 0x10) == 0 || !*(_BYTE *)(v4[118] + 34)) && (v38 & 0x280) == 0 )
      {
        *((_DWORD *)v4 + 298) = 0;
        if ( !dword_1C021B774 )
        {
          goto LABEL_38;
        }
        if ( !TcpipTraceFiltersExist || *((char *)v4 + 814) < 0 )
        {
          v274 = 0LL;
          if ( (unk_1C0222702 & 8) != 0 )
          {
            LODWORD(v216) = 0;
            LODWORD(v215) = 7;
            v274 = (unsigned __int64)v4;
            McTemplateK0pqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_TCB_STOP_TIMER,
              (const GUID *)&v274,
              v4,
              v215,
              v216);
          }
        }
      }
      if ( dword_1C021B774
        && (!TcpipTraceFiltersExist || *((char *)v4 + 814) < 0)
        && (v275 = 0LL, (unk_1C0222702 & 0x40) != 0) )
      {
        v39 = v231;
        v275 = (unsigned __int64)v4;
        LODWORD(v217) = *v231;
        LODWORD(v216) = v34;
        McTemplateK0pzqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SEND_TRANSMITTED,
          (const GUID *)&v275,
          v4,
          &unk_1C01E56C4,
          v216,
          v217);
      }
      else
      {
LABEL_38:
        v39 = v231;
      }
      v235 = v34 - v19;
      v40 = TcpBeginTcbSend((__int64)v4, 0LL, v235, v14, (__int64)&v232, (__int64)v228, v229, a4, P, 0LL);
      v41 = *v36;
      v238 = (_QWORD *)v40;
      if ( (v41 & 0x1F) == 2 )
      {
        ExFreePoolWithTag(P, 'CFcT');
        TcpTcbChangeFastopenState((__int64)v4, 3);
        v41 = *v36;
      }
      if ( *((_DWORD *)v4 + 297) )
      {
        v9 = (unsigned int *)v226;
        v10 = v230;
LABEL_43:
        v42 = v229;
        goto LABEL_44;
      }
      v80 = *((_DWORD *)v4 + 27);
      v81 = *((_BYTE *)v4 + 760);
      v82 = *v39 - *v239;
      if ( v80 < 4 )
      {
        v86 = *((unsigned __int16 *)v4 + 394) << v81;
      }
      else
      {
        v83 = *((unsigned __int16 *)v4 + 393);
        v84 = (*((_DWORD *)v4 + 181) + (*((_DWORD *)v4 + 180) >> 3)) / 0x3E8u;
        if ( v83 <= v84 )
        {
          v83 = (*((_DWORD *)v4 + 181) + (*((_DWORD *)v4 + 180) >> 3)) / 0x3E8u;
        }
        v85 = v84 + 56;
        v86 = v83 << v81;
        if ( v85 > v86 )
        {
          v86 = v85;
        }
      }
      v87 = *((_DWORD *)v4 + 195);
      if ( v87 - 1 <= 0xFFFFFFFD && (v88 = *((_DWORD *)v4 + 189), v87 < v88 + v86) )
      {
        v86 = v87 - v88;
      }
      else if ( v80 < 4 && *((_WORD *)v4 + 394) == 1000 && *((_BYTE *)v4 + 797) == 4 )
      {
        v134 = *((_DWORD *)v4 + 189);
        if ( v134 + v86 > 0x5208 )
        {
          v86 = 21000 - v134;
        }
      }
      if ( v86 > 0xEA60 )
      {
        v86 = 60000;
      }
      if ( (((unsigned __int8)*v233 >> 6) & ((v41 & 0x80) == 0)) == 0
        || *v39 != *((_DWORD *)v4 + 34)
        || (v4[15] & 0xC0000) == 0x40000
        || v81
        || v80 < 4 )
      {
        v9 = (unsigned int *)v226;
      }
      else
      {
        v89 = v247;
        v90 = (KSPIN_LOCK *)v240;
        v91 = *v247;
        if ( *v247 >= *v240 )
        {
          v91 = *v240;
        }
        if ( v91 <= v82 )
        {
          goto LABEL_121;
        }
        v9 = v240;
        v226 = (PKSPIN_LOCK)v240;
        v237 = v247;
        v230 = v236;
        v92 = *v236;
        if ( *v236 )
        {
          v226 = (PKSPIN_LOCK)v240;
          v237 = v247;
          v230 = v236;
          if ( v92 <= v82 )
          {
LABEL_121:
            v93 = *((_DWORD *)v4 + 42);
            v94 = (*((_DWORD *)v4 + 180) >> 3) / 0x3E8u;
            if ( v82 > v93 )
            {
              v95 = 2 * v94 + 2;
            }
            else
            {
              v95 = (*((_DWORD *)v4 + 180) >> 3) / 0x7D0u + (*((_DWORD *)v4 + 180) >> 3) / 0x3E8u + 200;
            }
            if ( v86 >= v95 )
            {
              if ( v82 <= v93 )
              {
                v86 = (*((_DWORD *)v4 + 180) >> 3) / 0x7D0u + (*((_DWORD *)v4 + 180) >> 3) / 0x3E8u + 200;
              }
              else
              {
                v86 = 2 * v94 + 2;
              }
            }
            *v36 = v41 & 0xFF9F | 0x20;
            if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)v4 + 814) < 0) )
            {
              v276 = 0LL;
              if ( unk_1C0222702 < 0 )
              {
                v276 = (unsigned __int64)v4;
                LODWORD(v215) = 1;
                McTemplateK0pq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_TAIL_LOSS_PROBE_EVENT,
                  (const GUID *)&v276,
                  v4,
                  v215);
              }
            }
            v9 = (unsigned int *)v90;
            v226 = v90;
            v237 = v89;
LABEL_126:
            *((_DWORD *)v4 + 189) += v86;
            v96 = v4[7];
            v97 = *((_DWORD *)v4 + 29);
            memset(&LockHandle, 0, sizeof(LockHandle));
            if ( (v97 & 8) == 0 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM();
              v9 = (unsigned int *)v226;
            }
            v43 = a4;
            v98 = a4 + v86;
            if ( a4 + v86 == *((_DWORD *)v4 + 297) )
            {
              goto LABEL_133;
            }
            if ( !v98 )
            {
              v98 = 1;
            }
            *((_DWORD *)v4 + 297) = v98;
            v99 = *((_DWORD *)v4 + 296);
            if ( v99 )
            {
              if ( v98 - v99 >= 0 )
              {
LABEL_133:
                if ( (unk_1C0222702 & 8) == 0 )
                {
                  v19 = v219;
                  v18 = v220;
                  v17 = v224;
                  v7 = v231;
                  v10 = v230;
                  v42 = v229;
                  goto LABEL_46;
                }
                v42 = v229;
                v192 = 51LL * v229;
                v193 = TimerTable[v192 + 4];
                v194 = v193 - 1;
                if ( !v193 )
                {
                  v194 = 2;
                }
                if ( !dword_1C021B774 || TcpipTraceFiltersExist && *((char *)v4 + 814) >= 0 )
                {
                  v19 = v219;
                  v18 = v220;
                  v9 = (unsigned int *)v226;
                  v10 = v230;
                }
                else
                {
                  *(_QWORD *)v277.Data4 = 0LL;
                  *(_QWORD *)&v277.Data1 = v4;
                  LODWORD(v217) = v229;
                  LODWORD(v216) = v86;
                  LODWORD(v215) = 0;
                  McTemplateK0pqqqxxii_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    51LL * v229 + v194,
                    &v277,
                    v4,
                    v215,
                    v216,
                    v217,
                    TimerTable[v192 + 3],
                    TimerTable[v192 + 2],
                    TimerTable[51 * v229 + 5 + v194],
                    TimerTable[51 * v229 + 8 + v194]);
                  v9 = (unsigned int *)v226;
                  v10 = v230;
                  v19 = v219;
                  v18 = v220;
                }
LABEL_44:
                v17 = v224;
                v7 = v231;
LABEL_45:
                v43 = a4;
                goto LABEL_46;
              }
            }
            v100 = PartitionCount;
            if ( PartitionCount == 64LL )
            {
              v101 = v96 & 0x3F;
            }
            else
            {
              v101 = v96 % (unsigned __int16)PartitionCount;
            }
            v102 = (char *)PartitionTable + 192 * v101;
            v103 = *(PKSPIN_LOCK *)v102;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v102, &LockHandle);
            while ( *((_DWORD *)v103 + 2) )
            {
              ;
            }
            if ( v100 != PartitionCount )
            {
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                v202 = PartitionCount;
                v102 = (char *)PartitionTable + 192 * (v96 % (unsigned __int16)PartitionCount);
                v203 = *(PKSPIN_LOCK *)v102;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v102, &LockHandle);
                while ( *((_DWORD *)v203 + 2) )
                {
                  ;
                }
              }
              while ( v202 != PartitionCount );
            }
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v102 + 8)) )
            {
              RtlResumeTimerWheel(*((_QWORD *)v102 + 8), a4);
            }
            if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v102 + 8), (__int64)(v4 + 146))
              || (v104 = *((int *)v4 + 296), !(_DWORD)v104)
              || (v105 = *((_DWORD *)v102 + 40)) != 0 && (int)v104 - v105 >= 0 )
            {
LABEL_171:
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v9 = (unsigned int *)v226;
              v43 = a4;
              goto LABEL_133;
            }
            *((_DWORD *)v102 + 40) = v104;
            v106 = 0xAAAAAAAAAAAAAAABuLL * ((v102 - (_BYTE *)PartitionTable) >> 6);
            ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
            if ( ActiveProcessorCount == 56 )
            {
              v108 = (unsigned int)v106 % 0x38;
            }
            else
            {
              v108 = (unsigned int)v106 % ActiveProcessorCount;
            }
            v109 = &TimerTable[51 * v108];
            KeAcquireSpinLockAtDpcLevel(v109);
            if ( (v109[1] & 8) != 0 )
            {
              v110 = *((_DWORD *)v109 + 86);
              v111 = 0;
              if ( !v110 || (int)v104 - v110 < 0 )
              {
                *((_DWORD *)v109 + 86) = v104;
                v111 = 1;
              }
              v112 = HIDWORD(KeGetPcr()[1].LockArray);
              if ( (TcpStartedModules & 0x100) != 0 )
              {
                v113 = &TimerTable[51 * v112];
                if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v113[3] )
                {
                  PerformanceFrequency.QuadPart = 0LL;
                  v167 = KeQueryPerformanceCounter(&PerformanceFrequency);
                  v168 = PerformanceFrequency;
                  v169 = v167;
                  v170 = *((unsigned __int16 *)v113 + 16);
                  v171 = ((1000000 * HIDWORD(v167.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                       + (((1000000 * HIDWORD(v167.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                        + 1000000LL * v167.LowPart)
                       / PerformanceFrequency.QuadPart;
                  v172 = v170 - 1;
                  if ( !(_WORD)v170 )
                  {
                    v172 = 2;
                  }
                  if ( (__int64)(v113[v172 + 5] - v169.QuadPart) > 0 )
                  {
                    v113[v170 + 5] = v113[v172 + 5];
                  }
                  else
                  {
                    v113[v170 + 5] = v169.QuadPart;
                  }
                  v173 = (unsigned int)v170;
                  if ( (__int64)(v113[v172 + 11] - v171) > 0 )
                  {
                    v113[v173 + 11] = v113[v172 + 11];
                    v171 = v113[v172 + 11];
                  }
                  else
                  {
                    v113[v173 + 11] = v171;
                  }
                  v113[v170 + 8] = v168.QuadPart;
                  v113[v170 + 14] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                  v174 = *((_WORD *)v113 + 16) + 1;
                  v113[2] = v171;
                  v113[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                  *((_WORD *)v113 + 16) = v174 % 3u;
                }
                v114 = v113[2];
              }
              else
              {
                v114 = TcpConvertPerformanceCounterToMicroseconds(
                         0LL,
                         *(__int64 *)&SharedUserData.InterruptTime.LowPart);
              }
              v115 = v114 / 0x3E8;
              if ( v111 )
              {
LABEL_156:
                v116 = *((_WORD *)v109 + 4);
                if ( (v116 & 2) == 0 )
                {
                  if ( (v116 & 4) != 0 )
                  {
                    v128 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      && WPP_GLOBAL_Control->Level >= 6u
                      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
                    {
                      v205 = 0xFAFAFAFAFAFAFAFBuLL * (v109 - TimerTable);
                      v204 = 11;
LABEL_370:
                      LODWORD(v215) = v115;
                      WPP_SF_Dd(
                        v128->Logger,
                        v204,
                        (__int64)&WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids,
                        v205,
                        v215);
                    }
                  }
                  else
                  {
                    v117 = v116 | 4;
                    v118 = v115 + 10;
                    *((_WORD *)v109 + 4) = v117;
                    *((_DWORD *)v109 + 86) = v115 + 10;
                    if ( (_DWORD)v115 == -10 )
                    {
                      *((_DWORD *)v109 + 86) = 1;
                      v118 = 1;
                    }
                    v119 = v109[18];
                    if ( (v117 & 1) != 0 )
                    {
                      *((_WORD *)v109 + 4) = v117 & 0xFFFE;
                    }
                    v120 = v118 - v115;
                    if ( v120 <= 0 )
                    {
                      v121 = 1LL;
                    }
                    else
                    {
                      v121 = 10000LL * v120;
                    }
                    v122 = v121 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                    v123.QuadPart = -v121;
                    v109[20] = v123.QuadPart;
                    v109[18] = v122;
                    v124 = KeQueryUnbiasedInterruptTime();
                    v65 = (v109[1] & 8) == 0;
                    v109[19] = v124;
                    if ( v65 )
                    {
                      v125 = 100;
                    }
                    else
                    {
                      v125 = 1;
                    }
                    KeSetTimerEx((PKTIMER)(v109 + 31), v123, v125, (PKDPC)(v109 + 23));
                    if ( unk_1C0222706 < 0 )
                    {
                      LODWORD(v126) = HIDWORD(KeGetPcr()[1].LockArray);
                      McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                        v126,
                        0xFAFAFAFAFAFAFAFBuLL * (v109 - TimerTable),
                        v127,
                        1,
                        v126,
                        -5 * (v109 - TimerTable),
                        v115,
                        *((_DWORD *)v109 + 86),
                        v119,
                        v109[18],
                        v123.QuadPart,
                        (v109[1] & 8) != 0);
                    }
                    v128 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      && WPP_GLOBAL_Control->Level >= 6u
                      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
                    {
                      v204 = 10;
                      v205 = 0xFAFAFAFAFAFAFAFBuLL * (v109 - TimerTable);
                      goto LABEL_370;
                    }
                  }
                }
              }
              else if ( 10000 * (v104 - (unsigned int)v115) < (__int64)(v109[19]
                                                                      - v109[20]
                                                                      - KeQueryUnbiasedInterruptTime()) )
              {
                ++*((_DWORD *)v109 + 42);
                goto LABEL_156;
              }
            }
            KeReleaseSpinLockFromDpcLevel(v109);
            goto LABEL_171;
          }
        }
      }
      *v36 = v41 & 0xFF9F;
      goto LABEL_126;
    }
    v187 = *((_DWORD *)v4 + 27) < 4;
    v238 = 0LL;
    if ( v187 && (*(_BYTE *)v234 & 0x1F) != 0xD )
    {
      goto LABEL_43;
    }
    *((_DWORD *)v4 + 204) |= 0x40u;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)v4 + 814) < 0) )
    {
      v273 = 0LL;
      if ( (unk_1C0222703 & 2) != 0 )
      {
        v199 = v236;
        v200 = v186;
        v201 = v4[2];
        LODWORD(v218) = *(_DWORD *)v30;
        LODWORD(v217) = *(_DWORD *)v236;
        v273 = (unsigned __int64)v4;
        LODWORD(v215) = *(_DWORD *)(v201 + 176);
        McTemplateK0pqpqqp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SWS_AVOIDANCE_BEGIN,
          (const GUID *)&v273,
          v4,
          v215,
          v35,
          v217,
          v218,
          v200);
        v10 = v199;
        v9 = v240;
        v226 = (PKSPIN_LOCK)v240;
        v230 = v199;
      }
    }
    v188 = *((_DWORD *)v4 + 298);
    v43 = a4;
    if ( !v188 )
    {
      goto LABEL_310;
    }
    v189 = v188 - a4;
    if ( v189 < 0 )
    {
      v189 = 0;
    }
    if ( v189 > *(_DWORD *)(v4[2] + 176) )
    {
LABEL_310:
      v42 = v229;
      TcpStartTimerTcbAndTraceInternal((__int64)v4, 129, *(_DWORD *)(v4[2] + 176), a4, v229, 7);
      v9 = (unsigned int *)v226;
      v10 = v230;
      goto LABEL_44;
    }
    v17 = v224;
    v7 = v231;
    v42 = v229;
LABEL_46:
    if ( (*(_BYTE *)v234 & 0x1F) == 1 )
    {
      TcpTcbChangeFastopenState((__int64)v4, 13);
      v9 = (unsigned int *)v226;
      v10 = v230;
      v43 = a4;
    }
    v44 = *((_DWORD *)v4 + 29);
    if ( (v44 & 0x80000) != 0 )
    {
      *((_DWORD *)v4 + 29) = v44 & 0xFFF7FFFF;
      if ( (v4[15] & 0x20) != 0 )
      {
        ++*((_BYTE *)v4 + 760);
      }
    }
    if ( v18 )
    {
      v184 = v4[86];
      v185 = *(_DWORD *)(v184 + 32);
      if ( v185 )
      {
        v206 = *((_DWORD *)v4 + 204);
        if ( (v206 & 0x200) == 0 )
        {
          *((_DWORD *)v4 + 204) = v206 | 0x200;
          *(_DWORD *)(v184 + 36) = v43 + v185;
          if ( !*((_DWORD *)v4 + 298) || (TimerTcb = TcpQueryTimerTcb((__int64)v4, 129, v43), TimerTcb > v185) )
          {
            TcpStartTimerTcbAndTraceInternal((__int64)v4, 129, v185, v43, v42, 6);
            v9 = (unsigned int *)v226;
            v10 = v230;
          }
        }
      }
    }
    v45 = *v9;
    v46 = *v7 + v19 - v17;
    v47 = *v237;
    if ( (*v237 & 0x80000000) != 0 )
    {
      v47 = 0;
    }
    if ( (int)v45 < 0 )
    {
      v45 = 0LL;
LABEL_54:
      v48 = (unsigned int)v45;
      goto LABEL_55;
    }
    if ( v47 >= (unsigned int)v45 )
    {
      goto LABEL_54;
    }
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
      v130 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v131 = &TimerTable[51 * v130];
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v131[3] )
        {
          v249.QuadPart = 0LL;
          v177 = KeQueryPerformanceCounter(&v249);
          v178 = v249;
          v179 = v177;
          v180 = *((unsigned __int16 *)v131 + 16);
          v43 = ((1000000 * HIDWORD(v177.QuadPart) / (unsigned __int64)v249.QuadPart) << 32)
              + (((1000000 * HIDWORD(v177.QuadPart) % (unsigned __int64)v249.QuadPart) << 32) + 1000000LL * v177.LowPart)
              / v249.QuadPart;
          v181 = v180 - 1;
          if ( !(_WORD)v180 )
          {
            v181 = 2;
          }
          if ( (__int64)(v131[v181 + 5] - v179.QuadPart) > 0 )
          {
            v131[v180 + 5] = v131[v181 + 5];
          }
          else
          {
            v131[v180 + 5] = v179.QuadPart;
          }
          v182 = (unsigned int)v180;
          if ( (__int64)(v131[v181 + 11] - v43) > 0 )
          {
            v131[v182 + 11] = v131[v181 + 11];
            v43 = v131[v181 + 11];
          }
          else
          {
            v131[v182 + 11] = v43;
          }
          v131[v180 + 8] = v178.QuadPart;
          v131[v180 + 14] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          v183 = *((_WORD *)v131 + 16) + 1;
          v131[2] = v43;
          v131[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *((_WORD *)v131 + 16) = v183 % 3u;
        }
        v132 = v131[2];
      }
      else
      {
        v132 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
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
    v52 = v238;
    v4[v51] += v46;
    if ( !v52 )
    {
      break;
    }
    v53 = v4[116];
    v246 = v53;
    if ( v53 )
    {
      v54 = *(signed __int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(v4[2] + 48) + 120LL);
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
          {
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v175 + 24), 2uLL);
          }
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
    v56 = (_QWORD *)v4[3];
    v57 = v232 & 2;
    v58 = *((_WORD *)v4 + 87);
    v59 = (unsigned __int8)v228[0];
    v60 = (_QWORD *)v4[115];
    v61 = v4[2];
    v62 = *((_DWORD *)v4 + 113);
    v63 = v4[114];
    LODWORD(v233) = v62;
    v221 = v58;
    v225 = (unsigned __int8)v228[0];
    v244 = v60;
    v245 = v61;
    if ( !v56 || !v53 || (v232 & 2) != 0 && (v4[102] & 0x20) == 0 || v52[21] )
    {
      goto LABEL_79;
    }
    v64 = EQoSPolicyEpoch;
    v65 = (*(_DWORD *)(v63 + 48) & 0x40000000) == 0;
    v242 = 0;
    if ( v65 && (*(_DWORD *)(v63 + 280) & 1) == 0 )
    {
      if ( (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v63 + 416), (__int64)&v242)
        && *(_DWORD *)(v63 + 408) == v242
        && (v63 == -632LL || *(_DWORD *)(v63 + 652) == v64) )
      {
        v61 = v245;
        v55 = v4 + 14;
        v62 = (int)v233;
        v66 = 1;
        v58 = v221;
        v59 = v225;
        v60 = v244;
        goto LABEL_75;
      }
      v60 = v244;
      v55 = v4 + 14;
      v59 = v225;
      v58 = v221;
      v62 = (int)v233;
      v61 = v245;
    }
    v66 = 0;
LABEL_75:
    if ( v66 != 1 )
    {
      v52 = v238;
LABEL_79:
      memset(v270, 0, 0xC8uLL);
      v270[3] = v244;
      LOWORD(v270[7]) = 6;
      v270[2] = v4 + 14;
      HIDWORD(v270[7]) = v225;
      HIDWORD(v270[6]) = v221;
      v270[1] = v63;
      v71 = v245;
      v270[5] = v53;
      HIDWORD(v270[8]) = (_DWORD)v233;
      v270[4] = v56;
      do
      {
        v72 = v52;
        v270[0] = v52;
        if ( v52[20] || v52[40] )
        {
          LOWORD(v270[6]) = -1;
        }
        else
        {
          LOWORD(v270[6]) = 16;
          LOWORD(v270[8]) = v57;
        }
        v52 = (_QWORD *)*v52;
        *v72 = 0LL;
        v73 = *(__int64 **)(v71 + 40);
        v74 = *(__int64 (__fastcall **)(__int64 *, _QWORD *))(*(_QWORD *)(v71 + 48) + 16LL);
        if ( v74 == IpNlpSendDatagrams )
        {
          v75 = *v73 + 72 * (*(unsigned __int16 *)(v73[5] + 4) + 7LL);
          *(_DWORD *)(v270[0] + 136LL) &= ~0x2000000u;
          v76 = v73[5];
          if ( (*(_BYTE *)(v76 + 14) & 0x10) != 0 )
          {
            IppSendDatagramsCommon(0LL, *(_BYTE *)(v76 + 14), *v73, *(_QWORD *)(v75 + 64), v270);
          }
          else
          {
            IppSendDatagramsCommon(0LL, *(_BYTE *)(v76 + 14), *v73, v270[1], v270);
          }
        }
        else
        {
          v74(*(__int64 **)(v71 + 40), v270);
        }
      }
      while ( v52 );
      v53 = v246;
      v4 = SpinLocka;
      if ( !v246 )
      {
        goto LABEL_95;
      }
      goto LABEL_88;
    }
    v261 = v62;
    v256 = 16;
    v260 = 0;
    v70 = IpNlpFastSendDatagram;
    v255[0] = v238;
    v257 = v58;
    v67 = *(_QWORD *)(v61 + 48);
    v68 = *(__int64 **)(v61 + 40);
    v258 = 6;
    v262 = 0LL;
    v255[1] = (_QWORD *)v63;
    v263 = 0LL;
    v255[3] = v60;
    v264 = 0LL;
    v255[4] = v56;
    v265 = 0LL;
    v255[5] = (_QWORD *)v53;
    v266 = 0LL;
    v255[2] = v55;
    v267 = 0LL;
    v259 = v59;
    v268 = 0LL;
    v269 = 0LL;
    v69 = *(void (__fastcall **)(__int64 *, unsigned __int8, _QWORD **))(v67 + 24);
    LOBYTE(v70) = 1;
    if ( v69 == IpNlpFastSendDatagram )
    {
      IpNlpFastSendDatagram(v68, 1u, v255);
    }
    else
    {
      v69(v68, (unsigned __int8)v70, v255);
    }
LABEL_88:
    v77 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)(v4[2] + 48) + 128LL);
    if ( v77 == IpNlpDereferenceNextHop )
    {
      if ( *(_DWORD *)v53 == 1634496585 )
      {
        if ( *(_DWORD *)(v53 + 24) == 3 )
        {
          IppDereferenceLocalMulticastAddress((char *)v53);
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
        {
          KeBugCheck(0x1Cu);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v53 + 4), 0xFFFFFFFF) == 1 )
        {
          IppCleanupNeighbor((_QWORD *)v53);
        }
      }
    }
    else
    {
      v77((_DWORD *)v53);
    }
LABEL_95:
    KeAcquireSpinLockAtDpcLevel(v4);
    *((_DWORD *)v4 + 29) &= ~0x100000u;
    if ( (((v4[15] & 2) == 0) & _bittest((const signed __int32 *)v4 + 29, 0xEu)) == 0 || KeShouldYieldProcessor() )
    {
      goto LABEL_99;
    }
    v9 = (unsigned int *)v226;
    v7 = v231;
    v11 = v250;
    v10 = v230;
    v8 = v251;
    v12 = v253;
  }
  v129 = *((_DWORD *)v4 + 29);
  if ( (v129 & 0x2000) != 0 )
  {
    goto LABEL_213;
  }
  if ( (*((_DWORD *)v4 + 29) & 0x6800) != 0x800 )
  {
    goto LABEL_177;
  }
  v136 = *((_DWORD *)v4 + 138);
  v137 = v136;
  if ( (v129 & 0x800) != 0 )
  {
    v138 = v4[83];
    if ( v138 )
    {
      v139 = *(_QWORD *)(v138 + 24);
    }
    else
    {
      LODWORD(v139) = 0;
    }
    v140 = *((_DWORD *)v4 + 192) - *((_DWORD *)v4 + 146) - v139;
    v141 = *((_DWORD *)v4 + 42);
    if ( *((_DWORD *)v4 + 192) >> 1 < v141 )
    {
      v141 = *((_DWORD *)v4 + 192) >> 1;
    }
    if ( (int)(v140 - v136) >= (int)v141 )
    {
      *((_DWORD *)v4 + 138) = v140;
      v137 = v140;
    }
    *((_DWORD *)v4 + 29) = v129 & 0xFFFFF7FF;
  }
  if ( (*((_BYTE *)v4 + 806) & 0x40) != 0 )
  {
    v208 = (_DWORD *)v4[48];
    v209 = v208[23];
    v210 = v208[27];
    if ( v209 + v210 <= v208[28] )
    {
      v210 = v208[28] - v209;
    }
    v211 = 2 * *((unsigned __int16 *)v4 + 83);
    v208[28] = v210;
    v212 = v211;
    v208[23] = 0;
    if ( v211 <= v210 )
    {
      v212 = v210;
    }
    if ( v212 < v137 )
    {
      v137 = v210;
      if ( v211 > v210 )
      {
        v137 = v211;
      }
    }
    *((_DWORD *)v4 + 138) = v137;
  }
  if ( v136 == v137 )
  {
LABEL_177:
    v79 = v4;
    if ( (*((_DWORD *)v4 + 29) & 0x8000) != 0 )
    {
      TcpTcbKeepAliveSend((__int64)v4, 0LL);
      KeLowerIrql(a2);
      return;
    }
LABEL_100:
    KeReleaseSpinLock(v79, a2);
    return;
  }
  *((_DWORD *)v4 + 29) |= 0x2000u;
LABEL_213:
  TcpTcbHeaderSend(v4, 16, a2);
}
