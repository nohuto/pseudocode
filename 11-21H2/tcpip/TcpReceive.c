/*
 * XREFs of TcpReceive @ 0x1C001ED40
 * Callers:
 *     TcpNlClientReceiveDatagrams @ 0x1C001DA60 (TcpNlClientReceiveDatagrams.c)
 *     TcpNlClientReceivePreValidatedDatagrams @ 0x1C001ED00 (TcpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpValidateReceive @ 0x1C001DD10 (TcpValidateReceive.c)
 *     TcpNotifyTcbDelay @ 0x1C001E1AC (TcpNotifyTcbDelay.c)
 *     TcpMatchReceive @ 0x1C001FA60 (TcpMatchReceive.c)
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C002E9F0 (TcpTcbHeaderSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C002F3B0 (TcpPeriodicTimeoutHandler.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00658D4 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpTcbKeepAliveSend @ 0x1C00680DC (TcpTcbKeepAliveSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0071C90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 *     TcpEncodeIpHash @ 0x1C012EBB0 (TcpEncodeIpHash.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C013BFC0 (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     TcpCheckSynRcvdLimit @ 0x1C013DA3C (TcpCheckSynRcvdLimit.c)
 */

__int64 __fastcall TcpReceive(__int64 a1, _QWORD *a2, unsigned int a3, char a4, unsigned int **a5)
{
  _QWORD *v5; // r13
  unsigned int v7; // r12d
  unsigned int *v8; // r14
  unsigned __int64 v9; // r15
  LARGE_INTEGER v10; // rbp
  char *v11; // rax
  int v12; // edi
  unsigned __int64 v13; // rcx
  KSPIN_LOCK v14; // rdi
  __int64 v15; // rbp
  KSPIN_LOCK *v16; // rbp
  LARGE_INTEGER v17; // rax
  LARGE_INTEGER v18; // r8
  LARGE_INTEGER v19; // rcx
  unsigned __int64 v20; // rtt
  LONGLONG v21; // r11
  unsigned __int64 v22; // r9
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rbx
  __int64 v25; // rdx
  unsigned __int16 v26; // ax
  __int64 v27; // rcx
  __int64 v28; // rdx
  unsigned __int128 v29; // rax
  unsigned int v30; // ecx
  int v31; // eax
  unsigned int v32; // r8d
  int v33; // ecx
  char v34; // r13
  _QWORD *v35; // rdi
  unsigned __int16 v36; // bp
  unsigned __int16 v37; // r15
  __int64 v38; // rbx
  __int64 v39; // rcx
  bool v40; // zf
  char *v41; // rsi
  signed __int32 v42; // edi
  __int64 v43; // rdi
  KSPIN_LOCK *v44; // rbx
  unsigned int v45; // r14d
  _QWORD *v46; // rcx
  _QWORD *v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  int v50; // eax
  _QWORD *v51; // r13
  _QWORD *v52; // rbp
  unsigned int v53; // ecx
  bool v54; // r12
  bool v55; // cf
  KSPIN_LOCK *v56; // rcx
  KSPIN_LOCK v57; // rbx
  char *v58; // rax
  unsigned __int64 v59; // rcx
  KSPIN_LOCK v60; // rbx
  KSPIN_LOCK *v61; // rdi
  unsigned __int64 v62; // rcx
  PKSPIN_LOCK v63; // r13
  LARGE_INTEGER v64; // rax
  LARGE_INTEGER v65; // r9
  LARGE_INTEGER v66; // r8
  unsigned __int64 v67; // rcx
  KSPIN_LOCK *v68; // r10
  __int64 v69; // rdx
  unsigned __int16 v70; // ax
  KSPIN_LOCK v71; // r11
  __int64 v72; // r8
  unsigned __int16 v73; // ax
  __int64 v74; // r8
  __int64 v75; // r9
  unsigned __int64 v76; // rcx
  bool v77; // al
  char v78; // r12
  int v79; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v81; // rbx
  KSPIN_LOCK *v82; // r14
  unsigned __int64 v83; // rbx
  unsigned __int64 v84; // rbx
  __int16 v85; // ax
  __int16 v86; // ax
  int v87; // ecx
  int v88; // ecx
  __int64 v89; // rdi
  __int64 v90; // rax
  LARGE_INTEGER v91; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v93; // r8d
  int v94; // r8d
  PDEVICE_OBJECT v95; // rcx
  LARGE_INTEGER v96; // rax
  LARGE_INTEGER v97; // r9
  LARGE_INTEGER v98; // r8
  __int64 v99; // rdx
  unsigned __int64 v100; // rcx
  unsigned __int16 v101; // ax
  __int64 v102; // r8
  unsigned __int16 v103; // ax
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rbx
  __int64 v107; // r8
  int v108; // ebx
  int v109; // eax
  __int64 v110; // r9
  signed int ActiveProcessorCount; // eax
  __int64 v112; // r15
  __int64 v113; // r13
  signed __int32 v114; // ecx
  int v115; // eax
  int v116; // eax
  int v117; // ecx
  __int64 v118; // rdx
  _QWORD *v119; // rbx
  __int64 v120; // rbp
  _QWORD *v121; // rdi
  unsigned __int16 v123; // [rsp+60h] [rbp-98h] BYREF
  __int16 v124; // [rsp+68h] [rbp-90h] BYREF
  unsigned __int64 v125; // [rsp+70h] [rbp-88h]
  LARGE_INTEGER v126; // [rsp+78h] [rbp-80h] BYREF
  LARGE_INTEGER v127; // [rsp+80h] [rbp-78h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-68h] BYREF
  KSPIN_LOCK *v131; // [rsp+100h] [rbp+8h]
  KSPIN_LOCK v132; // [rsp+100h] [rbp+8h]
  KSPIN_LOCK v133; // [rsp+100h] [rbp+8h]
  __int16 v134; // [rsp+108h] [rbp+10h]
  __int16 v137; // [rsp+120h] [rbp+28h]
  __int64 v138; // [rsp+120h] [rbp+28h]

  v5 = a5;
  v7 = 0;
  if ( a5 )
  {
    v8 = *a5;
    v9 = (unsigned __int64)a3 << 6;
    v10.QuadPart = a3;
    v126.QuadPart = a3;
    v125 = v9;
    if ( v8 == (unsigned int *)((char *)ReceiveDpcTable + v9) )
    {
      v58 = (char *)qword_1C0219AC8;
      v59 = (unsigned __int64)*v8 << 6;
      v8[5] = 1;
      ++*(_DWORD *)&v58[v59];
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v60 = MEMORY[0xFFFFF78000000008];
        v61 = &TimerTable[51 * *v8];
        if ( MEMORY[0xFFFFF78000000008] != v61[3] )
        {
          v127.QuadPart = 0LL;
          v96 = KeQueryPerformanceCounter(&v127);
          v97 = v127;
          v98 = v96;
          v99 = *((unsigned __int16 *)v61 + 16);
          v100 = ((1000000 * HIDWORD(v96.QuadPart) / (unsigned __int64)v127.QuadPart) << 32)
               + (((1000000 * HIDWORD(v96.QuadPart) % (unsigned __int64)v127.QuadPart) << 32) + 1000000LL * v96.LowPart)
               / v127.QuadPart;
          v101 = v99 - 1;
          if ( !(_WORD)v99 )
            v101 = 2;
          if ( (__int64)(v61[v101 + 5] - v98.QuadPart) > 0 )
            v61[v99 + 5] = v61[v101 + 5];
          else
            v61[v99 + 5] = v98.QuadPart;
          v102 = (unsigned int)v99;
          if ( (__int64)(v61[v101 + 11] - v100) > 0 )
          {
            v61[v102 + 11] = v61[v101 + 11];
            v100 = v61[v101 + 11];
          }
          else
          {
            v61[v102 + 11] = v100;
          }
          v61[v99 + 8] = v97.QuadPart;
          v61[v99 + 14] = v60;
          v103 = *((_WORD *)v61 + 16) + 1;
          v61[2] = v100;
          v61[3] = v60;
          *((_WORD *)v61 + 16) = v103 % 3u;
        }
        v62 = v61[2];
      }
      else
      {
        v62 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v29 = v62 * (unsigned __int128)0x624DD2F1A9FBE77uLL;
      v8[1] = v62 / 0x3E8;
      goto LABEL_22;
    }
  }
  v11 = (char *)qword_1C0219AC8;
  v12 = 1;
  v9 = (unsigned __int64)a3 << 6;
  v8 = (unsigned int *)((char *)ReceiveDpcTable + v9);
  v10.QuadPart = a3;
  v126.QuadPart = a3;
  v125 = v9;
  v13 = (unsigned __int64)*(unsigned int *)((char *)ReceiveDpcTable + v9) << 6;
  *(_DWORD *)((char *)ReceiveDpcTable + v9 + 20) = 1;
  ++*(_DWORD *)&v11[v13];
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v14 = MEMORY[0xFFFFF78000000008];
    v15 = 51LL * *v8;
    PerformanceFrequency.QuadPart = 0LL;
    v16 = &TimerTable[v15];
    v17 = KeQueryPerformanceCounter(&PerformanceFrequency);
    v18 = PerformanceFrequency;
    v19 = v17;
    v20 = 1000000 * HIDWORD(v17.QuadPart);
    v21 = v20 / PerformanceFrequency.QuadPart;
    v22 = ((v20 % PerformanceFrequency.QuadPart) << 32) + 1000000LL * v17.LowPart;
    if ( PerformanceFrequency.QuadPart == 10000000 )
      v23 = v22 / 0x989680;
    else
      v23 = v22 / PerformanceFrequency.QuadPart;
    v24 = v23 + (v21 << 32);
    if ( v16 )
    {
      v25 = *((unsigned __int16 *)v16 + 16);
      v26 = v25 - 1;
      if ( !(_WORD)v25 )
        v26 = 2;
      if ( (__int64)(v16[v26 + 5] - v19.QuadPart) > 0 )
        v16[v25 + 5] = v16[v26 + 5];
      else
        v16[v25 + 5] = v19.QuadPart;
      v27 = v25;
      v28 = (unsigned int)v25;
      if ( (__int64)(v16[v26 + 11] - v24) > 0 )
      {
        v16[v28 + 11] = v16[v26 + 11];
        v24 = v16[v26 + 11];
      }
      else
      {
        v16[v28 + 11] = v24;
      }
      v16[v27 + 8] = v18.QuadPart;
      v16[v27 + 14] = v14;
      *((_WORD *)v16 + 16) = (unsigned __int16)(*((_WORD *)v16 + 16) + 1) % 3u;
    }
    v16[3] = v14;
    v12 = 1;
    v16[2] = v24;
    v10 = v126;
  }
  else
  {
    v24 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v8[1] = v24 / 0x3E8;
  LODWORD(v29) = KeReadStateEvent(HighNonPagedPoolEvent);
  v30 = v8[3];
  if ( (_DWORD)v29 )
  {
    v31 = v30 & 1;
    if ( !HIWORD(v30) )
    {
      v32 = 0;
      *((_WORD *)v8 + 7) = 0;
      goto LABEL_18;
    }
  }
  else
  {
    v12 = 0;
    v31 = v30 & 1;
  }
  if ( v31 != v12 && !v12 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_ffea34336e7a324cdc0a3a59af0c4004_Traceguids, 0LL);
    }
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    if ( ActiveProcessorCount > 0 )
    {
      v112 = 0LL;
      v113 = (unsigned int)ActiveProcessorCount;
      do
      {
        TcpTimerUpdateNextExpirationTick(&TimerTable[v112]);
        v112 += 51LL;
        --v113;
      }
      while ( v113 );
      v9 = v125;
      v5 = a5;
    }
  }
  do
  {
    *((_QWORD *)&v29 + 1) = v8[4];
    v114 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C02184E0, 0);
    v8[4] = v114;
    v32 = TcpMpcb[2 * (v114 & 1) + 1];
  }
  while ( DWORD2(v29) != v114 );
  *((_WORD *)v8 + 7) = v32;
  if ( !v12 )
  {
    v33 = 0;
    goto LABEL_19;
  }
