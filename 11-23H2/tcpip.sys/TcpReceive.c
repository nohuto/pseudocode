/*
 * XREFs of TcpReceive
 * Callers:
 *     TcpNlClientReceiveDatagrams
 *     TcpNlClientReceivePreValidatedDatagrams
 * Callees:
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer
 *     TcpCheckSynRcvdLimit
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpEncodeIpHash
 *     TcpMatchReceive
 *     TcpNotifyTcbDelay
 *     TcpPeriodicTimeoutHandler
 *     TcpTcbHeaderSend
 *     TcpTcbKeepAliveSend
 *     TcpTcbSend
 *     TcpTimerUpdateNextExpirationTick
 *     TcpValidateReceive
 *     WPP_SF_d
 *     WPP_SF_Dd
 */

void __fastcall TcpReceive(__int64 a1, __int64 a2, char a3, char **a4)
{
  unsigned int LockArray_high; // eax
  unsigned __int64 v6; // r12
  char *v8; // r14
  __int64 v9; // rcx
  unsigned int v10; // r15d
  char *v11; // rax
  KSPIN_LOCK *v12; // rbp
  LARGE_INTEGER v13; // rax
  LARGE_INTEGER v14; // r8
  LARGE_INTEGER v15; // rcx
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r11
  unsigned __int64 v19; // r10
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rbx
  __int64 v22; // rdx
  unsigned __int16 v23; // ax
  __int64 v24; // rcx
  __int64 v25; // rdx
  int *v26; // rbp
  unsigned __int64 v27; // rbx
  unsigned __int128 v28; // rax
  int v29; // ecx
  int v30; // eax
  int v31; // edi
  int v32; // ecx
  int *v33; // r13
  char v34; // bp
  __int64 v35; // rdi
  __int16 v36; // r12
  __int16 v37; // r13
  __int64 v38; // rbx
  __int64 v39; // rcx
  bool v40; // zf
  unsigned __int64 v41; // rsi
  __int64 v42; // rcx
  signed __int32 v43; // edi
  __int64 v44; // r15
  KSPIN_LOCK *v45; // rbx
  int v46; // eax
  _BYTE *v47; // rcx
  int v48; // esi
  __int64 *v49; // rdi
  __int64 v50; // rcx
  int v51; // eax
  __int64 *v52; // rbx
  int v53; // eax
  unsigned int v54; // ecx
  bool v55; // r13
  bool v56; // cf
  __int64 *v57; // rcx
  KSPIN_LOCK *v58; // r11
  unsigned __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rbx
  __int64 v63; // r8
  int v64; // ebx
  int v65; // eax
  __int64 v66; // r9
  KSPIN_LOCK *v67; // rdi
  unsigned __int64 v68; // rcx
  PKSPIN_LOCK v69; // rbp
  int v70; // ecx
  unsigned int v71; // ecx
  KSPIN_LOCK *v72; // r15
  unsigned __int64 v73; // rbx
  unsigned __int64 v74; // rbx
  __int16 v75; // ax
  __int16 v76; // ax
  int v77; // ecx
  int v78; // ecx
  __int64 v79; // rdi
  __int64 v80; // rax
  LARGE_INTEGER v81; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v83; // r8d
  __int64 v84; // rcx
  __int64 v85; // r8
  WPP_TRACE_CONTROL_BLOCK *v86; // rcx
  __int64 v87; // r8
  __int64 v88; // r9
  unsigned __int64 v89; // rcx
  bool v90; // al
  LARGE_INTEGER v91; // rax
  LARGE_INTEGER v92; // r10
  LARGE_INTEGER v93; // r9
  __int64 v94; // rcx
  unsigned __int64 v95; // r8
  unsigned __int16 v96; // ax
  KSPIN_LOCK v97; // r9
  __int64 v98; // rdx
  unsigned __int16 v99; // ax
  LARGE_INTEGER v100; // rax
  LARGE_INTEGER v101; // r10
  LARGE_INTEGER v102; // r9
  __int64 v103; // rcx
  unsigned __int64 v104; // r8
  unsigned __int16 v105; // ax
  __int64 v106; // rdx
  unsigned __int16 v107; // ax
  LARGE_INTEGER v108; // rax
  LARGE_INTEGER v109; // r10
  LARGE_INTEGER v110; // r9
  __int64 v111; // rcx
  unsigned __int64 v112; // r8
  unsigned __int16 v113; // ax
  __int64 v114; // rdx
  unsigned __int16 v115; // ax
  int v116; // ebx
  signed int ActiveProcessorCount; // eax
  __int64 v118; // r12
  __int64 v119; // rbp
  signed __int32 v120; // ecx
  int v121; // r8d
  int v122; // ecx
  int v123; // eax
  unsigned __int16 v124; // dx
  __int64 v125; // rbx
  __int64 v126; // rbp
  __int64 v127; // rdi
  __int64 v128; // [rsp+20h] [rbp-E8h]
  __int16 v129; // [rsp+60h] [rbp-A8h] BYREF
  __int16 v130; // [rsp+68h] [rbp-A0h] BYREF
  PVOID DeferredContext; // [rsp+70h] [rbp-98h]
  int *v132; // [rsp+78h] [rbp-90h]
  LARGE_INTEGER v133; // [rsp+80h] [rbp-88h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v135; // [rsp+90h] [rbp-78h]
  LARGE_INTEGER v136; // [rsp+98h] [rbp-70h] BYREF
  LARGE_INTEGER v137; // [rsp+A0h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-60h] BYREF
  KSPIN_LOCK *v140; // [rsp+110h] [rbp+8h]
  char v141; // [rsp+110h] [rbp+8h]
  KSPIN_LOCK v142; // [rsp+110h] [rbp+8h]
  KSPIN_LOCK v143; // [rsp+110h] [rbp+8h]
  __int16 v144; // [rsp+118h] [rbp+10h]
  __int64 v145; // [rsp+118h] [rbp+10h]
  __int16 v147; // [rsp+128h] [rbp+20h]
  __int64 *v148; // [rsp+128h] [rbp+20h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = (unsigned __int64)LockArray_high << 6;
  v8 = (char *)ReceiveDpcTable + v6;
  LODWORD(DeferredContext) = LockArray_high;
  v9 = LockArray_high;
  v10 = 0;
  v11 = (char *)qword_1C0223158;
  v135 = v6;
  *(_DWORD *)((char *)ReceiveDpcTable + v6 + 20) = 1;
  ++*(_DWORD *)&v11[v6];
  if ( a4 && *a4 == v8 )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v67 = &TimerTable[51 * v9];
      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v67[3] )
      {
        v133.QuadPart = 0LL;
        v100 = KeQueryPerformanceCounter(&v133);
        v101 = v133;
        v102 = v100;
        v103 = *((unsigned __int16 *)v67 + 16);
        v104 = ((1000000 * HIDWORD(v100.QuadPart) / (unsigned __int64)v133.QuadPart) << 32)
             + (1000000LL * v100.LowPart + ((1000000 * HIDWORD(v100.QuadPart) % (unsigned __int64)v133.QuadPart) << 32))
             / v133.QuadPart;
        v105 = v103 - 1;
        if ( !(_WORD)v103 )
        {
          v105 = 2;
        }
        if ( (__int64)(v67[v105 + 5] - v102.QuadPart) > 0 )
        {
          v67[v103 + 5] = v67[v105 + 5];
        }
        else
        {
          v67[v103 + 5] = v102.QuadPart;
        }
        v106 = (unsigned int)v103;
        if ( (__int64)(v67[v105 + 11] - v104) > 0 )
        {
          v67[v106 + 11] = v67[v105 + 11];
          v104 = v67[v105 + 11];
        }
        else
        {
          v67[v106 + 11] = v104;
        }
        v67[v103 + 8] = v101.QuadPart;
        v67[v103 + 14] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        v107 = *((_WORD *)v67 + 16) + 1;
        v67[2] = v104;
        v67[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *((_WORD *)v67 + 16) = v107 % 3u;
      }
      v68 = v67[2];
    }
    else
    {
      v68 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
    }
    v33 = (int *)(v8 + 4);
    v28 = v68 * (unsigned __int128)0x624DD2F1A9FBE77uLL;
    v132 = (int *)(v8 + 4);
    *((_DWORD *)v8 + 1) = v68 / 0x3E8;
    goto LABEL_26;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    PerformanceFrequency.QuadPart = 0LL;
    v12 = &TimerTable[51 * v9];
    v13 = KeQueryPerformanceCounter(&PerformanceFrequency);
    v14 = PerformanceFrequency;
    v15 = v13;
    v16 = 1000000 * HIDWORD(v13.QuadPart);
    if ( PerformanceFrequency.QuadPart == 10000000 )
    {
      v17 = v16 % 0x989680;
    }
    else
    {
      v17 = v16 % PerformanceFrequency.QuadPart;
    }
    v18 = (v17 << 32) + 1000000LL * v13.LowPart;
    if ( PerformanceFrequency.QuadPart == 10000000 )
    {
      v19 = v18 / 0x989680;
    }
    else
    {
      v19 = v18 / PerformanceFrequency.QuadPart;
    }
    if ( PerformanceFrequency.QuadPart == 10000000 )
    {
      v20 = v16 / 0x989680;
    }
    else
    {
      v20 = v16 / PerformanceFrequency.QuadPart;
    }
    v21 = v19 + (v20 << 32);
    if ( v12 )
    {
      v22 = *((unsigned __int16 *)v12 + 16);
      v23 = v22 - 1;
      if ( !(_WORD)v22 )
      {
        v23 = 2;
      }
      if ( (__int64)(v12[v23 + 5] - v15.QuadPart) > 0 )
      {
        v12[v22 + 5] = v12[v23 + 5];
      }
      else
      {
        v12[v22 + 5] = v15.QuadPart;
      }
      v24 = v22;
      v25 = (unsigned int)v22;
      if ( (__int64)(v12[v23 + 11] - v21) > 0 )
      {
        v12[v25 + 11] = v12[v23 + 11];
        v21 = v12[v23 + 11];
      }
      else
      {
        v12[v25 + 11] = v21;
      }
      v12[v24 + 8] = v14.QuadPart;
      v12[v24 + 14] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *((_WORD *)v12 + 16) = (unsigned __int16)(*((_WORD *)v12 + 16) + 1) % 3u;
    }
    v12[2] = v21;
    v12[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  else
  {
    v21 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
  }
  v26 = (int *)(v8 + 4);
  v132 = (int *)(v8 + 4);
  v27 = v21 / 0x3E8;
  *((_DWORD *)v8 + 1) = v27;
  LODWORD(v28) = KeReadStateEvent(HighNonPagedPoolEvent);
  v29 = *((_DWORD *)v8 + 3);
  if ( (_DWORD)v28 )
  {
    v30 = v29 & 1;
    v31 = 1;
    if ( !HIWORD(v29) )
    {
      *((_DWORD *)v8 + 2) = 0;
      *((_WORD *)v8 + 7) = 0;
      goto LABEL_22;
    }
  }
  else
  {
    v31 = 0;
    v30 = v29 & 1;
  }
  if ( v30 != v31 && !v31 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_ffea34336e7a324cdc0a3a59af0c4004_Traceguids, 0);
    }
    v116 = v27 + 10;
    if ( !v116 )
    {
      v116 = 1;
    }
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    if ( ActiveProcessorCount > 0 )
    {
      v118 = 0LL;
      v119 = (unsigned int)ActiveProcessorCount;
      do
      {
        TcpTimerUpdateNextExpirationTick(&TimerTable[v118], v116);
        v118 += 51LL;
        --v119;
      }
      while ( v119 );
      v6 = v135;
      v26 = (int *)(v8 + 4);
    }
  }
  do
  {
    *((_QWORD *)&v28 + 1) = *((unsigned int *)v8 + 4);
    v120 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C02218C0, 0);
    *((_DWORD *)v8 + 4) = v120;
    v121 = TcpMpcb[2 * (v120 & 1) + 1];
    *((_DWORD *)v8 + 2) = v121;
  }
  while ( DWORD2(v28) != v120 );
  *((_WORD *)v8 + 7) = v121;
  if ( !v31 )
  {
    v32 = 0;
    goto LABEL_23;
  }
