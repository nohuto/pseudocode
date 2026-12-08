/*
 * XREFs of NtReleaseWorkerFactoryWorker
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceEnqueueWork
 *     ExpLeaveWorkerFactoryAwayMode
 *     ExpWorkerFactoryCheckCreate
 *     IopAllocateMiniCompletionPacket
 *     KeIsThreadRunning
 *     KiAcquireKobjectLockSafe
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiExitDispatcher
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KiWakeOtherQueueWaiters
 *     KiWakeQueueWaiter
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtReleaseWorkerFactoryWorker(HANDLE WorkerFactoryHandle)
{
  NTSTATUS result; // eax
  volatile __int64 *v2; // r8
  unsigned __int8 CurrentIrql; // dl
  __int64 v4; // r14
  _QWORD *v5; // rdx
  __int64 *v6; // rdx
  char v7; // bl
  __int64 v8; // rcx
  int v9; // eax
  NTSTATUS v10; // r12d
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // rdi
  __int64 v14; // rbx
  _BYTE *MiniCompletionPacket; // rdi
  __int64 v16; // rbx
  _QWORD *v17; // rsi
  unsigned __int8 v18; // r15
  struct _KPRCB *v19; // r14
  __int64 CurrentThread; // r13
  _DWORD *SchedulerAssist; // r10
  int v22; // r11d
  _DWORD *v23; // r8
  int v24; // edx
  _QWORD *v25; // rcx
  unsigned __int8 v26; // cl
  unsigned __int8 v27; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v29; // r9
  int v30; // eax
  bool v31; // zf
  char IsThreadRunning; // al
  signed __int32 v33[8]; // [rsp+0h] [rbp-68h] BYREF
  __int128 v34; // [rsp+30h] [rbp-38h] BYREF
  __int64 v35; // [rsp+40h] [rbp-28h]
  __int64 retaddr; // [rsp+78h] [rbp+10h]
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  v35 = 0LL;
  v34 = 0LL;
  Object = 0LL;
  result = ObReferenceObjectByHandle(
             WorkerFactoryHandle,
             1u,
             ExpWorkerFactoryObjectType,
             KeGetCurrentThread()->PreviousMode,
             &Object,
             0LL);
  if ( result < 0 )
  {
    return result;
  }
  v2 = (volatile __int64 *)*((_QWORD *)Object + 2);
  *((_QWORD *)&v34 + 1) = v2;
  *(_QWORD *)&v34 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  LODWORD(v4) = 4;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      v22 = 4;
    }
    else
    {
      v22 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v22;
  }
  LOBYTE(v35) = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v34, v2);
  }
  else
  {
    v5 = (_QWORD *)_InterlockedExchange64(v2, (__int64)&v34);
    if ( v5 )
    {
      KxWaitForLockOwnerShip((__int64)&v34, v5);
    }
  }
  v6 = (__int64 *)Object;
  v7 = 0;
  v8 = *((_QWORD *)Object + 2);
  if ( *(_BYTE *)(v8 + 33) )
  {
    v10 = STATUS_ABANDONED;
  }
  else
  {
    v9 = *(_DWORD *)(v8 + 24);
    if ( v9 == -1 )
    {
      v10 = STATUS_UNSUCCESSFUL;
    }
    else
    {
      v10 = 0;
      *(_DWORD *)(v8 + 24) = v9 + 1;
      v11 = v6[2];
      if ( !*(_BYTE *)(v11 + 32) )
      {
        *(_BYTE *)(v11 + 32) = 1;
        v7 = 1;
        if ( (v6[51] & 0x200) != 0 )
        {
          ExpLeaveWorkerFactoryAwayMode(v6);
        }
      }
    }
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 )
  {
    _m_prefetchw(&v34);
    v12 = v34;
    if ( !(_QWORD)v34 )
    {
      if ( (__int128 *)_InterlockedCompareExchange64(*((volatile signed __int64 **)&v34 + 1), 0LL, (signed __int64)&v34) == &v34 )
      {
        goto LABEL_14;
      }
      v12 = KxWaitForLockChainValid((__int64 *)&v34);
    }
    *(_QWORD *)&v34 = 0LL;
    v26 = BYTE8(v34);
    if ( ((v26 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v12 + 8), *((__int64 *)&v34 + 1))) & 4) != 0 )
    {
      _InterlockedOr(v33, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v12 + 8) >> 5) & 0x7F], 0LL));
    }
    goto LABEL_14;
  }
  KiReleaseQueuedSpinLockInstrumented((__int64 *)&v34, retaddr);
LABEL_14:
  v13 = (unsigned __int8)v35;
  if ( (_DWORD)KiIrqlFlags )
  {
    v27 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v27 <= 0xFu && (unsigned __int8)v35 <= 0xFu && v27 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v29 = CurrentPrcb->SchedulerAssist;
      v30 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v35 + 1));
      v31 = (v30 & v29[5]) == 0;
      v29[5] &= v30;
      if ( v31 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v13);
  if ( v7 )
  {
    v14 = *((_QWORD *)Object + 2);
    MiniCompletionPacket = *(_BYTE **)(v14 + 16);
    v16 = *(_QWORD *)(v14 + 8);
    if ( MiniCompletionPacket || (MiniCompletionPacket = IopAllocateMiniCompletionPacket(1, 0)) != 0LL )
    {
      *((_QWORD *)MiniCompletionPacket + 3) = 0LL;
      *((_QWORD *)MiniCompletionPacket + 4) = 0LL;
      *((_DWORD *)MiniCompletionPacket + 10) = 0;
      *((_QWORD *)MiniCompletionPacket + 6) = 0LL;
      v17 = (_QWORD *)(v16 + 8);
      v18 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v18 <= 0xFu )
      {
        v23 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v18 != 2 )
        {
          v4 = (-1LL << (v18 + 1)) & 4;
        }
        v23[5] |= v4;
      }
      v19 = KeGetCurrentPrcb();
      CurrentThread = (__int64)v19->CurrentThread;
      if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
      {
        IsThreadRunning = KeIsThreadRunning((__int64)v19->CurrentThread);
        EtwTraceEnqueueWork(CurrentThread, (__int64)MiniCompletionPacket, IsThreadRunning);
      }
      KiAcquireKobjectLockSafe((volatile signed __int32 *)v16);
      if ( (_QWORD *)*v17 == v17
        || *(_DWORD *)(v16 + 40) >= *(_DWORD *)(v16 + 44)
        || *(_QWORD *)(CurrentThread + 232) == v16 && *(_BYTE *)(CurrentThread + 643) == 15
        || !KiWakeQueueWaiter((__int64)v19, v16, (__int64)MiniCompletionPacket) )
      {
        v24 = *(_DWORD *)(v16 + 4);
        *(_DWORD *)(v16 + 4) = v24 + 1;
        v25 = *(_QWORD **)(v16 + 32);
        if ( *v25 != v16 + 24 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)MiniCompletionPacket = v16 + 24;
        *((_QWORD *)MiniCompletionPacket + 1) = v25;
        *v25 = MiniCompletionPacket;
        *(_QWORD *)(v16 + 32) = MiniCompletionPacket;
        if ( !v24 && (_QWORD *)*v17 != v17 )
        {
          KiWakeOtherQueueWaiters((__int64)v19, v16);
        }
      }
      else
      {
        *(_QWORD *)MiniCompletionPacket = 0LL;
      }
      _InterlockedAnd((volatile signed __int32 *)v16, 0xFFFFFF7F);
      KiExitDispatcher((__int64)v19, 0, (_PROCESSOR_NUMBER)1, 0, v18);
    }
    ExpWorkerFactoryCheckCreate((__int64 *)Object, 0LL, 0);
  }
  ObfDereferenceObjectWithTag(Object, 'tlfD');
  return v10;
}
