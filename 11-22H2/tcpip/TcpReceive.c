/*
 * XREFs of TcpReceive @ 0x1C0005DC0
 * Callers:
 *     TcpNlClientReceiveDatagrams @ 0x1C0004F90 (TcpNlClientReceiveDatagrams.c)
 *     TcpNlClientReceivePreValidatedDatagrams @ 0x1C0005D90 (TcpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0004C5C (TcpTimerUpdateNextExpirationTick.c)
 *     TcpValidateReceive @ 0x1C0004FC0 (TcpValidateReceive.c)
 *     TcpNotifyTcbDelay @ 0x1C000523C (TcpNotifyTcbDelay.c)
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDA8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C0033AD0 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C0039710 (TcpTcbHeaderSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003A190 (TcpPeriodicTimeoutHandler.c)
 *     TcpTcbKeepAliveSend @ 0x1C00B5CE0 (TcpTcbKeepAliveSend.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     WPP_SF_dd @ 0x1C013DC38 (WPP_SF_dd.c)
 *     TcpEncodeIpHash @ 0x1C0148854 (TcpEncodeIpHash.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C014C8BC (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     TcpCheckSynRcvdLimit @ 0x1C014D108 (TcpCheckSynRcvdLimit.c)
 */

void __fastcall TcpReceive(__int64 a1, _QWORD *a2, char a3, char **a4)
{
  unsigned int LockArray_high; // eax
  unsigned __int64 v6; // r12
  char *v8; // r14
  __int64 v9; // rcx
  unsigned int v10; // r15d
  char *v11; // rax
  KSPIN_LOCK v12; // rdi
  KSPIN_LOCK *v13; // rbp
  LARGE_INTEGER v14; // rax
  LARGE_INTEGER v15; // r8
  LARGE_INTEGER v16; // rcx
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r11
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rbx
  __int64 v23; // rdx
  unsigned __int16 v24; // ax
  __int64 v25; // rcx
  __int64 v26; // rdx
  char *v27; // rbp
  unsigned __int64 v28; // rbx
  unsigned __int128 v29; // rax
  int v30; // ecx
  int v31; // eax
  int v32; // edi
  int v33; // ecx
  char *v34; // r13
  char v35; // bp
  _QWORD *v36; // rdi
  unsigned __int16 v37; // r12
  unsigned __int16 v38; // r13
  __int64 v39; // rbx
  __int64 v40; // rcx
  bool v41; // zf
  unsigned __int64 v42; // rsi
  __int64 v43; // rcx
  signed __int32 v44; // edi
  __int64 v45; // r15
  KSPIN_LOCK *v46; // rbx
  int v47; // eax
  _BYTE *v48; // rcx
  unsigned int v49; // esi
  __int64 *v50; // rdi
  __int64 v51; // rcx
  int v52; // eax
  __int64 *v53; // rbx
  int v54; // eax
  unsigned int v55; // ecx
  bool v56; // r13
  bool v57; // cf
  KSPIN_LOCK *v58; // rcx
  KSPIN_LOCK v59; // rbx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rbx
  __int64 v63; // r8
  int v64; // ebx
  int v65; // eax
  __int64 v66; // r9
  KSPIN_LOCK v67; // rbx
  KSPIN_LOCK *v68; // rdi
  unsigned __int64 v69; // rcx
  PKSPIN_LOCK v70; // rbp
  int v71; // ecx
  unsigned int v72; // ecx
  KSPIN_LOCK v73; // rbx
  KSPIN_LOCK *v74; // r15
  unsigned __int64 v75; // rbx
  unsigned __int64 v76; // rbx
  __int16 v77; // ax
  __int16 v78; // ax
  int v79; // ecx
  int v80; // ecx
  __int64 v81; // rdi
  __int64 v82; // rax
  LARGE_INTEGER v83; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v85; // r8d
  int v86; // r8d
  PDEVICE_OBJECT v87; // rcx
  __int64 v88; // r8
  __int64 v89; // r9
  unsigned __int64 v90; // rcx
  bool v91; // al
  LARGE_INTEGER v92; // rax
  LARGE_INTEGER v93; // r10
  LARGE_INTEGER v94; // r9
  KSPIN_LOCK *v95; // r11
  __int64 v96; // rcx
  unsigned __int64 v97; // r8
  unsigned __int16 v98; // ax
  KSPIN_LOCK v99; // r9
  __int64 v100; // rdx
  unsigned __int16 v101; // ax
  LARGE_INTEGER v102; // rax
  LARGE_INTEGER v103; // r10
  LARGE_INTEGER v104; // r9
  __int64 v105; // rcx
  unsigned __int64 v106; // r8
  unsigned __int16 v107; // ax
  __int64 v108; // rdx
  unsigned __int16 v109; // ax
  LARGE_INTEGER v110; // rax
  LARGE_INTEGER v111; // r10
  LARGE_INTEGER v112; // r9
  __int64 v113; // rcx
  unsigned __int64 v114; // r8
  unsigned __int16 v115; // ax
  __int64 v116; // rdx
  unsigned __int16 v117; // ax
  int v118; // ebx
  signed int ActiveProcessorCount; // eax
  __int64 v120; // r12
  __int64 v121; // rbp
  signed __int32 v122; // ecx
  int v123; // r8d
  int v124; // ecx
  int v125; // eax
  int v126; // ecx
  __int64 v127; // rdx
  __int64 v128; // rbx
  __int64 v129; // rbp
  __int64 v130; // rdi
  unsigned __int16 v131; // [rsp+60h] [rbp-A8h] BYREF
  __int16 v132; // [rsp+68h] [rbp-A0h] BYREF
  PVOID DeferredContext; // [rsp+70h] [rbp-98h]
  char *v134; // [rsp+78h] [rbp-90h]
  LARGE_INTEGER v135; // [rsp+80h] [rbp-88h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v137; // [rsp+90h] [rbp-78h]
  LARGE_INTEGER v138; // [rsp+98h] [rbp-70h] BYREF
  LARGE_INTEGER v139; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-60h] BYREF
  KSPIN_LOCK *v142; // [rsp+110h] [rbp+8h]
  char v143; // [rsp+110h] [rbp+8h]
  KSPIN_LOCK v144; // [rsp+110h] [rbp+8h]
  KSPIN_LOCK v145; // [rsp+110h] [rbp+8h]
  __int16 v146; // [rsp+118h] [rbp+10h]
  __int64 v147; // [rsp+118h] [rbp+10h]
  __int16 v149; // [rsp+128h] [rbp+20h]
  __int64 *v150; // [rsp+128h] [rbp+20h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = (unsigned __int64)LockArray_high << 6;
  v8 = (char *)ReceiveDpcTable + v6;
  LODWORD(DeferredContext) = LockArray_high;
  v9 = LockArray_high;
  v10 = 0;
  v11 = (char *)qword_1C0222198;
  v137 = v6;
  *(_DWORD *)((char *)ReceiveDpcTable + v6 + 20) = 1;
  ++*(_DWORD *)&v11[v6];
  if ( a4 && *a4 == v8 )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v67 = MEMORY[0xFFFFF78000000008];
      v68 = &TimerTable[51 * v9];
      if ( MEMORY[0xFFFFF78000000008] != v68[3] )
      {
        v135.QuadPart = 0LL;
        v102 = KeQueryPerformanceCounter(&v135);
        v103 = v135;
        v104 = v102;
        v105 = *((unsigned __int16 *)v68 + 16);
        v106 = ((1000000 * HIDWORD(v102.QuadPart) / (unsigned __int64)v135.QuadPart) << 32)
             + (1000000LL * v102.LowPart + ((1000000 * HIDWORD(v102.QuadPart) % (unsigned __int64)v135.QuadPart) << 32))
             / v135.QuadPart;
        v107 = v105 - 1;
        if ( !(_WORD)v105 )
          v107 = 2;
        if ( (__int64)(v68[v107 + 5] - v104.QuadPart) > 0 )
          v68[v105 + 5] = v68[v107 + 5];
        else
          v68[v105 + 5] = v104.QuadPart;
        v108 = (unsigned int)v105;
        if ( (__int64)(v68[v107 + 11] - v106) > 0 )
        {
          v68[v108 + 11] = v68[v107 + 11];
          v106 = v68[v107 + 11];
        }
        else
        {
          v68[v108 + 11] = v106;
        }
        v68[v105 + 8] = v103.QuadPart;
        v68[v105 + 14] = v67;
        v109 = *((_WORD *)v68 + 16) + 1;
        v68[2] = v106;
        v68[3] = v67;
        *((_WORD *)v68 + 16) = v109 % 3u;
      }
      v69 = v68[2];
    }
    else
    {
      v69 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v34 = v8 + 4;
    v29 = v69 * (unsigned __int128)0x624DD2F1A9FBE77uLL;
    v134 = v8 + 4;
    *((_DWORD *)v8 + 1) = v69 / 0x3E8;
    goto LABEL_26;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v12 = MEMORY[0xFFFFF78000000008];
    PerformanceFrequency.QuadPart = 0LL;
    v13 = &TimerTable[51 * v9];
    v14 = KeQueryPerformanceCounter(&PerformanceFrequency);
    v15 = PerformanceFrequency;
    v16 = v14;
    v17 = 1000000 * HIDWORD(v14.QuadPart);
    if ( PerformanceFrequency.QuadPart == 10000000 )
      v18 = v17 % 0x989680;
    else
      v18 = v17 % PerformanceFrequency.QuadPart;
    v19 = (v18 << 32) + 1000000LL * v14.LowPart;
    if ( PerformanceFrequency.QuadPart == 10000000 )
      v20 = v19 / 0x989680;
    else
      v20 = v19 / PerformanceFrequency.QuadPart;
    if ( PerformanceFrequency.QuadPart == 10000000 )
      v21 = v17 / 0x989680;
    else
      v21 = v17 / PerformanceFrequency.QuadPart;
    v22 = v20 + (v21 << 32);
    if ( v13 )
    {
      v23 = *((unsigned __int16 *)v13 + 16);
      v24 = v23 - 1;
      if ( !(_WORD)v23 )
        v24 = 2;
      if ( (__int64)(v13[v24 + 5] - v16.QuadPart) > 0 )
        v13[v23 + 5] = v13[v24 + 5];
      else
        v13[v23 + 5] = v16.QuadPart;
      v25 = v23;
      v26 = (unsigned int)v23;
      if ( (__int64)(v13[v24 + 11] - v22) > 0 )
      {
        v13[v26 + 11] = v13[v24 + 11];
        v22 = v13[v24 + 11];
      }
      else
      {
        v13[v26 + 11] = v22;
      }
      v13[v25 + 8] = v15.QuadPart;
      v13[v25 + 14] = v12;
      *((_WORD *)v13 + 16) = (unsigned __int16)(*((_WORD *)v13 + 16) + 1) % 3u;
    }
    v13[2] = v22;
    v13[3] = v12;
  }
  else
  {
    v22 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v27 = v8 + 4;
  v134 = v8 + 4;
  v28 = v22 / 0x3E8;
  *((_DWORD *)v8 + 1) = v28;
  LODWORD(v29) = KeReadStateEvent(HighNonPagedPoolEvent);
  v30 = *((_DWORD *)v8 + 3);
  if ( (_DWORD)v29 )
  {
    v31 = v30 & 1;
    v32 = 1;
    if ( !HIWORD(v30) )
    {
      *((_DWORD *)v8 + 2) = 0;
      *((_WORD *)v8 + 7) = 0;
      goto LABEL_22;
    }
  }
  else
  {
    v32 = 0;
    v31 = v30 & 1;
  }
  if ( v31 != v32 && !v32 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_ffea34336e7a324cdc0a3a59af0c4004_Traceguids, 0LL);
    }
    v118 = v28 + 10;
    if ( !v118 )
      v118 = 1;
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    if ( ActiveProcessorCount > 0 )
    {
      v120 = 0LL;
      v121 = (unsigned int)ActiveProcessorCount;
      do
      {
        TcpTimerUpdateNextExpirationTick(&TimerTable[v120], v118);
        v120 += 51LL;
        --v121;
      }
      while ( v121 );
      v6 = v137;
      v27 = v8 + 4;
    }
  }
  do
  {
    *((_QWORD *)&v29 + 1) = *((unsigned int *)v8 + 4);
    v122 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C0220900, 0);
    *((_DWORD *)v8 + 4) = v122;
    v123 = TcpMpcb[2 * (v122 & 1) + 1];
    *((_DWORD *)v8 + 2) = v123;
  }
  while ( DWORD2(v29) != v122 );
  *((_WORD *)v8 + 7) = v123;
  if ( !v32 )
  {
    v33 = 0;
    goto LABEL_23;
  }
