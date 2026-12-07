/*
 * XREFs of ExpWorkerInitialization
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExpLegacyWorkerInitialization
 *     ExpNodeInitialize
 *     ExpPartitionInitialize
 *     ExpPartitionStart
 *     ExQueueDebuggerWorker
 *     KeAbPostRelease
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiQueryUnbiasedInterruptTime
 *     KiRemoveSystemWorkPriorityKick
 *     MmGetSessionIdEx
 */

__int64 ExpWorkerInitialization()
{
  int v0; // eax
  unsigned int v1; // eax
  unsigned __int16 i; // bx
  char *v3; // rcx
  __int64 result; // rax
  unsigned int v5; // ebp
  _QWORD *v6; // r8
  const char *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // ebx
  unsigned int v12; // ecx
  __int64 v13; // rdi
  __int64 *v14; // rdx
  signed __int64 *v15; // rsi
  signed __int64 v16; // rax
  signed __int64 v17; // rdx
  signed __int64 v18; // rtt
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rcx
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v25; // rsi
  __int64 v26; // rdi
  unsigned int AbEntrySummary; // eax
  unsigned int v28; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v31; // eax
  signed __int32 v32; // ett
  int SessionId; // eax
  struct _KTHREAD *v34; // rcx
  bool v35; // zf
  __int64 v36; // rax
  unsigned int v37; // [rsp+50h] [rbp+8h]

  ExpWorkerSwapinMutex.Event.Header.Size = 6;
  ExpWorkerSwapinMutex.Owner = 0LL;
  ExpWorkerSwapinMutex.Event.Header.WaitListHead.Blink = &ExpWorkerSwapinMutex.Event.Header.WaitListHead;
  ExpWorkerSwapinMutex.Event.Header.WaitListHead.Flink = &ExpWorkerSwapinMutex.Event.Header.WaitListHead;
  v0 = ExpMaximumKernelWorkerThreads;
  ExpWorkerSwapinMutex.Count = 1;
  ExpWorkerSwapinMutex.Contention = 0;
  LOWORD(ExpWorkerSwapinMutex.Event.Header.Lock) = 1;
  ExpWorkerSwapinMutex.Event.Header.SignalState = 0;
  ExpWorkersCanSwap = 1;
  if ( ExpMaximumKernelWorkerThreads > 0x4000 )
  {
    v0 = 0x4000;
    ExpMaximumKernelWorkerThreads = 0x4000;
  }
  if ( v0 < 32 )
  {
    ExpMaximumKernelWorkerThreads = 32;
  }
  v1 = ExpWorkerThreadTimeoutInSeconds;
  if ( (unsigned int)ExpWorkerThreadTimeoutInSeconds > 0xE10 )
  {
    v1 = 3600;
    ExpWorkerThreadTimeoutInSeconds = 3600;
  }
  if ( v1 < 0x3C )
  {
    ExpWorkerThreadTimeoutInSeconds = 60;
  }
  for ( i = 0; i < (unsigned __int16)KeNumberNodes; ++i )
  {
    v3 = (char *)KeNodeBlock[i];
    if ( v3 == (char *)&KiNodeInit + 304 * i )
    {
      v3 = 0LL;
    }
    ExpNodeInitialize((__int64)v3);
  }
  result = ExpPartitionInitialize((__int64)PspSystemPartition);
  if ( (int)result >= 0 )
  {
    result = ExpPartitionStart(*((_QWORD *)PspSystemPartition + 2));
    v5 = result;
    if ( (int)result >= 0 )
    {
      ExpLegacyWorkerInitialization();
      _mm_lfence();
      if ( !qword_140C64BB0 )
      {
        v19 = __rdtsc();
        v20 = (41929663 * (unsigned int)((((unsigned __int64)HIDWORD(v19) << 32) | (unsigned int)v19) >> 4)) ^ 0xBD6LL;
        if ( !v20 )
        {
          v20 = 1LL;
        }
        qword_140C64BB0 = v20;
        v21 = __rdtsc();
        v22 = 0LL;
        v23 = (41929663 * (unsigned int)((((unsigned __int64)HIDWORD(v21) << 32) | (unsigned int)v21) >> 4)) ^ 0x5EBLL;
        qword_140C64BB8 = v23;
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->SpecialApcDisable;
        v25 = KeGetCurrentThread();
        v26 = (__int64)ObpTypeObjectType + 184;
        _disable();
        AbEntrySummary = v25->AbEntrySummary;
        if ( v25->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v23, (__int64)v25)) != 0 )
        {
          _BitScanForward(&v28, AbEntrySummary);
          v37 = v28;
          v25->AbEntrySummary = AbEntrySummary & ~(1 << v28);
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v31 = *SchedulerAssist;
            do
            {
              v32 = v31;
              v31 = _InterlockedCompareExchange(SchedulerAssist, v31 & 0xFFDFFFFF, v31);
            }
            while ( v32 != v31 );
            if ( (v31 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
          _enable();
          v22 = (__int64)(&v25[1].Process + 12 * v37);
          if ( (unsigned __int64)(v26 - qword_140C65AA8) >= 0x8000000000LL )
          {
            SessionId = -1;
          }
          else
          {
            SessionId = MmGetSessionIdEx((__int64)v25->ApcState.Process);
          }
          *(_DWORD *)(v22 + 8) = SessionId;
          *(_QWORD *)v22 = v26 & 0x7FFFFFFFFFFFFFFCLL;
        }
        if ( _interlockedbittestandset64((volatile signed __int32 *)v26, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v26, (__int64 *)v22, v26);
        }
        if ( v22 )
        {
          *(_BYTE *)(v22 + 18) = 1;
        }
        v12 = 0;
        v11 = 64;
        v13 = *((unsigned int *)ObpTypeObjectType + 11);
        qword_140C64BC8 = v13;
        if ( (_DWORD)v13 )
        {
          v14 = ObpObjectTypes;
          while ( *v14 )
          {
            if ( (*(_BYTE *)(*v14 + 66) & 0x40) != 0 )
            {
              _bittestandset64(qword_140C64BD0, v12);
            }
            ++v12;
            ++v14;
            if ( v12 >= (unsigned int)v13 )
            {
              goto LABEL_36;
            }
          }
          LODWORD(v13) = v12;
          qword_140C64BC8 = v12;
        }
LABEL_36:
        v15 = (signed __int64 *)((char *)ObpTypeObjectType + 184);
        _m_prefetchw((char *)ObpTypeObjectType + 184);
        v16 = *v15;
        v17 = *v15 - 16;
        if ( (*v15 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v17 = 0LL;
        }
        if ( (v16 & 2) != 0 || (v18 = *v15, v18 != _InterlockedCompareExchange64(v15, v17, v16)) )
        {
          ExfReleasePushLock(v15);
        }
        KeAbPostRelease((ULONG_PTR)v15);
        v34 = KeGetCurrentThread();
        v35 = v34->SpecialApcDisable++ == -1;
        if ( v35 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v34->ApcState.ApcListHead[0].Flink != &v34->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        if ( (_DWORD)v13 )
        {
          qword_140C64BF0 = ObpObjectTypes[41929663 * (__rdtsc() >> 4) % (unsigned int)v13];
          v6 = (_QWORD *)(qword_140C64BF0 + 112);
          v7 = (const char *)(qword_140C64BF0 + 112);
          if ( qword_140C64BF0 + 112 < (unsigned __int64)(qword_140C64BF0 + 176) )
          {
            do
            {
              _mm_prefetch(v7, 0);
              v7 += 64;
            }
            while ( (unsigned __int64)v7 < qword_140C64BF0 + 176 );
          }
          v8 = qword_140C64BB0;
          v9 = 8LL;
          do
          {
            v10 = (unsigned int)qword_140C64BB8;
            v8 = __ROR8__(v8 - *v6++, qword_140C64BB8);
            v11 -= 8;
            --v9;
          }
          while ( v9 );
          for ( ; v11; --v11 )
          {
            v36 = *(unsigned __int8 *)v6;
            v10 = (unsigned int)qword_140C64BB8;
            v6 = (_QWORD *)((char *)v6 + 1);
            v8 = __ROR8__(v8 - v36, qword_140C64BB8);
          }
          LOBYTE(v10) = 1;
          qword_140C64BF8 = v8;
          qword_140C64BC0 = KiQueryUnbiasedInterruptTime(v10)
                          + 41929663 * (__rdtsc() >> 4) % 0x12A05F2000LL
                          + 288000000000LL;
        }
        else
        {
          qword_140C64BB0 = 0LL;
        }
      }
      LODWORD(ExpDebuggerDpc) = 275;
      qword_140C2D518 = (__int64)ExpDebuggerDpcRoutine;
      ExpDebuggerWorkItem.WorkerRoutine = (void (__fastcall *)(void *))ExpDebuggerWorker;
      qword_140C2D520 = 0LL;
      qword_140C2D538 = 0LL;
      qword_140C2D510 = 0LL;
      ExpDebuggerWorkItem.Parameter = 0LL;
      ExpDebuggerWorkItem.List.Flink = 0LL;
      ExpDebuggerWork = 1;
      ExQueueDebuggerWorker();
      return v5;
    }
  }
  return result;
}