LABEL_18:
  v33 = 1;
LABEL_19:
  v8[3] = v33 | v8[3] & 0xFFFFFFFE;
  v8[2] = v32;
  if ( SynAttackInProgress )
  {
    v115 = SynDropRate;
    if ( v32 > SynDropRate )
      v115 = v32;
    v8[2] = v115;
  }
  if ( v5 )
    *v5 = v8;
LABEL_22:
  v34 = 0;
  v35 = 0LL;
  if ( !a2 )
    goto LABEL_38;
  v36 = 0;
  v37 = 0;
  do
  {
    ++v7;
    if ( a4 )
      a2[9] = TcpValidateReceive(a1, (__int64)a2, a3);
    v38 = a2[9];
    if ( v38 )
    {
      if ( !v35 )
        goto LABEL_51;
      if ( v37 == *(_WORD *)v38 && v36 == *(_WORD *)(v38 + 2) && v35[4] == a2[4] )
      {
        v39 = a2[3];
        *((_QWORD *)&v29 + 1) = v35[3];
        if ( *(_WORD *)(a1 + 24) != 23 )
        {
          v40 = **((_DWORD **)&v29 + 1) == *(_DWORD *)v39;
          goto LABEL_33;
        }
        if ( *(_QWORD *)(*((_QWORD *)&v29 + 1) + 8LL) == *(_QWORD *)(v39 + 8) )
        {
          v40 = **((_QWORD **)&v29 + 1) == *(_QWORD *)v39;
LABEL_33:
          if ( v40 )
          {
            v34 |= *(_BYTE *)(v38 + 13);
            goto LABEL_35;
          }
        }
      }
      TcpMatchReceive(a1, (_DWORD)v35, (_DWORD)a2, (_DWORD)v8, v36, v37, v34);
LABEL_51:
      v49 = a2[1];
      v35 = a2;
      v34 = *(_BYTE *)(v38 + 13);
      v36 = *(_WORD *)(v38 + 2);
      v37 = *(_WORD *)v38;
      v50 = *(_DWORD *)(v49 + 216);
      if ( (_BYTE)v50 == 1 )
      {
        if ( (v50 & 0x1200) != 0 )
        {
          *(_QWORD *)&v29 = *(unsigned int *)(v49 + 208);
LABEL_54:
          a2[10] = v29 | 0x80000000;
          goto LABEL_35;
        }
        if ( (v50 & 0x500) != 0 )
        {
          *(_QWORD *)&v29 = (unsigned int)TcpEncodeIpHash(*(unsigned int *)(v49 + 208), v37, v36, a1);
          goto LABEL_54;
        }
      }
      v104 = a2[4];
      v105 = a2[3];
      v124 = *(_WORD *)(v38 + 2);
      v123 = v37;
      v106 = *(_QWORD *)(v104 + 48);
      v138 = v105;
      if ( !v106 )
      {
        v116 = RtlComputeToeplitzHash(
                 &TcpToeplitzHashContext,
                 **(_QWORD **)(v104 + 16),
                 *(unsigned __int16 *)(a1 + 72),
                 *(unsigned __int16 *)(a1 + 72));
        v105 = v138;
        LODWORD(v106) = v116;
      }
      v107 = *(unsigned __int16 *)(a1 + 72);
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        v108 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v105, v107, 0LL) ^ v106;
        v109 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v123, 2LL, 32LL);
        v110 = 34LL;
      }
      else
      {
        v108 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v105, v107, 0LL) ^ v106;
        v109 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v123, 2LL, 8LL);
        v110 = 10LL;
      }
      *(_QWORD *)&v29 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v124, 2LL, v110) ^ v109 ^ v108;
      goto LABEL_54;
    }
    if ( v35 )
    {
      TcpMatchReceive(a1, (_DWORD)v35, (_DWORD)a2, (_DWORD)v8, v36, v37, v34);
      v35 = 0LL;
      v34 = 0;
    }