LABEL_22:
  v32 = 1;
LABEL_23:
  *((_DWORD *)v8 + 3) = v32 | *((_DWORD *)v8 + 3) & 0xFFFFFFFE;
  if ( SynAttackInProgress )
  {
    v122 = SynDropRate;
    if ( *((_DWORD *)v8 + 2) > (unsigned int)SynDropRate )
    {
      v122 = *((_DWORD *)v8 + 2);
    }
    *((_DWORD *)v8 + 2) = v122;
  }
  if ( a4 )
  {
    *a4 = v8;
    v33 = v26;
    v132 = v26;
  }
  else
  {
    v33 = (int *)(v8 + 4);
  }
LABEL_26:
  v34 = 0;
  v35 = 0LL;
  if ( !a2 )
  {
    goto LABEL_42;
  }
  v36 = 0;
  v37 = 0;
  do
  {
    ++v10;
    if ( a3 )
    {
      *(_QWORD *)(a2 + 72) = TcpValidateReceive(a1, a2, (unsigned int)DeferredContext);
    }
    v38 = *(_QWORD *)(a2 + 72);
    if ( v38 )
    {
      if ( !v35 )
      {
        goto LABEL_55;
      }
      if ( v37 == *(_WORD *)v38 && v36 == *(_WORD *)(v38 + 2) && *(_QWORD *)(v35 + 32) == *(_QWORD *)(a2 + 32) )
      {
        v39 = *(_QWORD *)(a2 + 24);
        *((_QWORD *)&v28 + 1) = *(_QWORD *)(v35 + 24);
        if ( *(_WORD *)(a1 + 24) != 23 )
        {
          v40 = **((_DWORD **)&v28 + 1) == *(_DWORD *)v39;
          goto LABEL_37;
        }
        if ( *(_QWORD *)(*((_QWORD *)&v28 + 1) + 8LL) == *(_QWORD *)(v39 + 8) )
        {
          v40 = **((_QWORD **)&v28 + 1) == *(_QWORD *)v39;
LABEL_37:
          if ( v40 )
          {
            v34 |= *(_BYTE *)(v38 + 13);
            goto LABEL_39;
          }
        }
      }
      TcpMatchReceive(a1, v35, (SCOPE_ID *)a2, (__int64)v8, v36, v37, v34);
LABEL_55:
      v50 = *(_QWORD *)(a2 + 8);
      v35 = a2;
      v34 = *(_BYTE *)(v38 + 13);
      v36 = *(_WORD *)(v38 + 2);
      v37 = *(_WORD *)v38;
      v51 = *(_DWORD *)(v50 + 216);
      if ( (_BYTE)v51 == 1 )
      {
        if ( (v51 & 0x1200) != 0 )
        {
          *(_QWORD *)&v28 = *(unsigned int *)(v50 + 208);
LABEL_58:
          *(_QWORD *)(a2 + 80) = v28 | 0x80000000;
          goto LABEL_39;
        }
        if ( (v51 & 0x500) != 0 )
        {
          *(_QWORD *)&v28 = (unsigned int)TcpEncodeIpHash(*(_DWORD *)(v50 + 208), v37, v36, a1);
          goto LABEL_58;
        }
      }
      v60 = *(_QWORD *)(a2 + 32);
      v61 = *(_QWORD *)(a2 + 24);
      v130 = *(_WORD *)(v38 + 2);
      v129 = v37;
      v62 = *(_QWORD *)(v60 + 48);
      v145 = v61;
      if ( !v62 )
      {
        v123 = RtlComputeToeplitzHash(
                 (__int64)&TcpToeplitzHashContext,
                 **(_QWORD **)(v60 + 16),
                 *(unsigned __int16 *)(a1 + 72),
                 *(unsigned __int16 *)(a1 + 72));
        v61 = v145;
        LODWORD(v62) = v123;
      }
      v63 = *(unsigned __int16 *)(a1 + 72);
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        v64 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, v61, v63, 0LL) ^ v62;
        v65 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v129, 2LL, 32LL);
        v66 = 34LL;
      }
      else
      {
        v64 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, v61, v63, 0LL) ^ v62;
        v65 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v129, 2LL, 8LL);
        v66 = 10LL;
      }
      *(_QWORD *)&v28 = (unsigned int)RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v130, 2LL, v66) ^ v65 ^ v64;
      goto LABEL_58;
    }
    if ( v35 )
    {
      TcpMatchReceive(a1, v35, (SCOPE_ID *)a2, (__int64)v8, v36, v37, v34);
      v35 = 0LL;
      v34 = 0;
    }
