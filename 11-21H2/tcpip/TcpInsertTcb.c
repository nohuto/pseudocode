/*
 * XREFs of TcpInsertTcb @ 0x1C004BF60
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C004A9B8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     INET_ADDR_EQUAL @ 0x1C004578C (INET_ADDR_EQUAL.c)
 *     TcpCountSynRcvdInPartition @ 0x1C0097AF8 (TcpCountSynRcvdInPartition.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00AEBAC (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00B3380 (TcpDereferenceTimeWaitTcb.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C012DD74 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     TcpPartitionDelay @ 0x1C013BF28 (TcpPartitionDelay.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C013BFC0 (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     TcpCanAssassinateTimeWaitTcb @ 0x1C013F1DC (TcpCanAssassinateTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C013F6F0 (TcpReplaceTimeWaitTcbWithTcb.c)
 */

__int64 __fastcall TcpInsertTcb(ULONG_PTR a1, _BYTE *a2, unsigned int a3)
{
  ULONG_PTR v3; // r15
  __int16 v4; // di
  __int64 v7; // r12
  char *v8; // r14
  PKSPIN_LOCK v9; // rbx
  KSPIN_LOCK *v10; // rdi
  KSPIN_LOCK v11; // rbx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  __int64 v14; // r9
  __int16 v15; // cx
  unsigned int v16; // eax
  __int16 v17; // di
  ULONG_PTR v18; // r15
  PRTL_DYNAMIC_HASH_TABLE *v19; // rbx
  PKSPIN_LOCK v20; // r14
  __int64 v21; // rdx
  int v23; // ecx
  int v24; // edx
  unsigned __int64 v25; // rbx
  KSPIN_LOCK *v26; // r15
  int v27; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v29; // rbx
  KSPIN_LOCK *v30; // rcx
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // rbx
  __int16 v33; // ax
  __int16 v34; // ax
  int v35; // ecx
  int v36; // ecx
  __int64 v37; // rdi
  __int64 v38; // rax
  LARGE_INTEGER v39; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v41; // r8d
  PDEVICE_OBJECT v42; // rcx
  LARGE_INTEGER v43; // rax
  LARGE_INTEGER v44; // r9
  LARGE_INTEGER v45; // r8
  __int64 v46; // rdx
  unsigned __int64 v47; // rcx
  unsigned __int16 v48; // ax
  __int64 v49; // r8
  unsigned __int16 v50; // ax
  ULONG_PTR v51; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v53; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v55; // r15
  __int16 v56; // r14
  ULONG_PTR v57; // rbx
  PRTL_DYNAMIC_HASH_TABLE *v58; // rdi
  PKSPIN_LOCK v59; // r15
  __int64 v60; // rax
  unsigned __int64 v61; // rax
  __int16 v62; // di
  PKSPIN_LOCK v63; // rbx
  int v64; // ecx
  __int64 v65; // rdx
  unsigned __int64 v66; // r9
  __int16 v67; // di
  PKSPIN_LOCK v68; // r14
  __int64 v69; // r9
  __int64 *Flink; // r8
  __int64 *v71; // rdx
  __int64 v72; // r10
  ADDRESS_FAMILY v73; // r12
  __int64 v74; // r9
  __int64 *v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r9
  __int64 *v78; // rdx
  __int64 v79; // rcx
  bool v80; // zf
  int v81; // eax
  __int64 v82; // r9
  unsigned __int16 v83; // cx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v84; // rcx
  __int64 v85; // rcx
  int v86; // r10d
  ADDRESS_FAMILY v87; // r12
  bool v88; // di
  char *v89; // rax
  __int64 v90; // r14
  int v91; // ebx
  UCHAR v92; // al
  __int64 v93; // r8
  __int64 v94; // rdx
  bool v95; // di
  char *v96; // rax
  __int64 v97; // r14
  int v98; // ebx
  UCHAR v99; // al
  __int64 v100; // r8
  __int16 v101; // cx
  __int16 v102; // r14
  PKSPIN_LOCK v103; // r15
  __int16 v104; // [rsp+28h] [rbp-B1h]
  char v105; // [rsp+60h] [rbp-79h]
  int v106; // [rsp+68h] [rbp-71h]
  KSPIN_LOCK v107; // [rsp+68h] [rbp-71h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-69h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp-51h] BYREF
  ULONG_PTR Signature; // [rsp+90h] [rbp-49h]
  KSPIN_LOCK *v111; // [rsp+98h] [rbp-41h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v112; // [rsp+A0h] [rbp-39h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v113; // [rsp+B8h] [rbp-21h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-9h] BYREF
  ULONG_PTR v115; // [rsp+E8h] [rbp+Fh] BYREF
  __int64 v116; // [rsp+F0h] [rbp+17h]

  v3 = *(_QWORD *)(a1 + 56);
  v4 = PartitionCount;
  Context.Signature = 0LL;
  v115 = *(_QWORD *)(a1 + 80);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = a3;
  memset(&v112, 0, sizeof(v112));
  Signature = v3;
  v8 = (char *)PartitionTable + 192 * (v3 % (unsigned __int16)PartitionCount);
  memset(&v113, 0, sizeof(v113));
  v9 = *(PKSPIN_LOCK *)v8;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v8, &LockHandle);
  while ( *((_DWORD *)v9 + 2) )
    ;
  if ( v4 != PartitionCount )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v62 = PartitionCount;
      v8 = (char *)PartitionTable + 192 * (v3 % (unsigned __int16)PartitionCount);
      v63 = *(PKSPIN_LOCK *)v8;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v8, &LockHandle);
      while ( *((_DWORD *)v63 + 2) )
        ;
    }
    while ( v62 != PartitionCount );
  }
  *(_DWORD *)(a1 + 116) |= 8u;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v10 = &TimerTable[51 * v7];
    v11 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v10[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v43 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v44 = PerformanceFrequency;
      v45 = v43;
      v46 = *((unsigned __int16 *)v10 + 16);
      v47 = ((1000000 * HIDWORD(v43.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v43.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v43.LowPart)
          / PerformanceFrequency.QuadPart;
      v48 = v46 - 1;
      if ( !(_WORD)v46 )
        v48 = 2;
      if ( (__int64)(v10[v48 + 5] - v45.QuadPart) > 0 )
        v10[v46 + 5] = v10[v48 + 5];
      else
        v10[v46 + 5] = v45.QuadPart;
      v49 = (unsigned int)v46;
      if ( (__int64)(v10[v48 + 11] - v47) > 0 )
      {
        v10[v49 + 11] = v10[v48 + 11];
        v47 = v10[v48 + 11];
      }
      else
      {
        v10[v49 + 11] = v47;
      }
      v10[v46 + 8] = v44.QuadPart;
      v10[v46 + 14] = v11;
      v50 = *((_WORD *)v10 + 16) + 1;
      v10[2] = v47;
      v10[3] = v11;
      *((_WORD *)v10 + 16) = v50 % 3u;
    }
    v12 = v10[2];
  }
  else
  {
    v12 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v13 = v12 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v8 + 8)) )
    RtlResumeTimerWheel(*((_QWORD *)v8 + 8), (unsigned int)v13);
  LOBYTE(v14) = 1;
  if ( (unsigned __int8)RtlInitializeTimerWheelEntry(*((_QWORD *)v8 + 8), a1 + 1144, (unsigned int)(v13 + 20), v14) )
  {
    v23 = *(_DWORD *)(a1 + 1160);
    v106 = v23;
    if ( v23 )
    {
      v24 = *((_DWORD *)v8 + 40);
      if ( !v24 || v23 - v24 < 0 )
      {
        *((_DWORD *)v8 + 40) = v23;
        v25 = 0xAAAAAAAAAAAAAAABuLL * ((v8 - (_BYTE *)PartitionTable) >> 6);
        v26 = &TimerTable[51 * ((unsigned int)v25 % KeQueryActiveProcessorCountEx(0xFFFFu))];
        KeAcquireSpinLockAtDpcLevel(v26);
        if ( (v26[1] & 8) != 0 )
        {
          v27 = *((_DWORD *)v26 + 86);
          v105 = 0;
          if ( !v27 || v106 - v27 < 0 )
          {
            *((_DWORD *)v26 + 86) = v106;
            v105 = 1;
          }
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v29 = MEMORY[0xFFFFF78000000008];
            v30 = &TimerTable[51 * LockArray_high];
            v111 = v30;
            if ( MEMORY[0xFFFFF78000000008] != v30[3] )
            {
              v61 = TcpConvertPerformanceCounterToMicroseconds((__int64)v30, MEMORY[0xFFFFF78000000008]);
              v30 = v111;
              v111[2] = v61;
              v30[3] = v29;
            }
            v31 = v30[2];
          }
          else
          {
            v31 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v32 = v31 / 0x3E8;
          if ( !v105 )
          {
            if ( (__int64)(10000 * (v106 - (unsigned __int64)(unsigned int)v32)) >= (__int64)(v26[19]
                                                                                            - v26[20]
                                                                                            - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_52;
            ++*((_DWORD *)v26 + 42);
          }
          v33 = *((_WORD *)v26 + 4);
          if ( (v33 & 2) == 0 )
          {
            if ( (v33 & 4) != 0 )
            {
              v42 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_52;
              }
              v66 = 0xFAFAFAFAFAFAFAFBuLL * (v26 - TimerTable);
              v65 = 11LL;
            }
            else
            {
              v34 = v33 | 4;
              v35 = v32 + 10;
              *((_WORD *)v26 + 4) = v34;
              *((_DWORD *)v26 + 86) = v32 + 10;
              if ( (_DWORD)v32 == -10 )
              {
                *((_DWORD *)v26 + 86) = 1;
                v35 = 1;
              }
              v107 = v26[18];
              if ( (v34 & 1) != 0 )
                *((_WORD *)v26 + 4) = v34 & 0xFFFE;
              v36 = v35 - v32;
              if ( v36 <= 0 )
                v37 = 1LL;
              else
                v37 = 10000LL * v36;
              v38 = v37 + MEMORY[0xFFFFF78000000008];
              v39.QuadPart = -v37;
              v26[20] = v39.QuadPart;
              v26[18] = v38;
              UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
              v80 = (v26[1] & 8) == 0;
              v26[19] = UnbiasedInterruptTime;
              if ( v80 )
                v41 = 100;
              else
                v41 = 1;
              KeSetTimerEx((PKTIMER)(v26 + 31), v39, v41, (PKDPC)(v26 + 23));
              if ( byte_1C0219086 < 0 )
              {
                v64 = HIDWORD(KeGetPcr()[1].LockArray);
                McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                  v64,
                  -84215045 * (v26 - TimerTable),
                  -84215045,
                  1,
                  v64,
                  -5 * (v26 - TimerTable),
                  v32,
                  *((_DWORD *)v26 + 86),
                  v107,
                  v26[18],
                  v39.QuadPart,
                  (v26[1] & 8) != 0);
              }
              v42 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_52;
              }
              v65 = 10LL;
              v66 = 0xFAFAFAFAFAFAFAFBuLL * (v26 - TimerTable);
            }
            WPP_SF_dd(*((_QWORD *)v42 + 3), v65, &WPP_b0942370941d3cef086fb6c66a2d7d78_Traceguids, v66, v32);
          }
        }
LABEL_52:
        KeReleaseSpinLockFromDpcLevel(v26);
      }
    }
  }
  if ( (_DWORD)v7 != *((_DWORD *)v8 + 36) )
  {
    v51 = Signature;
    while ( 2 )
    {
      *(_OWORD *)&Context.ChainHead = 0LL;
      NextEntryHashTable = RtlLookupEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v8 + 1), v51, &Context);
      if ( NextEntryHashTable )
      {
        while ( 1 )
        {
          v55 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)((char *)NextEntryHashTable - 40);
          if ( *(_WORD *)(a1 + 114) == WORD1(NextEntryHashTable[3].Linkage.Flink)
            && *(_WORD *)(a1 + 112) == LOWORD(v55[4].Signature) )
          {
            v69 = *(_QWORD *)(a1 + 16);
            if ( v69 == v55->Signature )
            {
              Flink = (__int64 *)v55[1].Linkage.Flink;
              v71 = *(__int64 **)(a1 + 24);
              if ( *(_QWORD *)(*v71 + 16) == *(_QWORD *)(*Flink + 16)
                && INET_ADDR_EQUAL(*(_WORD *)(v69 + 24), v71[2], Flink[2]) )
              {
                break;
              }
            }
          }
          NextEntryHashTable = RtlGetNextEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v8 + 1), &Context);
          if ( !NextEntryHashTable )
            goto LABEL_64;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( !dword_1C02117B4 || TcpipTraceFiltersExist && *(char *)(a1 + 710) >= 0 || (byte_1C0219081 & 2) == 0 )
          return 3221225994LL;
        v72 = *(_QWORD *)(a1 + 16);
        if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
          v73 = 23;
        else
          v73 = *(_WORD *)(v72 + 24);
        v79 = *(_QWORD *)(a1 + 24);
        v80 = (*(_DWORD *)(a1 + 116) & 0x10) == 0;
        v104 = *(_WORD *)(a1 + 114);
        v81 = *(_DWORD *)(v79 + 8);
        v82 = *(_QWORD *)(v79 + 16);
        v83 = *(_WORD *)(v72 + 24);
        goto LABEL_151;
      }
