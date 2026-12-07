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
  __int64 v2; // r9
  volatile __int64 *v3; // r8
  unsigned __int8 CurrentIrql; // dl
  __int64 v5; // r14
  _QWORD *v6; // rdx
  __int64 *v7; // rdx
  char v8; // bl
  __int64 v9; // rcx
  int v10; // eax
  NTSTATUS v11; // r12d
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rdi
  __int64 v15; // rbx
  _BYTE *MiniCompletionPacket; // rdi
  __int64 v17; // rbx
  _QWORD *v18; // rsi
  unsigned __int8 v19; // r15
  struct _KPRCB *v20; // r14
  __int64 CurrentThread; // r13
  __int64 v22; // r9
  _DWORD *SchedulerAssist; // r10
  __int64 v24; // r11
  _DWORD *v25; // r8
  int v26; // edx
  _QWORD *v27; // rcx
  unsigned __int8 v28; // cl
  unsigned __int8 v29; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v31; // r9
  int v32; // eax
  bool v33; // zf
  char IsThreadRunning; // al
  signed __int32 v35[8]; // [rsp+0h] [rbp-68h] BYREF
  __int128 v36; // [rsp+30h] [rbp-38h] BYREF
  __int64 v37; // [rsp+40h] [rbp-28h]
  __int64 retaddr; // [rsp+78h] [rbp+10h]
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  v37 = 0LL;
  v36 = 0LL;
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
  v3 = (volatile __int64 *)*((_QWORD *)Object + 2);
  *((_QWORD *)&v36 + 1) = v3;
  *(_QWORD *)&v36 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  LODWORD(v5) = 4;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v24) = 4;
    }
    else
    {
      v24 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    v2 = (unsigned int)v24 | SchedulerAssist[5];
    SchedulerAssist[5] = v2;
  }
  LOBYTE(v37) = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v36, v3);
  }
  else
  {
    v6 = (_QWORD *)_InterlockedExchange64(v3, (__int64)&v36);
    if ( v6 )
    {
      KxWaitForLockOwnerShip((__int64)&v36, v6);
    }
  }
  v7 = (__int64 *)Object;
  v8 = 0;
  v9 = *((_QWORD *)Object + 2);
  if ( *(_BYTE *)(v9 + 33) )
  {
    v11 = STATUS_ABANDONED;
  }
  else
  {
    v10 = *(_DWORD *)(v9 + 24);
    if ( v10 == -1 )
    {
      v11 = STATUS_UNSUCCESSFUL;
    }
    else
    {
      v11 = 0;
      *(_DWORD *)(v9 + 24) = v10 + 1;
      v12 = v7[2];
      if ( !*(_BYTE *)(v12 + 32) )
      {
        *(_BYTE *)(v12 + 32) = 1;
        v8 = 1;
        if ( (v7[51] & 0x200) != 0 )
        {
          ExpLeaveWorkerFactoryAwayMode(v7);
        }
      }
    }
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 )
  {
    _m_prefetchw(&v36);
    v13 = v36;
    if ( !(_QWORD)v36 )
    {
      if ( (__int128 *)_InterlockedCompareExchange64(*((volatile signed __int64 **)&v36 + 1), 0LL, (signed __int64)&v36) == &v36 )
      {
        goto LABEL_14;
      }
      v13 = KxWaitForLockChainValid((__int64 *)&v36);
    }
    *(_QWORD *)&v36 = 0LL;
    v28 = BYTE8(v36);
    if ( ((v28 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v13 + 8), *((__int64 *)&v36 + 1))) & 4) != 0 )
    {
      _InterlockedOr(v35, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v13 + 8) >> 5) & 0x7F], 0LL));
    }
    goto LABEL_14;
  }
  KiReleaseQueuedSpinLockInstrumented((__int64 *)&v36, retaddr, (__int64)v3, v2);
LABEL_14:
  v14 = (unsigned __int8)v37;
  if ( (_DWORD)KiIrqlFlags )
  {
    v29 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && (unsigned __int8)v37 <= 0xFu && v29 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v31 = CurrentPrcb->SchedulerAssist;
      v32 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v37 + 1));
      v33 = (v32 & v31[5]) == 0;
      v31[5] &= v32;
      if ( v33 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v14);
  if ( v8 )
  {
    v15 = *((_QWORD *)Object + 2);
    MiniCompletionPacket = *(_BYTE **)(v15 + 16);
    v17 = *(_QWORD *)(v15 + 8);
    if ( MiniCompletionPacket || (MiniCompletionPacket = IopAllocateMiniCompletionPacket(1, 0)) != 0LL )
    {
      *((_QWORD *)MiniCompletionPacket + 3) = 0LL;
      *((_QWORD *)MiniCompletionPacket + 4) = 0LL;
      *((_DWORD *)MiniCompletionPacket + 10) = 0;
      *((_QWORD *)MiniCompletionPacket + 6) = 0LL;
      v18 = (_QWORD *)(v17 + 8);
      v19 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v19 <= 0xFu )
      {
        v25 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v19 != 2 )
        {
          v5 = (-1LL << (v19 + 1)) & 4;
        }
        v25[5] |= v5;
      }
      v20 = KeGetCurrentPrcb();
      CurrentThread = (__int64)v20->CurrentThread;
      if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
      {
        IsThreadRunning = KeIsThreadRunning((__int64)v20->CurrentThread);
        EtwTraceEnqueueWork(CurrentThread, (__int64)MiniCompletionPacket, IsThreadRunning);
      }
      KiAcquireKobjectLockSafe((volatile signed __int32 *)v17);
      if ( (_QWORD *)*v18 == v18
        || *(_DWORD *)(v17 + 40) >= *(_DWORD *)(v17 + 44)
        || *(_QWORD *)(CurrentThread + 232) == v17 && *(_BYTE *)(CurrentThread + 643) == 15
        || !KiWakeQueueWaiter((__int64)v20, v17, (__int64)MiniCompletionPacket) )
      {
        v26 = *(_DWORD *)(v17 + 4);
        *(_DWORD *)(v17 + 4) = v26 + 1;
        v27 = *(_QWORD **)(v17 + 32);
        if ( *v27 != v17 + 24 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)MiniCompletionPacket = v17 + 24;
        *((_QWORD *)MiniCompletionPacket + 1) = v27;
        *v27 = MiniCompletionPacket;
        *(_QWORD *)(v17 + 32) = MiniCompletionPacket;
        if ( !v26 && (_QWORD *)*v18 != v18 )
        {
          KiWakeOtherQueueWaiters((__int64)v20, v17);
        }
      }
      else
      {
        *(_QWORD *)MiniCompletionPacket = 0LL;
      }
      _InterlockedAnd((volatile signed __int32 *)v17, 0xFFFFFF7F);
      KiExitDispatcher((__int64)v20, 0, (_PROCESSOR_NUMBER)1, 0, v19);
    }
    ExpWorkerFactoryCheckCreate((__int64 *)Object, 0LL, 0LL, v22);
  }
  ObfDereferenceObjectWithTag(Object, 'tlfD');
  return v11;
}
