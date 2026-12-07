/*
 * XREFs of KeStartThread
 * Callers:
 *     KiStartPrcbThread
 *     PspInsertThread
 * Callees:
 *     __security_check_cookie
 *     EtwTraceIdealProcessor
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExGenRandom
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeIsEmptyAffinityEx
 *     KeIsSubsetAffinityEx
 *     KeSelectInitialIdealProcessorForThread
 *     KiAcquireKobjectLockSafe
 *     KiAdjustProcessIdealProcessorSetsForThreadCreation
 *     KiComputeGroupMask
 *     KiCopyAffinityEx
 *     KiExtendProcessAffinity
 *     KiFindBiasedSetMember
 *     KiFreezeSingleThread
 *     KiInitializeForegroundBoostThread
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateNodeAffinitizedFlag
 *     KiUpdateSharedReadyQueueAffinityThread
 *     KxReleaseQueuedSpinLock
 *     memset
 */

__int64 __fastcall KeStartThread(__int64 a1, unsigned __int16 *a2, int *a3)
{
  unsigned __int64 CurrentThread; // rsi
  __int64 v7; // rdi
  unsigned __int8 CurrentIrql; // r15
  char v9; // al
  __int64 v10; // rcx
  int v11; // r14d
  _QWORD *v12; // rsi
  __int64 v13; // r12
  int v14; // eax
  int v15; // edx
  __int64 v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  __int64 result; // rax
  _DWORD *SchedulerAssist; // r9
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // r9
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  unsigned int v26; // eax
  unsigned int v27; // r10d
  unsigned __int8 v28; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v30; // r8
  int v31; // eax
  bool v32; // zf
  __int64 v33; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v34; // [rsp+28h] [rbp-D8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v36[68]; // [rsp+50h] [rbp-B0h] BYREF

  v36[0] = 2097153;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v36[1], 0, 0x104uLL);
  CurrentThread = (unsigned __int64)KeGetCurrentThread();
  v7 = *(_QWORD *)(a1 + 184);
  v34 = 0LL;
  *(_DWORD *)(a1 + 120) ^= (*(_DWORD *)(a1 + 120) ^ (4 * *(_DWORD *)(v7 + 632))) & 8;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v21) = 4;
    if ( CurrentIrql != 2 )
    {
      v21 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v21;
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v7 + 64));
  KiAdjustProcessIdealProcessorSetsForThreadCreation((_DWORD *)v7);
  v9 = *(_BYTE *)(v7 + 640);
  *(_BYTE *)(a1 + 563) = v9;
  *(_BYTE *)(a1 + 195) = v9;
  if ( !a2 || (unsigned int)KeIsEmptyAffinityEx(a2) )
  {
    KiCopyAffinityEx((__int64)v36, HIWORD(v36[0]), (unsigned __int16 *)(v7 + 80));
    a2 = (unsigned __int16 *)v36;
    if ( v7 == *(_QWORD *)(CurrentThread + 544) )
    {
      LOWORD(CurrentThread) = *(_WORD *)(CurrentThread + 584);
    }
    else
    {
      LOWORD(CurrentThread) = *(_WORD *)(v7 + 1040);
    }
LABEL_5:
    LOWORD(v34) = CurrentThread;
    goto LABEL_6;
  }
  if ( !(unsigned int)KeIsSubsetAffinityEx(a2, (unsigned __int16 *)(v7 + 80)) )
  {
    KiExtendProcessAffinity(v7, a2);
  }
  CurrentThread = *(unsigned __int16 *)(v7 + 1040);
  if ( (unsigned __int16)CurrentThread < *a2 && *(_QWORD *)&a2[4 * CurrentThread + 4] )
  {
    goto LABEL_5;
  }
  ExGenRandom(1);
  v26 = KiComputeGroupMask(a2);
  LOWORD(CurrentThread) = KiFindBiasedSetMember(v26, v27);
  LOWORD(v34) = CurrentThread;