LABEL_39:
    a2 = *(_QWORD *)a2;
  }
  while ( a2 );
  v144 = v37;
  v33 = v132;
  v147 = v36;
  v6 = v135;
  if ( v35 )
  {
    TcpMatchReceive(a1, v35, 0LL, (__int64)v8, v147, v144, v34);
  }
LABEL_42:
  v41 = (unsigned int)DeferredContext;
  v42 = *(_QWORD *)(a1 + 128) + 192LL * (unsigned int)DeferredContext;
  *(_QWORD *)(v42 + 40) += v10;
  if ( (*((_DWORD *)v8 + 5) & 2) != 0 )
  {
    v43 = *((_DWORD *)v8 + 1) + 100;
    if ( *((_DWORD *)v8 + 1) == -100 )
    {
      v43 = 1;
    }
    if ( !_InterlockedCompareExchange(&TcpInputQueueLastUpdateTick, v43, 0) )
    {
      v69 = TimerTable;
      KeAcquireSpinLockAtDpcLevel(TimerTable);
      if ( (v69[1] & 8) != 0 )
      {
        v141 = 0;
        if ( v43 )
        {
          v70 = *((_DWORD *)v69 + 86);
          if ( !v70 || v43 - v70 < 0 )
          {
            *((_DWORD *)v69 + 86) = v43;
            v141 = 1;
          }
        }
        v71 = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v72 = &TimerTable[51 * v71];
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v72[3] )
          {
            v136.QuadPart = 0LL;
            v108 = KeQueryPerformanceCounter(&v136);
            v109 = v136;
            v110 = v108;
            v111 = *((unsigned __int16 *)v72 + 16);
            v112 = ((1000000 * HIDWORD(v108.QuadPart) / (unsigned __int64)v136.QuadPart) << 32)
                 + (1000000LL * v108.LowPart
                  + ((1000000 * HIDWORD(v108.QuadPart) % (unsigned __int64)v136.QuadPart) << 32))
                 / v136.QuadPart;
            v113 = v111 - 1;
            if ( !(_WORD)v111 )
            {
              v113 = 2;
            }
            if ( (__int64)(v72[v113 + 5] - v110.QuadPart) > 0 )
            {
              v72[v111 + 5] = v72[v113 + 5];
            }
            else
            {
              v72[v111 + 5] = v110.QuadPart;
            }
            v114 = (unsigned int)v111;
            if ( (__int64)(v72[v113 + 11] - v112) > 0 )
            {
              v72[v114 + 11] = v72[v113 + 11];
              v112 = v72[v113 + 11];
            }
            else
            {
              v72[v114 + 11] = v112;
            }
            v72[v111 + 8] = v109.QuadPart;
            v72[v111 + 14] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            v115 = *((_WORD *)v72 + 16) + 1;
            v72[2] = v112;
            v72[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            *((_WORD *)v72 + 16) = v115 % 3u;
          }
          v73 = v72[2];
        }
        else
        {
          v73 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
        }
        v74 = v73 / 0x3E8;
        if ( !v141 )
        {
          if ( !v43
            || (__int64)(10000 * (v43 - (unsigned __int64)(unsigned int)v74)) >= (__int64)(v69[19]
                                                                                         - v69[20]
                                                                                         - KeQueryUnbiasedInterruptTime()) )
          {
            goto LABEL_113;
          }
          ++*((_DWORD *)v69 + 42);
        }
        v75 = *((_WORD *)v69 + 4);
        if ( (v75 & 2) == 0 )
        {
          if ( (v75 & 4) != 0 )
          {
            v86 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || WPP_GLOBAL_Control->Level < 6u
              || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
            {
              goto LABEL_113;
            }
            v124 = 11;
          }
          else
          {
            v76 = v75 | 4;
            v77 = v74 + 10;
            *((_WORD *)v69 + 4) = v76;
            *((_DWORD *)v69 + 86) = v74 + 10;
            if ( (_DWORD)v74 == -10 )
            {
              *((_DWORD *)v69 + 86) = 1;
              v77 = 1;
            }
            v142 = v69[18];
            if ( (v76 & 1) != 0 )
            {
              *((_WORD *)v69 + 4) = v76 & 0xFFFE;
            }
            v78 = v77 - v74;
            if ( v78 <= 0 )
            {
              v79 = 1LL;
            }
            else
            {
              v79 = 10000LL * v78;
            }
            v80 = v79 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            v81.QuadPart = -v79;
            v69[20] = v81.QuadPart;
            v69[18] = v80;
            UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
            v40 = (v69[1] & 8) == 0;
            v69[19] = UnbiasedInterruptTime;
            if ( v40 )
            {
              v83 = 100;
            }
            else
            {
              v83 = 1;
            }
            KeSetTimerEx((PKTIMER)(v69 + 31), v81, v83, (PKDPC)(v69 + 23));
            if ( unk_1C0222706 < 0 )
            {
              LODWORD(v84) = HIDWORD(KeGetPcr()[1].LockArray);
              McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                v84,
                0xFAFAFAFAFAFAFAFBuLL * (v69 - TimerTable),
                v85,
                1,
                v84,
                -5 * (v69 - TimerTable),
                v74,
                *((_DWORD *)v69 + 86),
                v142,
                v69[18],
                v81.QuadPart,
                (v69[1] & 8) != 0);
            }
            v86 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || WPP_GLOBAL_Control->Level < 6u
              || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
            {
              goto LABEL_113;
            }
            v124 = 10;
          }
          LODWORD(v128) = v74;
          WPP_SF_Dd(
            v86->Logger,
            v124,
            (__int64)&WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids,
            -84215045 * (v69 - TimerTable),
            v128);
        }
      }