LABEL_22:
  v33 = 1;
LABEL_23:
  *((_DWORD *)v8 + 3) = v33 | *((_DWORD *)v8 + 3) & 0xFFFFFFFE;
  if ( SynAttackInProgress )
  {
    v124 = SynDropRate;
    if ( *((_DWORD *)v8 + 2) > (unsigned int)SynDropRate )
      v124 = *((_DWORD *)v8 + 2);
    *((_DWORD *)v8 + 2) = v124;
  }
  if ( a4 )
  {
    *a4 = v8;
    v34 = v27;
    v134 = v27;
  }
  else
  {
    v34 = v8 + 4;
  }
LABEL_26:
  v35 = 0;
  v36 = 0LL;
  if ( !a2 )
    goto LABEL_42;
  v37 = 0;
  v38 = 0;
  do
  {
    ++v10;
    if ( a3 )
      a2[9] = TcpValidateReceive(a1, (__int64)a2, (unsigned int)DeferredContext);
    v39 = a2[9];
    if ( v39 )
    {
      if ( !v36 )
        goto LABEL_55;
      if ( v38 == *(_WORD *)v39 && v37 == *(_WORD *)(v39 + 2) && v36[4] == a2[4] )
      {
        v40 = a2[3];
        *((_QWORD *)&v29 + 1) = v36[3];
        if ( *(_WORD *)(a1 + 24) != 23 )
        {
          v41 = **((_DWORD **)&v29 + 1) == *(_DWORD *)v40;
          goto LABEL_37;
        }
        if ( *(_QWORD *)(*((_QWORD *)&v29 + 1) + 8LL) == *(_QWORD *)(v40 + 8) )
        {
          v41 = **((_QWORD **)&v29 + 1) == *(_QWORD *)v40;
LABEL_37:
          if ( v41 )
          {
            v35 |= *(_BYTE *)(v39 + 13);
            goto LABEL_39;
          }
        }
      }
      TcpMatchReceive(a1, v37, v38, v35);
LABEL_55:
      v51 = a2[1];
      v36 = a2;
      v35 = *(_BYTE *)(v39 + 13);
      v37 = *(_WORD *)(v39 + 2);
      v38 = *(_WORD *)v39;
      v52 = *(_DWORD *)(v51 + 216);
      if ( (_BYTE)v52 == 1 )
      {
        if ( (v52 & 0x1200) != 0 )
        {
          *(_QWORD *)&v29 = *(unsigned int *)(v51 + 208);
LABEL_58:
          a2[10] = v29 | 0x80000000;
          goto LABEL_39;
        }
        if ( (v52 & 0x500) != 0 )
        {
          *(_QWORD *)&v29 = (unsigned int)TcpEncodeIpHash(*(unsigned int *)(v51 + 208), v38, v37, a1);
          goto LABEL_58;
        }
      }
      v60 = a2[4];
      v61 = a2[3];
      v132 = *(_WORD *)(v39 + 2);
      v131 = v38;
      v62 = *(_QWORD *)(v60 + 48);
      v147 = v61;
      if ( !v62 )
      {
        v125 = RtlComputeToeplitzHash(
                 &TcpToeplitzHashContext,
                 **(_QWORD **)(v60 + 16),
                 *(unsigned __int16 *)(a1 + 72),
                 *(unsigned __int16 *)(a1 + 72));
        v61 = v147;
        LODWORD(v62) = v125;
      }
      v63 = *(unsigned __int16 *)(a1 + 72);
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        v64 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v61, v63, 0LL) ^ v62;
        v65 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v131, 2LL, 32LL);
        v66 = 34LL;
      }
      else
      {
        v64 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v61, v63, 0LL) ^ v62;
        v65 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v131, 2LL, 8LL);
        v66 = 10LL;
      }
      *(_QWORD *)&v29 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v132, 2LL, v66) ^ v65 ^ v64;
      goto LABEL_58;
    }
    if ( v36 )
    {
      TcpMatchReceive(a1, v37, v38, v35);
      v36 = 0LL;
      v35 = 0;
    }