LABEL_6:
  if ( (unsigned __int16)CurrentThread >= *a2 )
  {
    v10 = 0LL;
  }
  else
  {
    v10 = *(_QWORD *)&a2[4 * (unsigned __int16)CurrentThread + 4];
  }
  v33 = v10;
  KiCopyAffinityEx(*(_QWORD *)(a1 + 576), *(_WORD *)(*(_QWORD *)(a1 + 576) + 2LL), a2);
  KiCopyAffinityEx(*(_QWORD *)(a1 + 552), *(_WORD *)(*(_QWORD *)(a1 + 552) + 2LL), a2);
  *(_WORD *)(a1 + 584) = CurrentThread;
  *(_WORD *)(a1 + 560) = CurrentThread;
  KiUpdateNodeAffinitizedFlag(a1);
  if ( a3 )
  {
    v11 = *a3;
    _interlockedbittestandset((volatile signed __int32 *)(a1 + 120), 0);
  }
  else
  {
    v11 = (unsigned __int16)KeSelectInitialIdealProcessorForThread(v7, (__int64)&v33);
  }
  *(_DWORD *)(a1 + 196) = v11;
  v12 = (_QWORD *)(v7 + 48);
  *(_DWORD *)(a1 + 588) = v11;
  v13 = KiProcessorBlock[v11];
  if ( (_QWORD *)*v12 == v12 && (_UNKNOWN *)v7 != &KiInitialProcess )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&KiProcessListLock, &LockHandle);
    v24 = (_QWORD *)qword_140C426D8;
    v25 = (_QWORD *)(v7 + 848);
    if ( *(__int64 **)qword_140C426D8 != &KiProcessListHead )
    {
      goto LABEL_51;
    }
    *(_QWORD *)(v7 + 856) = qword_140C426D8;
    *v25 = &KiProcessListHead;
    *v24 = v25;
    qword_140C426D8 = v7 + 848;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)&KiProcessListHead, v22, v23);
  }
  *(_DWORD *)(a1 + 120) ^= (*(_DWORD *)(a1 + 120) ^ (*(_DWORD *)(v7 + 632) << 6)) & 0x100;
  v14 = *(unsigned __int8 *)(v7 + 641);
  v15 = *(_DWORD *)(a1 + 120);
  *(_BYTE *)(a1 + 651) = v14;
  v16 = (unsigned int)(KiCyclesPerClockQuantum * v14);
  if ( (v15 & 0x20) != 0 )
  {
    _interlockedbittestandreset((volatile signed __int32 *)(a1 + 120), 5u);
  }
  *(_QWORD *)(a1 + 32) = v16;
  KiAcquireKobjectLockSafe((volatile signed __int32 *)v7);
  v17 = *(_QWORD **)(v7 + 56);
  v18 = (_QWORD *)(a1 + 760);
  if ( (_QWORD *)*v17 != v12 )
  {
LABEL_51:
    __fastfail(3u);
  }
  *v18 = v12;
  *(_QWORD *)(a1 + 768) = v17;
  *v17 = v18;
  *(_QWORD *)(v7 + 56) = v18;
  _InterlockedAnd((volatile signed __int32 *)v7, 0xFFFFFF7F);
  if ( *(_DWORD *)(v7 + 888) )
  {
    KiFreezeSingleThread((__int64)KeGetCurrentPrcb(), a1, 0);
  }
  if ( (*(_DWORD *)(v7 + 632) & 8) != 0 )
  {
    KiFreezeSingleThread((__int64)KeGetCurrentPrcb(), a1, 1);
  }
  *(_QWORD *)(a1 + 104) = *(_QWORD *)(v7 + 880);
  if ( *(_QWORD *)(v7 + 880) )
  {
    _interlockedbittestandset((volatile signed __int32 *)a1, 0x12u);
  }
  KiUpdateSharedReadyQueueAffinityThread(v13, a1);
  if ( *(_QWORD *)(v7 + 1024) )
  {
    _interlockedbittestandset((volatile signed __int32 *)a1, 0x17u);
  }
  KiInitializeForegroundBoostThread(a1);
  if ( (*(_DWORD *)(a1 + 116) & 0x400) == 0 )
  {
    *(_DWORD *)(a1 + 952) = *(_DWORD *)(v7 + 68);
  }
  if ( dword_140D1D394 < (unsigned int)KiHgsPlusConfiguration )
  {
    *(_BYTE *)(a1 + 516) = dword_140D1D394;
    if ( dword_140D1D394 < (unsigned int)KiHgsPlusConfiguration )
    {
      *(_BYTE *)(a1 + 516) = dword_140D1D394;
    }
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v7 + 64));
  if ( (_DWORD)KiIrqlFlags )
  {
    v28 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu && CurrentIrql <= 0xFu && v28 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v30 = CurrentPrcb->SchedulerAssist;
      v31 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v32 = (v31 & v30[5]) == 0;
      v30[5] &= v31;
      if ( v32 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  if ( _bittest((const signed __int32 *)&xmmword_140D1EAD0, 0x1Bu) )
  {
    result = EtwTraceIdealProcessor(a1, 0x546u, -1, v11);
  }
  if ( _bittest((const signed __int32 *)&xmmword_140D1EAD0, 0x1Bu) )
  {
    result = EtwTraceIdealProcessor(a1, 0x547u, -1, v11);
  }
  _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 840), 8u);
  return result;
}