LABEL_35:
    a2 = (_QWORD *)*a2;
  }
  while ( a2 );
  v137 = v37;
  v9 = v125;
  v134 = v36;
  v10 = v126;
  if ( v35 )
    TcpMatchReceive(a1, (_DWORD)v35, 0, (_DWORD)v8, v134, v137, v34);
LABEL_38:
  *(_QWORD *)(*(_QWORD *)(a1 + 128) + 192 * v10.QuadPart + 40) += v7;
  v41 = (char *)ReceiveDpcTable + v9;
  if ( (*(_DWORD *)((_BYTE *)ReceiveDpcTable + v9 + 20) & 2) != 0 )
  {
    v42 = *((_DWORD *)v41 + 1) + 100;
    if ( *((_DWORD *)v41 + 1) == -100 )
      v42 = 1;
    if ( !_InterlockedCompareExchange(&TcpInputQueueLastUpdateTick, v42, 0) )
    {
      v63 = TimerTable;
      KeAcquireSpinLockAtDpcLevel(TimerTable);
      if ( (v63[1] & 8) != 0 )
      {
        v78 = 0;
        if ( v42 )
        {
          v79 = *((_DWORD *)v63 + 86);
          if ( !v79 || v42 - v79 < 0 )
          {
            *((_DWORD *)v63 + 86) = v42;
            v78 = 1;
          }
        }
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v81 = MEMORY[0xFFFFF78000000008];
          v82 = &TimerTable[51 * LockArray_high];
          if ( MEMORY[0xFFFFF78000000008] != v82[3] )
          {
            v82[2] = TcpConvertPerformanceCounterToMicroseconds(
                       (__int64)&TimerTable[51 * LockArray_high],
                       MEMORY[0xFFFFF78000000008]);
            v82[3] = v81;
          }
          v83 = v82[2];
        }
        else
        {
          v83 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v84 = v83 / 0x3E8;
        if ( !v78 )
        {
          if ( !v42
            || (__int64)(10000 * (v42 - (unsigned __int64)(unsigned int)v84)) >= (__int64)(v63[19]
                                                                                         - v63[20]
                                                                                         - KeQueryUnbiasedInterruptTime()) )
          {
            goto LABEL_80;
          }
          ++*((_DWORD *)v63 + 42);
        }
        v85 = *((_WORD *)v63 + 4);
        if ( (v85 & 2) == 0 )
        {
          if ( (v85 & 4) != 0 )
          {
            v95 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_80;
            }
            v118 = 11LL;
          }
          else
          {
            v86 = v85 | 4;
            v87 = v84 + 10;
            *((_WORD *)v63 + 4) = v86;
            *((_DWORD *)v63 + 86) = v84 + 10;
            if ( (_DWORD)v84 == -10 )
            {
              *((_DWORD *)v63 + 86) = 1;
              v87 = 1;
            }
            v133 = v63[18];
            if ( (v86 & 1) != 0 )
              *((_WORD *)v63 + 4) = v86 & 0xFFFE;
            v88 = v87 - v84;
            if ( v88 <= 0 )
              v89 = 1LL;
            else
              v89 = 10000LL * v88;
            v90 = v89 + MEMORY[0xFFFFF78000000008];
            v91.QuadPart = -v89;
            v63[20] = v91.QuadPart;
            v63[18] = v90;
            UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
            v40 = (v63[1] & 8) == 0;
            v63[19] = UnbiasedInterruptTime;
            if ( v40 )
              v93 = 100;
            else
              v93 = 1;
            KeSetTimerEx((PKTIMER)(v63 + 31), v91, v93, (PKDPC)(v63 + 23));
            if ( byte_1C0219086 < 0 )
            {
              v117 = HIDWORD(KeGetPcr()[1].LockArray);
              McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                v117,
                -84215045 * (v63 - TimerTable),
                v94,
                1,
                v117,
                -5 * (v63 - TimerTable),
                v84,
                *((_DWORD *)v63 + 86),
                v133,
                v63[18],
                v91.QuadPart,
                (v63[1] & 8) != 0);
            }
            v95 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_80;
            }
            v118 = 10LL;
          }
          WPP_SF_dd(
            *((_QWORD *)v95 + 3),
            v118,
            &WPP_b0942370941d3cef086fb6c66a2d7d78_Traceguids,
            0xFAFAFAFAFAFAFAFBuLL * (v63 - TimerTable),
            v84);
        }
      }
