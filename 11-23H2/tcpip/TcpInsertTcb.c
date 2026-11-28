/*
 * XREFs of TcpInsertTcb @ 0x1C002EA40
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEEC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0004A58 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDE8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpCountSynRcvdInPartition @ 0x1C008EA00 (TcpCountSynRcvdInPartition.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00AC75C (TcpDereferenceTimeWaitTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CFE68 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     WPP_SF_Dd @ 0x1C013E758 (WPP_SF_Dd.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C0145AD8 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C014CF9C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     TcpCanAssassinateTimeWaitTcb @ 0x1C014F32C (TcpCanAssassinateTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C014F8A8 (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpPartitionDelay @ 0x1C0153B44 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpInsertTcb(ULONG_PTR a1, _BYTE *a2, unsigned int a3)
{
  ULONG_PTR v3; // r14
  __int16 v4; // di
  ULONG_PTR v6; // rax
  unsigned __int64 v7; // r13
  PKSPIN_LOCK *v8; // r15
  PKSPIN_LOCK v9; // rbx
  KSPIN_LOCK v10; // rbx
  KSPIN_LOCK *v11; // rdi
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  __int64 v14; // r9
  __int16 v15; // cx
  unsigned int v16; // eax
  __int16 v17; // r14
  ULONG_PTR v18; // r15
  PRTL_DYNAMIC_HASH_TABLE *v19; // rdi
  PKSPIN_LOCK v20; // rbx
  __int64 v21; // rax
  __int64 v23; // rdi
  int v24; // ecx
  unsigned __int64 v25; // rbx
  KSPIN_LOCK *v26; // r14
  int v27; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v29; // rbx
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rbx
  __int16 v32; // ax
  __int16 v33; // ax
  int v34; // ecx
  int v35; // ecx
  __int64 v36; // rdi
  __int64 v37; // rax
  LARGE_INTEGER v38; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v40; // r8d
  int v41; // r8d
  PDEVICE_OBJECT v42; // rcx
  LARGE_INTEGER v43; // rax
  LARGE_INTEGER v44; // r10
  LARGE_INTEGER v45; // r9
  __int64 v46; // rcx
  unsigned __int64 v47; // r8
  unsigned __int16 v48; // ax
  __int64 v49; // rdx
  unsigned __int16 v50; // ax
  _BYTE *v51; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v53; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v55; // r14
  __int16 v56; // di
  ULONG_PTR v57; // r15
  PRTL_DYNAMIC_HASH_TABLE *v58; // rbx
  PKSPIN_LOCK v59; // r14
  __int16 v60; // di
  PKSPIN_LOCK v61; // rbx
  int v62; // ecx
  __int64 v63; // rdx
  __int16 v64; // bx
  PKSPIN_LOCK v65; // r14
  __int64 v66; // r8
  _LIST_ENTRY *Flink; // r9
  _QWORD *v68; // rdx
  _LIST_ENTRY *v69; // rcx
  _LIST_ENTRY **v70; // rdx
  __int64 v71; // r11
  ADDRESS_FAMILY v72; // r15
  unsigned __int8 v73; // r12
  __int64 v74; // rdx
  _QWORD *v75; // r8
  _QWORD *v76; // rcx
  __int64 v77; // r10
  __int64 v78; // rdx
  __int64 v79; // rdx
  _QWORD *v80; // r8
  _QWORD *v81; // rcx
  bool v82; // zf
  int v83; // ecx
  int v84; // eax
  __int64 v85; // r9
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v86; // rcx
  __int64 v87; // r10
  int v88; // edx
  ADDRESS_FAMILY v89; // r15
  unsigned __int8 v90; // r12
  __int64 v91; // rax
  __int64 v92; // rdi
  int v93; // ebx
  UCHAR v94; // al
  __int64 v95; // r8
  __int64 v96; // rcx
  __int64 v97; // rax
  __int64 v98; // rdi
  int v99; // ebx
  UCHAR v100; // al
  __int64 v101; // r8
  __int16 v102; // cx
  __int16 v103; // di
  PKSPIN_LOCK v104; // r14
  __int16 v105; // [rsp+28h] [rbp-B1h]
  char v106; // [rsp+60h] [rbp-79h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-71h] BYREF
  ULONG_PTR v108; // [rsp+80h] [rbp-59h]
  KSPIN_LOCK v109; // [rsp+88h] [rbp-51h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp-49h] BYREF
  _BYTE *v111; // [rsp+98h] [rbp-41h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v112; // [rsp+A0h] [rbp-39h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v113; // [rsp+B8h] [rbp-21h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-9h] BYREF
  ULONG_PTR Signature; // [rsp+E8h] [rbp+Fh] BYREF
  __int64 v116; // [rsp+F0h] [rbp+17h]

  v3 = *(_QWORD *)(a1 + 56);
  v4 = PartitionCount;
  Context.Signature = 0LL;
  v6 = *(_QWORD *)(a1 + 80);
  v111 = a2;
  Signature = v6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = a3;
  memset(&v112, 0, sizeof(v112));
  LODWORD(v109) = a3;
  v108 = v3;
  v8 = (PKSPIN_LOCK *)((char *)PartitionTable + 192 * (v3 % (unsigned __int16)PartitionCount));
  memset(&v113, 0, sizeof(v113));
  v9 = *v8;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v8, &LockHandle);
  while ( *((_DWORD *)v9 + 2) )
    ;
  if ( v4 != PartitionCount )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v60 = PartitionCount;
      v8 = (PKSPIN_LOCK *)((char *)PartitionTable + 192 * (v3 % (unsigned __int16)PartitionCount));
      v61 = *v8;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*v8, &LockHandle);
      while ( *((_DWORD *)v61 + 2) )
        ;
    }
    while ( v60 != PartitionCount );
  }
  *(_DWORD *)(a1 + 116) |= 8u;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v10 = MEMORY[0xFFFFF78000000008];
    v11 = &TimerTable[51 * v7];
    if ( MEMORY[0xFFFFF78000000008] != v11[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v43 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v44 = PerformanceFrequency;
      v45 = v43;
      v46 = *((unsigned __int16 *)v11 + 16);
      v47 = ((1000000 * HIDWORD(v43.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (1000000LL * v43.LowPart
           + ((1000000 * HIDWORD(v43.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
          / PerformanceFrequency.QuadPart;
      v48 = v46 - 1;
      if ( !(_WORD)v46 )
        v48 = 2;
      if ( (__int64)(v11[v48 + 5] - v45.QuadPart) > 0 )
        v11[v46 + 5] = v11[v48 + 5];
      else
        v11[v46 + 5] = v45.QuadPart;
      v49 = (unsigned int)v46;
      if ( (__int64)(v11[v48 + 11] - v47) > 0 )
      {
        v11[v49 + 11] = v11[v48 + 11];
        v47 = v11[v48 + 11];
      }
      else
      {
        v11[v49 + 11] = v47;
      }
      v11[v46 + 8] = v44.QuadPart;
      v11[v46 + 14] = v10;
      v50 = *((_WORD *)v11 + 16) + 1;
      v11[2] = v47;
      v11[3] = v10;
      *((_WORD *)v11 + 16) = v50 % 3u;
    }
    v12 = v11[2];
  }
  else
  {
    v12 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v13 = v12 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v8[8]) )
    RtlResumeTimerWheel(v8[8], (unsigned int)v13);
  LOBYTE(v14) = 1;
  if ( (unsigned __int8)RtlInitializeTimerWheelEntry(v8[8], a1 + 1168, (unsigned int)(v13 + 20), v14) )
  {
    v23 = *(int *)(a1 + 1184);
    if ( (_DWORD)v23 )
    {
      v24 = *((_DWORD *)v8 + 40);
      if ( !v24 || (int)v23 - v24 < 0 )
      {
        *((_DWORD *)v8 + 40) = v23;
        v25 = 0xAAAAAAAAAAAAAAABuLL * (((char *)v8 - (_BYTE *)PartitionTable) >> 6);
        v26 = &TimerTable[51 * ((unsigned int)v25 % KeQueryActiveProcessorCountEx(0xFFFFu))];
        KeAcquireSpinLockAtDpcLevel(v26);
        if ( (v26[1] & 8) != 0 )
        {
          v27 = *((_DWORD *)v26 + 86);
          v106 = 0;
          if ( !v27 || (int)v23 - v27 < 0 )
          {
            *((_DWORD *)v26 + 86) = v23;
            v106 = 1;
          }
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v29 = MEMORY[0xFFFFF78000000008];
            v7 = (unsigned __int64)&TimerTable[51 * LockArray_high];
            if ( MEMORY[0xFFFFF78000000008] != *(_QWORD *)(v7 + 24) )
            {
              *(_QWORD *)(v7 + 16) = TcpConvertPerformanceCounterToMicroseconds(
                                       (__int64)&TimerTable[51 * LockArray_high],
                                       MEMORY[0xFFFFF78000000008]);
              *(_QWORD *)(v7 + 24) = v29;
            }
            v30 = *(_QWORD *)(v7 + 16);
            LODWORD(v7) = v109;
          }
          else
          {
            v30 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v31 = v30 / 0x3E8;
          if ( !v106 )
          {
            if ( 10000 * (v23 - (unsigned int)v31) >= (__int64)(v26[19] - v26[20] - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_52;
            ++*((_DWORD *)v26 + 42);
          }
          v32 = *((_WORD *)v26 + 4);
          if ( (v32 & 2) == 0 )
          {
            if ( (v32 & 4) != 0 )
            {
              v42 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_52;
              }
              v63 = 11LL;
            }
            else
            {
              v33 = v32 | 4;
              v34 = v31 + 10;
              *((_WORD *)v26 + 4) = v33;
              *((_DWORD *)v26 + 86) = v31 + 10;
              if ( (_DWORD)v31 == -10 )
              {
                *((_DWORD *)v26 + 86) = 1;
                v34 = 1;
              }
              v109 = v26[18];
              if ( (v33 & 1) != 0 )
                *((_WORD *)v26 + 4) = v33 & 0xFFFE;
              v35 = v34 - v31;
              if ( v35 <= 0 )
                v36 = 1LL;
              else
                v36 = 10000LL * v35;
              v37 = v36 + MEMORY[0xFFFFF78000000008];
              v38.QuadPart = -v36;
              v26[20] = v38.QuadPart;
              v26[18] = v37;
              UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
              v82 = (v26[1] & 8) == 0;
              v26[19] = UnbiasedInterruptTime;
              if ( v82 )
                v40 = 100;
              else
                v40 = 1;
              KeSetTimerEx((PKTIMER)(v26 + 31), v38, v40, (PKDPC)(v26 + 23));
              if ( byte_1C0222706 < 0 )
              {
                v62 = HIDWORD(KeGetPcr()[1].LockArray);
                McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                  v62,
                  -84215045 * (v26 - TimerTable),
                  v41,
                  1,
                  v62,
                  -5 * (v26 - TimerTable),
                  v31,
                  *((_DWORD *)v26 + 86),
                  v109,
                  v26[18],
                  v38.QuadPart,
                  (v26[1] & 8) != 0);
              }
              v42 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_52;
              }
              v63 = 10LL;
            }
            WPP_SF_Dd(
              *((_QWORD *)v42 + 3),
              v63,
              &WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids,
              0xFAFAFAFAFAFAFAFBuLL * (v26 - TimerTable),
              v31);
          }
        }
LABEL_52:
        KeReleaseSpinLockFromDpcLevel(v26);
        v3 = v108;
      }
    }
  }
  if ( (_DWORD)v7 != *((_DWORD *)v8 + 36) )
  {
    v51 = v111;
LABEL_63:
    *(_OWORD *)&Context.ChainHead = 0LL;
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1], v3, &Context);
    if ( NextEntryHashTable )
    {
      do
      {
        v55 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)((char *)NextEntryHashTable - 40);
        if ( *(_WORD *)(a1 + 114) == WORD1(NextEntryHashTable[3].Linkage.Flink)
          && *(_WORD *)(a1 + 112) == LOWORD(v55[4].Signature) )
        {
          v66 = *(_QWORD *)(a1 + 16);
          if ( v66 == v55->Signature )
          {
            Flink = v55[1].Linkage.Flink;
            v68 = *(_QWORD **)(a1 + 24);
            if ( *(_LIST_ENTRY **)(*v68 + 16LL) == Flink->Flink[1].Flink )
            {
              v69 = Flink[1].Flink;
              v70 = (_LIST_ENTRY **)v68[2];
              if ( *(_WORD *)(v66 + 24) == 23 )
              {
                if ( v70[1] == v69->Blink && *v70 == v69->Flink )
                {
LABEL_106:
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  if ( !dword_1C021B774
                    || TcpipTraceFiltersExist && *(char *)(a1 + 814) >= 0
                    || (byte_1C0222701 & 2) == 0 )
                  {
                    return 3221225994LL;
                  }
                  v71 = *(_QWORD *)(a1 + 16);
                  if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
                  {
                    v72 = 23;
                    v73 = 1;
                  }
                  else
                  {
                    v72 = *(_WORD *)(v71 + 24);
                    v73 = 0;
                  }
                  v78 = *(_QWORD *)(a1 + 24);
                  v82 = (*(_DWORD *)(a1 + 116) & 0x10) == 0;
                  v83 = *(unsigned __int16 *)(v71 + 24);
                  v105 = *(_WORD *)(a1 + 114);
                  v84 = *(_DWORD *)(v78 + 8);
                  v85 = *(_QWORD *)(v78 + 16);
                  goto LABEL_161;
                }
              }
              else if ( *(_DWORD *)v70 == LODWORD(v69->Flink) )
              {
                goto LABEL_106;
              }
            }
          }
        }
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1], &Context);
      }
      while ( NextEntryHashTable );
      v3 = v108;
    }
    *(_OWORD *)&v112.ChainHead = 0LL;
    v53 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1] + 3, v3, &v112);
    if ( v53 )
    {
      do
      {
        v55 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)((char *)v53 - 16);
        if ( *(_WORD *)(a1 + 114) == HIWORD(v53[4].Signature) && *(_WORD *)(a1 + 112) == WORD2(v55[5].Linkage.Blink) )
        {
          v74 = *(_QWORD *)(a1 + 16);
          if ( (_LIST_ENTRY *)v74 == v55[3].Linkage.Flink )
          {
            v75 = *(_QWORD **)(a1 + 24);
            if ( *(_LIST_ENTRY **)(*v75 + 16LL) == v55[3].Linkage.Blink[1].Flink )
            {
              v76 = (_QWORD *)v75[2];
              if ( *(_WORD *)(v74 + 24) == 23 )
              {
                if ( (_LIST_ENTRY *)v76[1] == v55[5].Linkage.Flink && *v76 == v55[4].Signature )
                {
LABEL_122:
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  if ( !dword_1C021B774 )
                    return 3221225994LL;
                  if ( TcpipTraceFiltersExist )
                    goto LABEL_124;
                  goto LABEL_125;
                }
              }
              else if ( *(_DWORD *)v76 == LODWORD(v55[4].Signature) )
              {
                goto LABEL_122;
              }
            }
          }
        }
        v53 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1] + 3, &v112);
      }
      while ( v53 );
      v3 = v108;
    }
    *(_OWORD *)&v113.ChainHead = 0LL;
    for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1] + 1, v3, &v113);
          ;
          i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1] + 1, &v113) )
    {
      v55 = i;
      if ( !i )
      {
        if ( v51 )
          *v51 = 0;
        RtlInsertEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)v8[1],
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
          v108,
          &Context);
        if ( *(_DWORD *)(a1 + 108) == 3 )
        {
          v102 = *(_WORD *)(a1 + 124);
          *(_DWORD *)(a1 + 816) |= 8u;
          if ( (v102 & 0x1F) == 1 )
          {
            v102 |= 0x2000u;
            *(_WORD *)(a1 + 124) = v102;
          }
          TcpCountSynRcvdInPartition(v8, (v102 & 0x2000) != 0);
        }
        *((_DWORD *)v8 + 36) = 2048;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v56 = PartitionCount;
        v57 = Signature;
        v58 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (Signature % (unsigned __int16)PartitionCount));
        v59 = (PKSPIN_LOCK)*v58;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v58)->Flags, &LockHandle);
        while ( *((_DWORD *)v59 + 2) )
          ;
        if ( v56 != PartitionCount )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v103 = PartitionCount;
            v58 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v57 % (unsigned __int16)PartitionCount));
            v104 = (PKSPIN_LOCK)*v58;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v58)->Flags, &LockHandle);
            while ( *((_DWORD *)v104 + 2) )
              ;
          }
          while ( v103 != PartitionCount );
        }
        RtlInsertEntryHashTable(v58[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v57, 0LL);
        *((_DWORD *)v58 + 36) = 2048;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        LODWORD(v21) = HIDWORD(KeGetPcr()[1].LockArray);
        goto LABEL_24;
      }
      if ( *(_WORD *)(a1 + 114) == WORD2(i[3].Linkage.Flink) && *(_WORD *)(a1 + 112) == WORD1(i[3].Linkage.Flink) )
      {
        v79 = *(_QWORD *)(a1 + 16);
        if ( (_LIST_ENTRY *)v79 == i[2].Linkage.Flink )
        {
          v80 = *(_QWORD **)(a1 + 24);
          if ( *(_LIST_ENTRY **)(*v80 + 16LL) == i[3].Linkage.Blink[1].Flink )
          {
            v81 = (_QWORD *)v80[2];
            if ( *(_WORD *)(v79 + 24) == 23 )
            {
              if ( (_LIST_ENTRY *)v81[1] == i[4].Linkage.Flink && *v81 == i[3].Signature )
              {
LABEL_138:
                if ( v51 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)&i[2].Signature);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v55[2].Linkage.Blink);
                  if ( !BYTE5(v55[2].Signature) )
                  {
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v55[2].Linkage.Blink);
                    TcpDereferenceTimeWaitTcb(v55);
                    v3 = v108;
                    v8 = TcpGetAndWriteLockPartitionAtDpcLevel(v108, &LockHandle);
                    goto LABEL_63;
                  }
                  if ( (unsigned __int8)TcpCanAssassinateTimeWaitTcb(v55, *(unsigned int *)(a1 + 536), a1 + 128) )
                  {
                    TcpReplaceTimeWaitTcbWithTcb(v86);
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v55[2].Linkage.Blink);
                    TcpDereferenceTimeWaitTcb(v55);
                    *v51 = 1;
                    goto LABEL_25;
                  }
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v55[2].Linkage.Blink);
                  if ( dword_1C021B774
                    && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0)
                    && (byte_1C0222701 & 2) != 0 )
                  {
                    v87 = *(_QWORD *)(a1 + 16);
                    v88 = *(_DWORD *)(a1 + 116) & 0x10;
                    if ( v88 )
                    {
                      v89 = 23;
                      v90 = 1;
                    }
                    else
                    {
                      v89 = *(_WORD *)(v87 + 24);
                      v90 = 0;
                    }
                    LOBYTE(v88) = v88 != 0;
                    v91 = InetFormatSockAddrAtDispatchLevel(
                            *(unsigned __int16 *)(v87 + 24),
                            v88,
                            1,
                            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                            *(_WORD *)(a1 + 114));
                    v116 = 0LL;
                    v92 = v91;
                    Signature = a1;
                    v93 = SOCKADDR_SIZE(v89);
                    InetFormatLocalSockAddrAtDispatchLevel(
                      *(_QWORD *)(a1 + 16),
                      v90,
                      **(_QWORD **)(a1 + 24),
                      *(unsigned __int16 *)(a1 + 112));
                    v94 = SOCKADDR_SIZE(v89);
                    McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                      (unsigned int)&Signature,
                      (_DWORD)v55,
                      v94,
                      v95,
                      v93,
                      v92,
                      0,
                      0);
                  }
                  TcpDereferenceTimeWaitTcb(v55);
                  return 3221225994LL;
                }
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                if ( !dword_1C021B774 )
                  return 3221225994LL;
                if ( TcpipTraceFiltersExist )
                {
LABEL_124:
                  if ( *(char *)(a1 + 814) < 0 )
                    goto LABEL_125;
                  return 3221225994LL;
                }
LABEL_125:
                if ( (byte_1C0222701 & 2) == 0 )
                  return 3221225994LL;
                v77 = *(_QWORD *)(a1 + 16);
                LODWORD(v78) = *(_DWORD *)(a1 + 116) & 0x10;
                if ( (_DWORD)v78 )
                {
                  v72 = 23;
                  v73 = 1;
                }
                else
                {
                  v72 = *(_WORD *)(v77 + 24);
                  v73 = 0;
                }
                v96 = *(_QWORD *)(a1 + 24);
                v82 = (_DWORD)v78 == 0;
                v105 = *(_WORD *)(a1 + 114);
                v84 = *(_DWORD *)(v96 + 8);
                v85 = *(_QWORD *)(v96 + 16);
                v83 = *(unsigned __int16 *)(v77 + 24);
LABEL_161:
                LOBYTE(v78) = !v82;
                v97 = InetFormatSockAddrAtDispatchLevel(v83, v78, 1, v85, v84, v105);
                v116 = 0LL;
                Signature = a1;
                v98 = v97;
                v99 = SOCKADDR_SIZE(v72);
                InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(a1 + 16),
                  v73,
                  **(_QWORD **)(a1 + 24),
                  *(unsigned __int16 *)(a1 + 112));
                v100 = SOCKADDR_SIZE(v72);
                McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                  (unsigned int)&Signature,
                  (_DWORD)v55,
                  v100,
                  v101,
                  v99,
                  v98,
                  0,
                  0);
                return 3221225994LL;
              }
            }
            else if ( *(_DWORD *)v81 == LODWORD(i[3].Signature) )
            {
              goto LABEL_138;
            }
          }
        }
      }
    }
  }
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), v3, 0LL);
  if ( *(_DWORD *)(a1 + 108) == 3 )
  {
    v15 = *(_WORD *)(a1 + 124);
    *(_DWORD *)(a1 + 816) |= 8u;
    if ( (v15 & 0x1F) == 1 )
    {
      v15 |= 0x2000u;
      *(_WORD *)(a1 + 124) = v15;
    }
    v16 = *((_DWORD *)v8 + 37) + 1;
    *((_DWORD *)v8 + 37) = v16;
    if ( (v15 & 0x2000) != 0 )
      ++*((_DWORD *)v8 + 39);
    if ( !*((_BYTE *)v8 + 166)
      && v16 >= SynRcvdLimit
      && (v16 >= 3 * SynRcvdLimit || *((_DWORD *)v8 + 38) >= (unsigned int)SynRcvdLimit >> 1) )
    {
      *((_BYTE *)v8 + 165) = 1;
      TcpPartitionDelay(v8);
    }
  }
  *((_DWORD *)v8 + 36) = 2048;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v17 = PartitionCount;
  v18 = Signature;
  v19 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (Signature % (unsigned __int16)PartitionCount));
  v20 = (PKSPIN_LOCK)*v19;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v19)->Flags, &LockHandle);
  while ( *((_DWORD *)v20 + 2) )
    ;
  if ( v17 != PartitionCount )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v64 = PartitionCount;
      v19 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v18 % (unsigned __int16)PartitionCount));
      v65 = (PKSPIN_LOCK)*v19;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v19)->Flags, &LockHandle);
      while ( *((_DWORD *)v65 + 2) )
        ;
    }
    while ( v64 != PartitionCount );
  }
  RtlInsertEntryHashTable(v19[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v18, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v111 )
    *v111 = 0;
  v21 = (unsigned int)v7;
LABEL_24:
  ++*(_DWORD *)(192 * v21 + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 68);
LABEL_25:
  *(_DWORD *)(a1 + 116) |= 4u;
  return 0LL;
}