LABEL_113:
      KeReleaseSpinLockFromDpcLevel(v69);
    }
  }
  v44 = 51 * v41;
  v45 = &TimerTable[51 * v41];
  v46 = *((_DWORD *)v45 + 98) + 1;
  *((_DWORD *)v45 + 98) = v46;
  if ( v46 == 500 )
  {
    *((_BYTE *)v45 + 400) = 1;
    TcpPeriodicTimeoutHandler((_KDPC *)(v45 + 23), (PVOID)v41, 0LL, 0LL);
    *((_BYTE *)v45 + 400) = 0;
    *((_DWORD *)v45 + 98) = 0;
  }
  v47 = qword_1C0223158;
  --*(_DWORD *)((char *)qword_1C0223158 + v6);
  v48 = *v33;
  if ( v47[v6 + 56] )
  {
    goto LABEL_53;
  }
  v49 = *(__int64 **)&v47[v6 + 8];
  *(_QWORD *)&v47[v6 + 8] = 0LL;
  *(_QWORD *)&v47[v6 + 16] = 0LL;
  if ( !v49 )
  {
    goto LABEL_50;
  }
  while ( 2 )
  {
    v52 = (__int64 *)*v49;
    v148 = (__int64 *)*v49;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v49 - 89);
    v53 = *((_DWORD *)v49 - 148);
    v54 = *((_DWORD *)v49 - 149) & 0xFF7FFFFF;
    *((_DWORD *)v49 - 149) = v54;
    if ( (v53 & 2) != 0 )
    {
      goto LABEL_153;
    }
    if ( (v54 & 0x20000) != 0 )
    {
      v87 = *(v49 - 86);
      v88 = v49[27];
      if ( v87 )
      {
        if ( v88 )
        {
          v89 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
          v90 = *(_DWORD *)(v87 + 32) == (_DWORD)v89 && *(_DWORD *)(v88 + 24) == (_DWORD)v89;
          v54 = *((_DWORD *)v49 - 149);
          if ( v90 )
          {
            v54 &= ~0x20000u;
            *((_DWORD *)v49 - 149) = v54;
          }
        }
      }
    }
    v55 = (v54 & 0x70000) != 0 || (v54 & 0x10000000) != 0 && (v49[13] & 0x40000) != 0;
    if ( (v54 & 0x4000) != 0 )
    {
      if ( _bittest16((const signed __int16 *)v49 + 51, 0xAu) )
      {
        TcpTcbHeaderSend((KSPIN_LOCK *)v49 - 89, 16, 2u);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v49 - 89);
        *((_WORD *)v49 + 51) &= ~0x400u;
      }
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v58 = &TimerTable[v44];
        v140 = &TimerTable[v44];
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != TimerTable[v44 + 3] )
        {
          v137.QuadPart = 0LL;
          v91 = KeQueryPerformanceCounter(&v137);
          v92 = v137;
          v93 = v91;
          v58 = v140;
          v94 = *((unsigned __int16 *)v140 + 16);
          v95 = ((1000000 * HIDWORD(v91.QuadPart) / (unsigned __int64)v137.QuadPart) << 32)
              + (1000000LL * v91.LowPart + ((1000000 * HIDWORD(v91.QuadPart) % (unsigned __int64)v137.QuadPart) << 32))
              / v137.QuadPart;
          v96 = v94 - 1;
          if ( !(_WORD)v94 )
          {
            v96 = 2;
          }
          v143 = v140[v96 + 5];
          if ( (__int64)(v143 - v93.QuadPart) > 0 )
          {
            v58[(unsigned int)v94 + 5] = v143;
            v94 = (unsigned int)v94;
          }
          else
          {
            v58[v94 + 5] = v93.QuadPart;
          }
          v97 = v58[v96 + 11];
          v98 = (unsigned int)v94;
          if ( (__int64)(v97 - v95) > 0 )
          {
            v58[v98 + 11] = v97;
            v95 = v58[v96 + 11];
          }
          else
          {
            v58[v98 + 11] = v95;
          }
          v58[v94 + 8] = v92.QuadPart;
          v58[v94 + 14] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          v99 = *((_WORD *)v58 + 16) + 1;
          v58[2] = v95;
          v58[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *((_WORD *)v58 + 16) = v99 % 3u;
        }
        v59 = v58[2];
        v52 = v148;
      }
      else
      {
        v59 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
      }
      TcpTcbSend((PKSPIN_LOCK)v49 - 89, 2u, (unsigned int)DeferredContext, v59 / 0x3E8);
    }
    else if ( (v54 & 0x2000) != 0 )
    {
      TcpTcbHeaderSend((KSPIN_LOCK *)v49 - 89, 16, 2u);
    }
    else
    {
      v56 = (v54 & 0x8000) != 0;
      v57 = v49 - 89;
      if ( !v56 )
      {
        goto LABEL_67;
      }
      TcpTcbKeepAliveSend((__int64)v57, 0LL);
    }
    if ( v55 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v49 - 89);
      if ( (*(_DWORD *)(v49 - 74) & 2) == 0 )
      {
        v57 = v49 - 89;
LABEL_67:
        TcpNotifyTcbDelay(v57);
        goto LABEL_75;
      }