LABEL_64:
      *(_OWORD *)&v112.ChainHead = 0LL;
      v53 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v8 + 1) + 120LL), v51, &v112);
      if ( v53 )
      {
        while ( 1 )
        {
          v55 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)((char *)v53 - 16);
          if ( *(_WORD *)(a1 + 114) == HIWORD(v53[4].Signature) && *(_WORD *)(a1 + 112) == WORD2(v55[5].Linkage.Blink) )
          {
            v74 = *(_QWORD *)(a1 + 16);
            if ( (_LIST_ENTRY *)v74 == v55[3].Linkage.Flink )
            {
              v75 = *(__int64 **)(a1 + 24);
              if ( *(_LIST_ENTRY **)(*v75 + 16) == v55[3].Linkage.Blink[1].Flink
                && INET_ADDR_EQUAL(*(_WORD *)(v74 + 24), v75[2], (__int64)&v55[4].Signature) )
              {
                break;
              }
            }
          }
          v53 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v8 + 1) + 120LL), &v112);
          if ( !v53 )
            goto LABEL_65;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( !dword_1C02117B4 )
          return 3221225994LL;
        if ( TcpipTraceFiltersExist )
        {
LABEL_118:
          if ( *(char *)(a1 + 710) >= 0 )
            return 3221225994LL;
        }
      }
      else
      {
LABEL_65:
        *(_OWORD *)&v113.ChainHead = 0LL;
        for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v8 + 1) + 40LL), v51, &v113);
              ;
              i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v8 + 1) + 40LL), &v113) )
        {
          v55 = i;
          if ( !i )
          {
            if ( a2 )
              *a2 = 0;
            RtlInsertEntryHashTable(
              *((PRTL_DYNAMIC_HASH_TABLE *)v8 + 1),
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
              v51,
              &Context);
            if ( *(_DWORD *)(a1 + 108) == 3 )
            {
              v101 = *(_WORD *)(a1 + 122);
              *(_DWORD *)(a1 + 712) |= 8u;
              if ( (v101 & 0x1F) == 1 )
              {
                v101 |= 0x2000u;
                *(_WORD *)(a1 + 122) = v101;
              }
              TcpCountSynRcvdInPartition(v8, (v101 & 0x2000) != 0);
            }
            *((_DWORD *)v8 + 36) = 2048;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v56 = PartitionCount;
            v57 = v115;
            v58 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v115 % (unsigned __int16)PartitionCount));
            v59 = (PKSPIN_LOCK)*v58;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v58)->Flags, &LockHandle);
            while ( *((_DWORD *)v59 + 2) )
              ;
            if ( v56 != PartitionCount )
            {
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                v102 = PartitionCount;
                v58 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192
                                                                         * (v57 % (unsigned __int16)PartitionCount));
                v103 = (PKSPIN_LOCK)*v58;
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v58)->Flags, &LockHandle);
                while ( *((_DWORD *)v103 + 2) )
                  ;
              }
              while ( v102 != PartitionCount );
            }
            RtlInsertEntryHashTable(v58[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v57, 0LL);
            *((_DWORD *)v58 + 36) = 2048;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            LODWORD(v60) = HIDWORD(KeGetPcr()[1].LockArray);
            v21 = 3 * v60;
            goto LABEL_24;
          }
          if ( *(_WORD *)(a1 + 114) == WORD2(i[3].Linkage.Flink) && *(_WORD *)(a1 + 112) == WORD1(i[3].Linkage.Flink) )
          {
            v77 = *(_QWORD *)(a1 + 16);
            if ( (_LIST_ENTRY *)v77 == i[2].Linkage.Flink )
            {
              v78 = *(__int64 **)(a1 + 24);
              if ( *(_LIST_ENTRY **)(*v78 + 16) == i[3].Linkage.Blink[1].Flink
                && INET_ADDR_EQUAL(*(_WORD *)(v77 + 24), v78[2], (__int64)&i[3].Signature) )
              {
                break;
              }
            }
          }
        }
        if ( a2 )
        {
          _InterlockedIncrement((volatile signed __int32 *)&v55[2].Signature);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v55[2].Linkage.Blink);
          if ( !BYTE5(v55[2].Signature) )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v55[2].Linkage.Blink);
            TcpDereferenceTimeWaitTcb(v55);
            v8 = (char *)TcpGetAndWriteLockPartitionAtDpcLevel(v51, &LockHandle);
            continue;
          }
          if ( (unsigned __int8)TcpCanAssassinateTimeWaitTcb(v55, *(unsigned int *)(a1 + 432), a1 + 124) )
          {
            TcpReplaceTimeWaitTcbWithTcb(v84);
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v55[2].Linkage.Blink);
            TcpDereferenceTimeWaitTcb(v55);
            *a2 = 1;
            goto LABEL_25;
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v55[2].Linkage.Blink);
          if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219081 & 2) != 0 )
          {
            v85 = *(_QWORD *)(a1 + 16);
            v86 = *(_DWORD *)(a1 + 116) & 0x10;
            if ( v86 )
              v87 = 23;
            else
              v87 = *(_WORD *)(v85 + 24);
            v88 = v86 != 0;
            v89 = InetFormatSockAddrAtDispatchLevel(
                    *(_WORD *)(v85 + 24),
                    v86 != 0,
                    1,
                    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                    *(_WORD *)(a1 + 114));
            v116 = 0LL;
            v90 = (__int64)v89;
            v115 = a1;
            v91 = SOCKADDR_SIZE(v87);
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(a1 + 16),
              v88,
              **(_QWORD **)(a1 + 24),
              *(_WORD *)(a1 + 112));
            v92 = SOCKADDR_SIZE(v87);
            McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
              (unsigned int)&v115,
              (_DWORD)v55,
              v92,
              v93,
              v91,
              v90,
              0,
              0);
          }
          TcpDereferenceTimeWaitTcb(v55);
          return 3221225994LL;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( !dword_1C02117B4 )
          return 3221225994LL;
        if ( TcpipTraceFiltersExist )
          goto LABEL_118;
      }
      break;
    }
    if ( (byte_1C0219081 & 2) != 0 )
    {
      v76 = *(_QWORD *)(a1 + 16);
      if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
        v73 = 23;
      else
        v73 = *(_WORD *)(v76 + 24);
      v94 = *(_QWORD *)(a1 + 24);
      v80 = (*(_DWORD *)(a1 + 116) & 0x10) == 0;
      v83 = *(_WORD *)(v76 + 24);
      v104 = *(_WORD *)(a1 + 114);
      v82 = *(_QWORD *)(v94 + 16);
      v81 = *(_DWORD *)(v94 + 8);
LABEL_151:
      v95 = !v80;
      v96 = InetFormatSockAddrAtDispatchLevel(v83, !v80, 1, v82, v81, v104);
      v116 = 0LL;
      v115 = a1;
      v97 = (__int64)v96;
      v98 = SOCKADDR_SIZE(v73);
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v95, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
      v99 = SOCKADDR_SIZE(v73);
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
        (unsigned int)&v115,
        (_DWORD)v55,
        v99,
        v100,
        v98,
        v97,
        0,
        0);
    }
    return 3221225994LL;
  }
  RtlInsertEntryHashTable(
    *((PRTL_DYNAMIC_HASH_TABLE *)v8 + 1),
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
    Signature,
    0LL);
  if ( *(_DWORD *)(a1 + 108) == 3 )
  {
    v15 = *(_WORD *)(a1 + 122);
    *(_DWORD *)(a1 + 712) |= 8u;
    if ( (v15 & 0x1F) == 1 )
    {
      v15 |= 0x2000u;
      *(_WORD *)(a1 + 122) = v15;
    }
    v16 = *((_DWORD *)v8 + 37) + 1;
    *((_DWORD *)v8 + 37) = v16;
    if ( (v15 & 0x2000) != 0 )
      ++*((_DWORD *)v8 + 39);
    if ( !v8[166]
      && v16 >= SynRcvdLimit
      && (v16 >= 3 * SynRcvdLimit || *((_DWORD *)v8 + 38) >= (unsigned int)SynRcvdLimit >> 1) )
    {
      v8[165] = 1;
      TcpPartitionDelay(v8);
    }
  }
  *((_DWORD *)v8 + 36) = 2048;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v17 = PartitionCount;
  v18 = v115;
  v19 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v115 % (unsigned __int16)PartitionCount));
  v20 = (PKSPIN_LOCK)*v19;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v19)->Flags, &LockHandle);
  while ( *((_DWORD *)v20 + 2) )
    ;
  if ( v17 != PartitionCount )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v67 = PartitionCount;
      v19 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v18 % (unsigned __int16)PartitionCount));
      v68 = (PKSPIN_LOCK)*v19;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v19)->Flags, &LockHandle);
      while ( *((_DWORD *)v68 + 2) )
        ;
    }
    while ( v67 != PartitionCount );
  }
  RtlInsertEntryHashTable(v19[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v18, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( a2 )
    *a2 = 0;
  v21 = 3 * v7;
LABEL_24:
  ++*(_DWORD *)((v21 << 6) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 68);
LABEL_25:
  *(_DWORD *)(a1 + 116) |= 4u;
  return 0LL;
}