LABEL_39:
    a2 = (_QWORD *)*a2;
  }
  while ( a2 );
  v146 = v38;
  v34 = v134;
  v149 = v37;
  v6 = v137;
  if ( v36 )
    TcpMatchReceive(a1, v149, v146, v35);
LABEL_42:
  v42 = (unsigned int)DeferredContext;
  v43 = *(_QWORD *)(a1 + 128) + 192LL * (unsigned int)DeferredContext;
  *(_QWORD *)(v43 + 40) += v10;
  if ( (*((_DWORD *)v8 + 5) & 2) != 0 )
  {
    v44 = *((_DWORD *)v8 + 1) + 100;
    if ( *((_DWORD *)v8 + 1) == -100 )
      v44 = 1;
    if ( !_InterlockedCompareExchange(&TcpInputQueueLastUpdateTick, v44, 0) )
    {
      v70 = TimerTable;
      KeAcquireSpinLockAtDpcLevel(TimerTable);
      if ( (v70[1] & 8) != 0 )
      {
        v143 = 0;
        if ( v44 )
        {
          v71 = *((_DWORD *)v70 + 86);
          if ( !v71 || v44 - v71 < 0 )
          {
            *((_DWORD *)v70 + 86) = v44;
            v143 = 1;
          }
        }
        v72 = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v73 = MEMORY[0xFFFFF78000000008];
          v74 = &TimerTable[51 * v72];
          if ( MEMORY[0xFFFFF78000000008] != v74[3] )
          {
            v138.QuadPart = 0LL;
            v110 = KeQueryPerformanceCounter(&v138);
            v111 = v138;
            v112 = v110;
            v113 = *((unsigned __int16 *)v74 + 16);
            v114 = ((1000000 * HIDWORD(v110.QuadPart) / (unsigned __int64)v138.QuadPart) << 32)
                 + (1000000LL * v110.LowPart
                  + ((1000000 * HIDWORD(v110.QuadPart) % (unsigned __int64)v138.QuadPart) << 32))
                 / v138.QuadPart;
            v115 = v113 - 1;
            if ( !(_WORD)v113 )
              v115 = 2;
            if ( (__int64)(v74[v115 + 5] - v112.QuadPart) > 0 )
              v74[v113 + 5] = v74[v115 + 5];
            else
              v74[v113 + 5] = v112.QuadPart;
            v116 = (unsigned int)v113;
            if ( (__int64)(v74[v115 + 11] - v114) > 0 )
            {
              v74[v116 + 11] = v74[v115 + 11];
              v114 = v74[v115 + 11];
            }
            else
            {
              v74[v116 + 11] = v114;
            }
            v74[v113 + 8] = v111.QuadPart;
            v74[v113 + 14] = v73;
            v117 = *((_WORD *)v74 + 16) + 1;
            v74[2] = v114;
            v74[3] = v73;
            *((_WORD *)v74 + 16) = v117 % 3u;
          }
          v75 = v74[2];
        }
        else
        {
          v75 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v76 = v75 / 0x3E8;
        if ( !v143 )
        {
          if ( !v44
            || (__int64)(10000 * (v44 - (unsigned __int64)(unsigned int)v76)) >= (__int64)(v70[19]
                                                                                         - v70[20]
                                                                                         - KeQueryUnbiasedInterruptTime()) )
          {
            goto LABEL_113;
          }
          ++*((_DWORD *)v70 + 42);
        }
        v77 = *((_WORD *)v70 + 4);
        if ( (v77 & 2) == 0 )
        {
          if ( (v77 & 4) != 0 )
          {
            v87 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_113;
            }
            v127 = 11LL;
          }
          else
          {
            v78 = v77 | 4;
            v79 = v76 + 10;
            *((_WORD *)v70 + 4) = v78;
            *((_DWORD *)v70 + 86) = v76 + 10;
            if ( (_DWORD)v76 == -10 )
            {
              *((_DWORD *)v70 + 86) = 1;
              v79 = 1;
            }
            v144 = v70[18];
            if ( (v78 & 1) != 0 )
              *((_WORD *)v70 + 4) = v78 & 0xFFFE;
            v80 = v79 - v76;
            if ( v80 <= 0 )
              v81 = 1LL;
            else
              v81 = 10000LL * v80;
            v82 = v81 + MEMORY[0xFFFFF78000000008];
            v83.QuadPart = -v81;
            v70[20] = v83.QuadPart;
            v70[18] = v82;
            UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
            v41 = (v70[1] & 8) == 0;
            v70[19] = UnbiasedInterruptTime;
            if ( v41 )
              v85 = 100;
            else
              v85 = 1;
            KeSetTimerEx((PKTIMER)(v70 + 31), v83, v85, (PKDPC)(v70 + 23));
            if ( byte_1C0221746 < 0 )
            {
              v126 = HIDWORD(KeGetPcr()[1].LockArray);
              McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                v126,
                -84215045 * (v70 - TimerTable),
                v86,
                1,
                v126,
                -5 * (v70 - TimerTable),
                v76,
                *((_DWORD *)v70 + 86),
                v144,
                v70[18],
                v83.QuadPart,
                (v70[1] & 8) != 0);
            }
            v87 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_113;
            }
            v127 = 10LL;
          }
          WPP_SF_dd(
            *((_QWORD *)v87 + 3),
            v127,
            &WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids,
            0xFAFAFAFAFAFAFAFBuLL * (v70 - TimerTable),
            v76);
        }
      }