LABEL_153:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v49 - 89);
    }
LABEL_75:
    if ( !*((_DWORD *)v49 - 152) )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v49 - 152, 0xFFFFFFFF) == 1 )
    {
      if ( (*((_DWORD *)v49 - 149) & 0x20000001) == 0x20000000 || !KeGetCurrentIrql() )
      {
        *(v49 - 1) = 0LL;
        TcpCleanupTcbWorkQueueRoutine(v49 - 1);
      }
      else
      {
        NetioInsertWorkQueue((__int64)&TcpCleanupTcbWorkQueue, (__int64)(v49 - 1));
      }
    }
    v49 = v52;
    if ( v52 )
    {
      continue;
    }
    break;
  }
  v47 = qword_1C0223158;
LABEL_50:
  *(_QWORD *)&v28 = *(_QWORD *)&v47[v6 + 24];
  *(_QWORD *)&v47[v6 + 24] = 0LL;
  *(_QWORD *)&v47[v6 + 32] = 0LL;
  if ( (_QWORD)v28 )
  {
    do
    {
      v125 = v28 - 72;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v126 = *(_QWORD *)(v28 - 72);
      v127 = *(_QWORD *)v28;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v126, &LockHandle);
      while ( *(_DWORD *)(v126 + 8) )
      {
        ;
      }
      *(_BYTE *)(v125 + 164) = 0;
      if ( *(_BYTE *)(v125 + 165) )
      {
        TcpCheckSynRcvdLimit(v125, v48);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *(_QWORD *)&v28 = v127;
    }
    while ( v127 );
    v47 = qword_1C0223158;
  }
  *(_QWORD *)&v28 = *(_QWORD *)&v47[v6 + 40];
  if ( (_QWORD)v28 )
  {
    *(_QWORD *)&v47[v6 + 40] = 0LL;
    BYTE8(v28) = 1;
    *(_QWORD *)&v47[v6 + 48] = 0LL;
    NetioDereferenceNetBufferListChain(v28, *((__int64 *)&v28 + 1));
  }
LABEL_53:
  *((_DWORD *)v8 + 5) = 0;
}