LABEL_80:
      KeReleaseSpinLockFromDpcLevel(v63);
    }
  }
  v43 = 51 * v10.QuadPart;
  v44 = &TimerTable[51 * v10.QuadPart];
  if ( ++*((_DWORD *)v44 + 98) == 500 )
  {
    *((_BYTE *)v44 + 400) = 1;
    TcpPeriodicTimeoutHandler((struct _KDPC *)(v44 + 23), (PVOID)v10.QuadPart, 0LL, 0LL);
    *((_BYTE *)v44 + 400) = 0;
    *((_DWORD *)v44 + 98) = 0;
  }
  *(_QWORD *)&v29 = qword_1C0219AC8;
  --*(_DWORD *)((char *)qword_1C0219AC8 + v9);
  v45 = *((_DWORD *)v41 + 1);
  if ( *(_BYTE *)(v9 + v29 + 56) )
    goto LABEL_49;
  v46 = *(_QWORD **)(v9 + v29 + 8);
  *(_QWORD *)(v9 + v29 + 8) = 0LL;
  *(_QWORD *)(v9 + v29 + 16) = 0LL;
  if ( !v46 )
    goto LABEL_46;
  while ( 2 )
  {
    v51 = (_QWORD *)*v46;
    v52 = v46 - 76;
    KeAcquireSpinLockAtDpcLevel(v46 - 76);
    v53 = *((_DWORD *)v52 + 29) & 0xFF7FFFFF;
    v40 = (v52[15] & 2) == 0;
    *((_DWORD *)v52 + 29) = v53;
    if ( !v40 )
      goto LABEL_142;
    if ( (v53 & 0x20000) != 0 )
    {
      v74 = v52[3];
      v75 = v52[103];
      if ( v74 )
      {
        if ( v75 )
        {
          v76 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          v77 = *(_DWORD *)(v74 + 32) == (_DWORD)v76 && *(_DWORD *)(v75 + 24) == (_DWORD)v76;
          v53 = *((_DWORD *)v52 + 29);
          if ( v77 )
          {
            v53 &= ~0x20000u;
            *((_DWORD *)v52 + 29) = v53;
          }
        }
      }
    }
    v54 = (v53 & 0x70000) != 0 || (v53 & 0x10000000) != 0 && (v52[89] & 0x40000) != 0;
    if ( (v53 & 0x4000) != 0 )
    {
      if ( (*((_WORD *)v52 + 355) & 0x400) != 0 )
      {
        TcpTcbHeaderSend(v52);
        KeAcquireSpinLockAtDpcLevel(v52);
        *((_WORD *)v52 + 355) &= ~0x400u;
      }
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v57 = MEMORY[0xFFFFF78000000008];
        v131 = &TimerTable[v43];
        if ( MEMORY[0xFFFFF78000000008] != TimerTable[v43 + 3] )
        {
          v126.QuadPart = 0LL;
          v64 = KeQueryPerformanceCounter(&v126);
          v65 = v126;
          v66 = v64;
          v67 = ((1000000 * HIDWORD(v64.QuadPart) / (unsigned __int64)v126.QuadPart) << 32)
              + (((1000000 * HIDWORD(v64.QuadPart) % (unsigned __int64)v126.QuadPart) << 32) + 1000000LL * v64.LowPart)
              / v126.QuadPart;
          v68 = v131;
          v69 = *((unsigned __int16 *)v131 + 16);
          v70 = v69 - 1;
          if ( !(_WORD)v69 )
            v70 = 2;
          v132 = v131[v70 + 5];
          if ( (__int64)(v132 - v66.QuadPart) > 0 )
          {
            v68[(unsigned int)v69 + 5] = v132;
            v69 = (unsigned int)v69;
          }
          else
          {
            v68[v69 + 5] = v66.QuadPart;
          }
          v71 = v68[v70 + 11];
          v72 = (unsigned int)v69;
          if ( (__int64)(v71 - v67) > 0 )
          {
            v68[v72 + 11] = v71;
            v67 = v68[v70 + 11];
          }
          else
          {
            v68[v72 + 11] = v67;
          }
          v68[v69 + 8] = v65.QuadPart;
          v68[v69 + 14] = v57;
          v73 = *((_WORD *)v68 + 16) + 1;
          v68[2] = v67;
          v68[3] = v57;
          *((_WORD *)v68 + 16) = v73 % 3u;
        }
      }
      else
      {
        TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      TcpTcbSend(v52);
    }
    else if ( (v53 & 0x2000) != 0 )
    {
      TcpTcbHeaderSend(v52);
    }
    else
    {
      v55 = (v53 & 0x8000) != 0;
      v56 = v52;
      if ( !v55 )
        goto LABEL_63;
      TcpTcbKeepAliveSend(v52);
    }
    if ( v54 )
    {
      KeAcquireSpinLockAtDpcLevel(v52);
      if ( (v52[15] & 2) == 0 )
      {
        v56 = v52;
LABEL_63:
        TcpNotifyTcbDelay(v56);
        goto LABEL_70;
      }
LABEL_142:
      KeReleaseSpinLockFromDpcLevel(v52);
    }
LABEL_70:
    if ( !*((_DWORD *)v52 + 26) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v52 + 26, 0xFFFFFFFF) == 1 )
    {
      if ( (*((_DWORD *)v52 + 29) & 0x20000001) == 0x20000000 || !KeGetCurrentIrql() )
      {
        v52[75] = 0LL;
        TcpCleanupTcbWorkQueueRoutine();
      }
      else
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v52 + 75);
      }
    }
    v46 = v51;
    if ( v51 )
      continue;
    break;
  }
  *(_QWORD *)&v29 = qword_1C0219AC8;