LABEL_113:
      KeReleaseSpinLockFromDpcLevel(v70);
    }
  }
  v45 = 51 * v42;
  v46 = &TimerTable[51 * v42];
  v47 = *((_DWORD *)v46 + 98) + 1;
  *((_DWORD *)v46 + 98) = v47;
  if ( v47 == 500 )
  {
    *((_BYTE *)v46 + 400) = 1;
    TcpPeriodicTimeoutHandler((struct _KDPC *)(v46 + 23), (PVOID)v42, 0LL, 0LL);
    *((_BYTE *)v46 + 400) = 0;
    *((_DWORD *)v46 + 98) = 0;
  }
  v48 = qword_1C0222198;
  --*(_DWORD *)((char *)qword_1C0222198 + v6);
  v49 = *(_DWORD *)v34;
  if ( v48[v6 + 56] )
    goto LABEL_53;
  v50 = *(__int64 **)&v48[v6 + 8];
  *(_QWORD *)&v48[v6 + 8] = 0LL;
  *(_QWORD *)&v48[v6 + 16] = 0LL;
  if ( !v50 )
    goto LABEL_50;
  while ( 2 )
  {
    v53 = (__int64 *)*v50;
    v150 = (__int64 *)*v50;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v50 - 89);
    v54 = *((_DWORD *)v50 - 148);
    v55 = *((_DWORD *)v50 - 149) & 0xFF7FFFFF;
    *((_DWORD *)v50 - 149) = v55;
    if ( (v54 & 2) != 0 )
      goto LABEL_153;
    if ( (v55 & 0x20000) != 0 )
    {
      v88 = *(v50 - 86);
      v89 = v50[27];
      if ( v88 )
      {
        if ( v89 )
        {
          v90 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          v91 = *(_DWORD *)(v88 + 32) == (_DWORD)v90 && *(_DWORD *)(v89 + 24) == (_DWORD)v90;
          v55 = *((_DWORD *)v50 - 149);
          if ( v91 )
          {
            v55 &= ~0x20000u;
            *((_DWORD *)v50 - 149) = v55;
          }
        }
      }
    }
    v56 = (v55 & 0x70000) != 0 || (v55 & 0x10000000) != 0 && (v50[13] & 0x40000) != 0;
    if ( (v55 & 0x4000) != 0 )
    {
      if ( _bittest16((const signed __int16 *)v50 + 51, 0xAu) )
      {
        TcpTcbHeaderSend((PKSPIN_LOCK)v50 - 89);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v50 - 89);
        *((_WORD *)v50 + 51) &= ~0x400u;
      }
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v59 = MEMORY[0xFFFFF78000000008];
        v142 = &TimerTable[v45];
        if ( MEMORY[0xFFFFF78000000008] != TimerTable[v45 + 3] )
        {
          v139.QuadPart = 0LL;
          v92 = KeQueryPerformanceCounter(&v139);
          v93 = v139;
          v94 = v92;
          v95 = v142;
          v96 = *((unsigned __int16 *)v142 + 16);
          v97 = ((1000000 * HIDWORD(v92.QuadPart) / (unsigned __int64)v139.QuadPart) << 32)
              + (1000000LL * v92.LowPart + ((1000000 * HIDWORD(v92.QuadPart) % (unsigned __int64)v139.QuadPart) << 32))
              / v139.QuadPart;
          v98 = v96 - 1;
          if ( !(_WORD)v96 )
            v98 = 2;
          v145 = v142[v98 + 5];
          if ( (__int64)(v145 - v94.QuadPart) > 0 )
          {
            v95[(unsigned int)v96 + 5] = v145;
            v96 = (unsigned int)v96;
          }
          else
          {
            v95[v96 + 5] = v94.QuadPart;
          }
          v99 = v95[v98 + 11];
          v100 = (unsigned int)v96;
          if ( (__int64)(v99 - v97) > 0 )
          {
            v95[v100 + 11] = v99;
            v97 = v95[v98 + 11];
          }
          else
          {
            v95[v100 + 11] = v97;
          }
          v95[v96 + 8] = v93.QuadPart;
          v95[v96 + 14] = v59;
          v101 = *((_WORD *)v95 + 16) + 1;
          v95[2] = v97;
          v95[3] = v59;
          *((_WORD *)v95 + 16) = v101 % 3u;
        }
        v53 = v150;
      }
      else
      {
        TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      TcpTcbSend((PKSPIN_LOCK)v50 - 89);
    }
    else if ( (v55 & 0x2000) != 0 )
    {
      TcpTcbHeaderSend((PKSPIN_LOCK)v50 - 89);
    }
    else
    {
      v57 = (v55 & 0x8000) != 0;
      v58 = (KSPIN_LOCK *)(v50 - 89);
      if ( !v57 )
        goto LABEL_67;
      TcpTcbKeepAliveSend(v58);
    }
    if ( v56 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v50 - 89);
      if ( (*(_DWORD *)(v50 - 74) & 2) == 0 )
      {
        v58 = (KSPIN_LOCK *)(v50 - 89);
LABEL_67:
        TcpNotifyTcbDelay(v58);
        goto LABEL_75;
      }
