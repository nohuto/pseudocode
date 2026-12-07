/*
 * XREFs of TcpInsertTcb
 * Callers:
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbRateLimitComplete
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpCanAssassinateTimeWaitTcb
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpCountSynRcvdInPartition
 *     TcpDereferenceTimeWaitTcb
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpPartitionDelay
 *     TcpReplaceTimeWaitTcbWithTcb
 *     WPP_SF_Dd
 */

__int64 __fastcall TcpInsertTcb(__int64 a1, _BYTE *a2, unsigned int a3)
{
  ULONG_PTR v3; // r14
  __int16 v4; // di
  __int64 v6; // rax
  unsigned __int64 v7; // r13
  PKSPIN_LOCK *v8; // r15
  PKSPIN_LOCK v9; // rbx
  KSPIN_LOCK *v10; // rdi
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  __int64 v13; // r9
  __int16 v14; // cx
  unsigned int v15; // eax
  __int16 v16; // r14
  ULONG_PTR v17; // r15
  PRTL_DYNAMIC_HASH_TABLE *v18; // rdi
  PKSPIN_LOCK v19; // rbx
  __int64 v20; // rax
  __int64 v22; // rdi
  int v23; // ecx
  unsigned __int64 v24; // rbx
  KSPIN_LOCK *v25; // r14
  int v26; // ecx
  unsigned int LockArray_high; // ecx
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // rbx
  __int16 v30; // ax
  __int16 v31; // ax
  int v32; // ecx
  int v33; // ecx
  __int64 v34; // rdi
  __int64 v35; // rax
  LARGE_INTEGER v36; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v38; // r8d
  __int64 v39; // rcx
  __int64 v40; // r8
  WPP_TRACE_CONTROL_BLOCK *v41; // rcx
  LARGE_INTEGER v42; // rax
  LARGE_INTEGER v43; // r10
  LARGE_INTEGER v44; // r9
  __int64 v45; // rcx
  unsigned __int64 v46; // r8
  unsigned __int16 v47; // ax
  __int64 v48; // rdx
  unsigned __int16 v49; // ax
  _BYTE *v50; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v52; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 p_Blink; // r14
  __int16 v55; // di
  ULONG_PTR v56; // r15
  PRTL_DYNAMIC_HASH_TABLE *v57; // rbx
  PKSPIN_LOCK v58; // r14
  __int16 v59; // di
  PKSPIN_LOCK v60; // rbx
  unsigned __int16 v61; // dx
  __int16 v62; // bx
  PKSPIN_LOCK v63; // r14
  __int64 v64; // r8
  _QWORD *v65; // r9
  _QWORD *v66; // rdx
  _QWORD *v67; // rcx
  _QWORD *v68; // rdx
  __int64 v69; // r11
  ADDRESS_FAMILY v70; // r15
  char v71; // r12
  __int64 v72; // rdx
  _QWORD *v73; // r8
  _QWORD *v74; // rcx
  __int64 v75; // r10
  __int64 v76; // rdx
  _QWORD *v77; // r8
  _QWORD *v78; // rcx
  __int64 v79; // rdx
  bool v80; // zf
  ADDRESS_FAMILY v81; // cx
  SCOPE_ID v82; // eax
  const IN_ADDR *v83; // r9
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v84; // rcx
  __int64 v85; // r10
  ADDRESS_FAMILY v86; // r15
  char v87; // r12
  char *v88; // rax
  char *v89; // rdi
  int v90; // ebx
  __int64 v91; // r8
  __int64 v92; // rcx
  char *v93; // rax
  char *v94; // rdi
  int v95; // ebx
  __int64 v96; // r8
  __int16 v97; // cx
  __int16 v98; // di
  PKSPIN_LOCK v99; // r14
  __int64 v100; // [rsp+20h] [rbp-B9h]
  __int64 v101; // [rsp+20h] [rbp-B9h]
  __int64 v102; // [rsp+20h] [rbp-B9h]
  USHORT v103; // [rsp+28h] [rbp-B1h]
  __int64 v104; // [rsp+30h] [rbp-A9h]
  __int64 v105; // [rsp+40h] [rbp-99h]
  __int64 v106; // [rsp+48h] [rbp-91h]
  char v107; // [rsp+60h] [rbp-79h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-71h] BYREF
  ULONG_PTR v109; // [rsp+80h] [rbp-59h]
  KSPIN_LOCK v110; // [rsp+88h] [rbp-51h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp-49h] BYREF
  _BYTE *v112; // [rsp+98h] [rbp-41h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v113; // [rsp+A0h] [rbp-39h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v114; // [rsp+B8h] [rbp-21h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-9h] BYREF
  GUID Signature; // [rsp+E8h] [rbp+Fh] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v4 = PartitionCount;
  Context.Signature = 0LL;
  v6 = *(_QWORD *)(a1 + 80);
  v112 = a2;
  *(_QWORD *)&Signature.Data1 = v6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = a3;
  memset(&v113, 0, sizeof(v113));
  LODWORD(v110) = a3;
  v109 = v3;
  v8 = (PKSPIN_LOCK *)((char *)PartitionTable + 192 * (v3 % (unsigned __int16)PartitionCount));
  memset(&v114, 0, sizeof(v114));
  v9 = *v8;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v8, &LockHandle);
  while ( *((_DWORD *)v9 + 2) )
  {
    ;
  }
  if ( v4 != PartitionCount )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v59 = PartitionCount;
      v8 = (PKSPIN_LOCK *)((char *)PartitionTable + 192 * (v3 % (unsigned __int16)PartitionCount));
      v60 = *v8;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*v8, &LockHandle);
      while ( *((_DWORD *)v60 + 2) )
      {
        ;
      }
    }
    while ( v59 != PartitionCount );
  }
  *(_DWORD *)(a1 + 116) |= 8u;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v10 = &TimerTable[51 * v7];
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v10[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v42 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v43 = PerformanceFrequency;
      v44 = v42;
      v45 = *((unsigned __int16 *)v10 + 16);
      v46 = ((1000000 * HIDWORD(v42.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (1000000LL * v42.LowPart
           + ((1000000 * HIDWORD(v42.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
          / PerformanceFrequency.QuadPart;
      v47 = v45 - 1;
      if ( !(_WORD)v45 )
      {
        v47 = 2;
      }
      if ( (__int64)(v10[v47 + 5] - v44.QuadPart) > 0 )
      {
        v10[v45 + 5] = v10[v47 + 5];
      }
      else
      {
        v10[v45 + 5] = v44.QuadPart;
      }
      v48 = (unsigned int)v45;
      if ( (__int64)(v10[v47 + 11] - v46) > 0 )
      {
        v10[v48 + 11] = v10[v47 + 11];
        v46 = v10[v47 + 11];
      }
      else
      {
        v10[v48 + 11] = v46;
      }
      v10[v45 + 8] = v43.QuadPart;
      v10[v45 + 14] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v49 = *((_WORD *)v10 + 16) + 1;
      v10[2] = v46;
      v10[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *((_WORD *)v10 + 16) = v49 % 3u;
    }
    v11 = v10[2];
  }
  else
  {
    v11 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
  }
  v12 = v11 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended((__int64)v8[8]) )
  {
    RtlResumeTimerWheel((__int64)v8[8], (unsigned int)v12);
  }
  LOBYTE(v13) = 1;
  if ( (unsigned __int8)RtlInitializeTimerWheelEntry((__int64)v8[8], a1 + 1168, (unsigned int)(v12 + 20), v13) )
  {
    v22 = *(int *)(a1 + 1184);
    if ( (_DWORD)v22 )
    {
      v23 = *((_DWORD *)v8 + 40);
      if ( !v23 || (int)v22 - v23 < 0 )
      {
        *((_DWORD *)v8 + 40) = v22;
        v24 = 0xAAAAAAAAAAAAAAABuLL * (((char *)v8 - (_BYTE *)PartitionTable) >> 6);
        v25 = &TimerTable[51 * ((unsigned int)v24 % KeQueryActiveProcessorCountEx(0xFFFFu))];
        KeAcquireSpinLockAtDpcLevel(v25);
        if ( (v25[1] & 8) != 0 )
        {
          v26 = *((_DWORD *)v25 + 86);
          v107 = 0;
          if ( !v26 || (int)v22 - v26 < 0 )
          {
            *((_DWORD *)v25 + 86) = v22;
            v107 = 1;
          }
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v7 = (unsigned __int64)&TimerTable[51 * LockArray_high];
            if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *(_QWORD *)(v7 + 24) )
            {
              *(_QWORD *)(v7 + 16) = TcpConvertPerformanceCounterToMicroseconds(
                                       (__int64)&TimerTable[51 * LockArray_high],
                                       *(__int64 *)&SharedUserData.InterruptTime.LowPart);
              *(_QWORD *)(v7 + 24) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            }
            v28 = *(_QWORD *)(v7 + 16);
            LODWORD(v7) = v110;
          }
          else
          {
            v28 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
          }
          v29 = v28 / 0x3E8;
          if ( !v107 )
          {
            if ( 10000 * (v22 - (unsigned int)v29) >= (__int64)(v25[19] - v25[20] - KeQueryUnbiasedInterruptTime()) )
            {
              goto LABEL_52;
            }
            ++*((_DWORD *)v25 + 42);
          }
          v30 = *((_WORD *)v25 + 4);
          if ( (v30 & 2) == 0 )
          {
            if ( (v30 & 4) != 0 )
            {
              v41 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || WPP_GLOBAL_Control->Level < 6u
                || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
              {
                goto LABEL_52;
              }
              v61 = 11;
            }
            else
            {
              v31 = v30 | 4;
              v32 = v29 + 10;
              *((_WORD *)v25 + 4) = v31;
              *((_DWORD *)v25 + 86) = v29 + 10;
              if ( (_DWORD)v29 == -10 )
              {
                *((_DWORD *)v25 + 86) = 1;
                v32 = 1;
              }
              v110 = v25[18];
              if ( (v31 & 1) != 0 )
              {
                *((_WORD *)v25 + 4) = v31 & 0xFFFE;
              }
              v33 = v32 - v29;
              if ( v33 <= 0 )
              {
                v34 = 1LL;
              }
              else
              {
                v34 = 10000LL * v33;
              }
              v35 = v34 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
              v36.QuadPart = -v34;
              v25[20] = v36.QuadPart;
              v25[18] = v35;
              UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
              v80 = (v25[1] & 8) == 0;
              v25[19] = UnbiasedInterruptTime;
              if ( v80 )
              {
                v38 = 100;
              }
              else
              {
                v38 = 1;
              }
              KeSetTimerEx((PKTIMER)(v25 + 31), v36, v38, (PKDPC)(v25 + 23));
              if ( unk_1C0222706 < 0 )
              {
                LODWORD(v39) = HIDWORD(KeGetPcr()[1].LockArray);
                McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                  v39,
                  0xFAFAFAFAFAFAFAFBuLL * (v25 - TimerTable),
                  v40,
                  1,
                  v39,
                  -5 * (v25 - TimerTable),
                  v29,
                  *((_DWORD *)v25 + 86),
                  v110,
                  v25[18],
                  v36.QuadPart,
                  (v25[1] & 8) != 0);
              }
              v41 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || WPP_GLOBAL_Control->Level < 6u
                || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
              {
                goto LABEL_52;
              }
              v61 = 10;
            }
            LODWORD(v100) = v29;
            WPP_SF_Dd(
              v41->Logger,
              v61,
              (__int64)&WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids,
              -84215045 * (v25 - TimerTable),
              v100);
          }
        }
LABEL_52:
        KeReleaseSpinLockFromDpcLevel(v25);
        v3 = v109;
      }
    }
  }
  if ( (_DWORD)v7 != *((_DWORD *)v8 + 36) )
  {
    v50 = v112;
LABEL_63:
    *(_OWORD *)&Context.ChainHead = 0LL;
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1], v3, &Context);
    if ( NextEntryHashTable )
    {
      do
      {
        p_Blink = (__int64)&NextEntryHashTable[-2].Linkage.Blink;
        if ( *(_WORD *)(a1 + 114) == WORD1(NextEntryHashTable[3].Linkage.Flink)
          && *(_WORD *)(a1 + 112) == *(_WORD *)(p_Blink + 112) )
        {
          v64 = *(_QWORD *)(a1 + 16);
          if ( v64 == *(_QWORD *)(p_Blink + 16) )
          {
            v65 = *(_QWORD **)(p_Blink + 24);
            v66 = *(_QWORD **)(a1 + 24);
            if ( *(_QWORD *)(*v66 + 16LL) == *(_QWORD *)(*v65 + 16LL) )
            {
              v67 = (_QWORD *)v65[2];
              v68 = (_QWORD *)v66[2];
              if ( *(_WORD *)(v64 + 24) == 23 )
              {
                if ( v68[1] == v67[1] && *v68 == *v67 )
                {
LABEL_106:
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  if ( !dword_1C021B774
                    || TcpipTraceFiltersExist && *(char *)(a1 + 814) >= 0
                    || (unk_1C0222701 & 2) == 0 )
                  {
                    return 3221225994LL;
                  }
                  v69 = *(_QWORD *)(a1 + 16);
                  if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
                  {
                    v70 = 23;
                    v71 = 1;
                  }
                  else
                  {
                    v70 = *(_WORD *)(v69 + 24);
                    v71 = 0;
                  }
                  v79 = *(_QWORD *)(a1 + 24);
                  v80 = (*(_DWORD *)(a1 + 116) & 0x10) == 0;
                  v81 = *(_WORD *)(v69 + 24);
                  v103 = *(_WORD *)(a1 + 114);
                  v82.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v79 + 8);
                  v83 = *(const IN_ADDR **)(v79 + 16);
                  goto LABEL_161;
                }
              }
              else if ( *(_DWORD *)v68 == *(_DWORD *)v67 )
              {
                goto LABEL_106;
              }
            }
          }
        }
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1], &Context);
      }
      while ( NextEntryHashTable );
      v3 = v109;
    }
    *(_OWORD *)&v113.ChainHead = 0LL;
    v52 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1] + 3, v3, &v113);
    if ( v52 )
    {
      do
      {
        p_Blink = (__int64)&v52[-1].Linkage.Blink;
        if ( *(_WORD *)(a1 + 114) == HIWORD(v52[4].Signature) && *(_WORD *)(a1 + 112) == *(_WORD *)(p_Blink + 132) )
        {
          v72 = *(_QWORD *)(a1 + 16);
          if ( v72 == *(_QWORD *)(p_Blink + 72) )
          {
            v73 = *(_QWORD **)(a1 + 24);
            if ( *(_QWORD *)(*v73 + 16LL) == *(_QWORD *)(*(_QWORD *)(p_Blink + 80) + 16LL) )
            {
              v74 = (_QWORD *)v73[2];
              if ( *(_WORD *)(v72 + 24) == 23 )
              {
                if ( v74[1] == *(_QWORD *)(p_Blink + 120) && *v74 == *(_QWORD *)(p_Blink + 112) )
                {
LABEL_122:
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  if ( !dword_1C021B774 )
                  {
                    return 3221225994LL;
                  }
                  if ( TcpipTraceFiltersExist )
                  {
                    goto LABEL_124;
                  }
                  goto LABEL_125;
                }
              }
              else if ( *(_DWORD *)v74 == *(_DWORD *)(p_Blink + 112) )
              {
                goto LABEL_122;
              }
            }
          }
        }
        v52 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1] + 3, &v113);
      }
      while ( v52 );
      v3 = v109;
    }
    *(_OWORD *)&v114.ChainHead = 0LL;
    for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1] + 1, v3, &v114);
          ;
          i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1] + 1, &v114) )
    {
      p_Blink = (__int64)i;
      if ( !i )
      {
        if ( v50 )
        {
          *v50 = 0;
        }
        RtlInsertEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)v8[1],
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
          v109,
          &Context);
        if ( *(_DWORD *)(a1 + 108) == 3 )
        {
          v97 = *(_WORD *)(a1 + 124);
          *(_DWORD *)(a1 + 816) |= 8u;
          if ( (v97 & 0x1F) == 1 )
          {
            v97 |= 0x2000u;
            *(_WORD *)(a1 + 124) = v97;
          }
          TcpCountSynRcvdInPartition((__int64)v8, (v97 & 0x2000) != 0);
        }
        *((_DWORD *)v8 + 36) = 2048;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v55 = PartitionCount;
        v56 = *(_QWORD *)&Signature.Data1;
        v57 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                        + 192
                                        * (*(_QWORD *)&Signature.Data1
                                         % (unsigned __int64)(unsigned __int16)PartitionCount));
        v58 = (PKSPIN_LOCK)*v57;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v57)->Flags, &LockHandle);
        while ( *((_DWORD *)v58 + 2) )
        {
          ;
        }
        if ( v55 != PartitionCount )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v98 = PartitionCount;
            v57 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v56 % (unsigned __int16)PartitionCount));
            v99 = (PKSPIN_LOCK)*v57;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v57)->Flags, &LockHandle);
            while ( *((_DWORD *)v99 + 2) )
            {
              ;
            }
          }
          while ( v98 != PartitionCount );
        }
        RtlInsertEntryHashTable(v57[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v56, 0LL);
        *((_DWORD *)v57 + 36) = 2048;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        LODWORD(v20) = HIDWORD(KeGetPcr()[1].LockArray);
        goto LABEL_24;
      }
      if ( *(_WORD *)(a1 + 114) == WORD2(i[3].Linkage.Flink) && *(_WORD *)(a1 + 112) == WORD1(i[3].Linkage.Flink) )
      {
        v76 = *(_QWORD *)(a1 + 16);
        if ( (_LIST_ENTRY *)v76 == i[2].Linkage.Flink )
        {
          v77 = *(_QWORD **)(a1 + 24);
          if ( *(_LIST_ENTRY **)(*v77 + 16LL) == i[3].Linkage.Blink[1].Flink )
          {
            v78 = (_QWORD *)v77[2];
            if ( *(_WORD *)(v76 + 24) == 23 )
            {
              if ( (_LIST_ENTRY *)v78[1] == i[4].Linkage.Flink && *v78 == i[3].Signature )
              {
LABEL_138:
                if ( v50 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)&i[2].Signature);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(p_Blink + 56));
                  if ( !*(_BYTE *)(p_Blink + 69) )
                  {
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(p_Blink + 56));
                    TcpDereferenceTimeWaitTcb(p_Blink);
                    v3 = v109;
                    v8 = TcpGetAndWriteLockPartitionAtDpcLevel(v109, &LockHandle);
                    goto LABEL_63;
                  }
                  if ( TcpCanAssassinateTimeWaitTcb(p_Blink, *(_DWORD *)(a1 + 536), (_DWORD *)(a1 + 128)) )
                  {
                    TcpReplaceTimeWaitTcbWithTcb(v84, a1);
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(p_Blink + 56));
                    TcpDereferenceTimeWaitTcb(p_Blink);
                    *v50 = 1;
                    goto LABEL_25;
                  }
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(p_Blink + 56));
                  if ( dword_1C021B774
                    && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0)
                    && (unk_1C0222701 & 2) != 0 )
                  {
                    v85 = *(_QWORD *)(a1 + 16);
                    if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
                    {
                      v86 = 23;
                      v87 = 1;
                    }
                    else
                    {
                      v86 = *(_WORD *)(v85 + 24);
                      v87 = 0;
                    }
                    v88 = InetFormatSockAddrAtDispatchLevel(
                            *(_WORD *)(v85 + 24),
                            (*(_DWORD *)(a1 + 116) & 0x10) != 0,
                            1,
                            *(const IN_ADDR **)(*(_QWORD *)(a1 + 24) + 16LL),
                            *(SCOPE_ID *)(*(_QWORD *)(a1 + 24) + 8LL),
                            *(_WORD *)(a1 + 114));
                    *(_QWORD *)Signature.Data4 = 0LL;
                    v89 = v88;
                    *(_QWORD *)&Signature.Data1 = a1;
                    v90 = SOCKADDR_SIZE(v86);
                    InetFormatLocalSockAddrAtDispatchLevel(
                      *(_QWORD *)(a1 + 16),
                      v87,
                      **(_QWORD **)(a1 + 24),
                      *(_WORD *)(a1 + 112));
                    LODWORD(v106) = 0;
                    LODWORD(v105) = 0;
                    LODWORD(v104) = v90;
                    LODWORD(v101) = SOCKADDR_SIZE(v86);
                    McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                      &Signature,
                      p_Blink,
                      v101,
                      v91,
                      v104,
                      v89,
                      v105,
                      v106);
                  }
                  TcpDereferenceTimeWaitTcb(p_Blink);
                  return 3221225994LL;
                }
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                if ( !dword_1C021B774 )
                {
                  return 3221225994LL;
                }
                if ( TcpipTraceFiltersExist )
                {
LABEL_124:
                  if ( *(char *)(a1 + 814) < 0 )
                  {
                    goto LABEL_125;
                  }
                  return 3221225994LL;
                }