LABEL_46:
  v47 = *(_QWORD **)(v9 + v29 + 24);
  *(_QWORD *)(v9 + v29 + 24) = 0LL;
  *(_QWORD *)(v9 + v29 + 32) = 0LL;
  if ( v47 )
  {
    do
    {
      v119 = v47 - 9;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v120 = *(v47 - 9);
      v121 = (_QWORD *)*v47;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v120, &LockHandle);
      while ( *(_DWORD *)(v120 + 8) )
        ;
      *((_BYTE *)v119 + 164) = 0;
      if ( *((_BYTE *)v119 + 165) )
        TcpCheckSynRcvdLimit(v119, v45);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v47 = v121;
    }
    while ( v121 );
    *(_QWORD *)&v29 = qword_1C0219AC8;
  }
  v48 = *(_QWORD *)(v9 + v29 + 40);
  if ( v48 )
  {
    BYTE8(v29) = 1;
    *(_QWORD *)(v9 + v29 + 40) = 0LL;
    *(_QWORD *)(v9 + v29 + 48) = 0LL;
    *(_QWORD *)&v29 = NetioDereferenceNetBufferListChain(v48, *((_QWORD *)&v29 + 1));
  }
LABEL_49:
  *((_DWORD *)v41 + 5) = 0;
  return v29;
}