LABEL_153:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v50 - 89);
    }
LABEL_75:
    if ( !*((_DWORD *)v50 - 152) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v50 - 152, 0xFFFFFFFF) == 1 )
    {
      if ( (*((_DWORD *)v50 - 149) & 0x20000001) == 0x20000000 || !KeGetCurrentIrql() )
      {
        *(v50 - 1) = 0LL;
        TcpCleanupTcbWorkQueueRoutine();
      }
      else
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v50 - 1);
      }
    }
    v50 = v53;
    if ( v53 )
      continue;
    break;
  }
  v48 = qword_1C0222198;
LABEL_50:
  *(_QWORD *)&v29 = *(_QWORD *)&v48[v6 + 24];
  *(_QWORD *)&v48[v6 + 24] = 0LL;
  *(_QWORD *)&v48[v6 + 32] = 0LL;
  if ( (_QWORD)v29 )
  {
    do
    {
      v128 = v29 - 72;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v129 = *(_QWORD *)(v29 - 72);
      v130 = *(_QWORD *)v29;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v129, &LockHandle);
      while ( *(_DWORD *)(v129 + 8) )
        ;
      *(_BYTE *)(v128 + 164) = 0;
      if ( *(_BYTE *)(v128 + 165) )
        TcpCheckSynRcvdLimit(v128, v49);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *(_QWORD *)&v29 = v130;
    }
    while ( v130 );
    v48 = qword_1C0222198;
  }
  *(_QWORD *)&v29 = *(_QWORD *)&v48[v6 + 40];
  if ( (_QWORD)v29 )
  {
    *(_QWORD *)&v48[v6 + 40] = 0LL;
    BYTE8(v29) = 1;
    *(_QWORD *)&v48[v6 + 48] = 0LL;
    NetioDereferenceNetBufferListChain(v29, *((_QWORD *)&v29 + 1));
  }
LABEL_53:
  *((_DWORD *)v8 + 5) = 0;
}