LABEL_125:
                if ( (unk_1C0222701 & 2) == 0 )
                {
                  return 3221225994LL;
                }
                v75 = *(_QWORD *)(a1 + 16);
                if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
                {
                  v70 = 23;
                  v71 = 1;
                }
                else
                {
                  v70 = *(_WORD *)(v75 + 24);
                  v71 = 0;
                }
                v92 = *(_QWORD *)(a1 + 24);
                v80 = (*(_DWORD *)(a1 + 116) & 0x10) == 0;
                v103 = *(_WORD *)(a1 + 114);
                v82.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v92 + 8);
                v83 = *(const IN_ADDR **)(v92 + 16);
                v81 = *(_WORD *)(v75 + 24);
LABEL_161:
                v93 = InetFormatSockAddrAtDispatchLevel(v81, !v80, 1, v83, v82, v103);
                *(_QWORD *)Signature.Data4 = 0LL;
                *(_QWORD *)&Signature.Data1 = a1;
                v94 = v93;
                v95 = SOCKADDR_SIZE(v70);
                InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(a1 + 16),
                  v71,
                  **(_QWORD **)(a1 + 24),
                  *(_WORD *)(a1 + 112));
                LODWORD(v106) = 0;
                LODWORD(v105) = 0;
                LODWORD(v104) = v95;
                LODWORD(v102) = SOCKADDR_SIZE(v70);
                McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                  &Signature,
                  p_Blink,
                  v102,
                  v96,
                  v104,
                  v94,
                  v105,
                  v106);
                return 3221225994LL;
              }
            }
            else if ( *(_DWORD *)v78 == LODWORD(i[3].Signature) )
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
    v14 = *(_WORD *)(a1 + 124);
    *(_DWORD *)(a1 + 816) |= 8u;
    if ( (v14 & 0x1F) == 1 )
    {
      v14 |= 0x2000u;
      *(_WORD *)(a1 + 124) = v14;
    }
    v15 = *((_DWORD *)v8 + 37) + 1;
    *((_DWORD *)v8 + 37) = v15;
    if ( (v14 & 0x2000) != 0 )
    {
      ++*((_DWORD *)v8 + 39);
    }
    if ( !*((_BYTE *)v8 + 166)
      && v15 >= SynRcvdLimit
      && (v15 >= 3 * SynRcvdLimit || *((_DWORD *)v8 + 38) >= (unsigned int)SynRcvdLimit >> 1) )
    {
      *((_BYTE *)v8 + 165) = 1;
      TcpPartitionDelay((__int64)v8);
    }
  }
  *((_DWORD *)v8 + 36) = 2048;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v16 = PartitionCount;
  v17 = *(_QWORD *)&Signature.Data1;
  v18 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                  + 192
                                  * (*(_QWORD *)&Signature.Data1 % (unsigned __int64)(unsigned __int16)PartitionCount));
  v19 = (PKSPIN_LOCK)*v18;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v18)->Flags, &LockHandle);
  while ( *((_DWORD *)v19 + 2) )
  {
    ;
  }
  if ( v16 != PartitionCount )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v62 = PartitionCount;
      v18 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v17 % (unsigned __int16)PartitionCount));
      v63 = (PKSPIN_LOCK)*v18;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v18)->Flags, &LockHandle);
      while ( *((_DWORD *)v63 + 2) )
      {
        ;
      }
    }
    while ( v62 != PartitionCount );
  }
  RtlInsertEntryHashTable(v18[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v17, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v112 )
  {
    *v112 = 0;
  }
  v20 = (unsigned int)v7;
LABEL_24:
  ++*(_DWORD *)(192 * v20 + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 68);
LABEL_25:
  *(_DWORD *)(a1 + 116) |= 4u;
  return 0LL;
}
