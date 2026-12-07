/*
 * XREFs of IoSetIoCompletionEx2
 * Callers:
 *     IopXxxControlFile
 *     IoSetIoCompletion
 *     NtLockFile
 *     NtSetIoCompletion
 * Callees:
 *     EtwTraceEnqueueWork
 *     IopAllocateMiniCompletionPacket
 *     KeIsThreadRunning
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiWakeOtherQueueWaiters
 *     KiWakeQueueWaiter
 */

__int64 __fastcall IoSetIoCompletionEx2(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, char a6, _BYTE *a7)
{
  _BYTE *MiniCompletionPacket; // rbx
  _QWORD *v12; // rbp
  char CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // r15
  __int64 CurrentThread; // r13
  unsigned int v16; // esi
  _DWORD *SchedulerAssist; // r8
  __int64 v19; // r9
  int v20; // edx
  _QWORD *v21; // rcx
  char IsThreadRunning; // al

  MiniCompletionPacket = a7;
  if ( a7 || (MiniCompletionPacket = IopAllocateMiniCompletionPacket(1, a6)) != 0LL )
  {
    *((_QWORD *)MiniCompletionPacket + 4) = a3;
    v12 = (_QWORD *)(a1 + 8);
    *((_QWORD *)MiniCompletionPacket + 6) = a5;
    *((_QWORD *)MiniCompletionPacket + 3) = a2;
    *((_DWORD *)MiniCompletionPacket + 10) = a4;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v19) = 4;
      }
      else
      {
        v19 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v19;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    CurrentThread = (__int64)CurrentPrcb->CurrentThread;
    if ( (DWORD1(PerfGlobalGroupMask) & 0x1000000) != 0 )
    {
      IsThreadRunning = KeIsThreadRunning((__int64)CurrentPrcb->CurrentThread);
      EtwTraceEnqueueWork(CurrentThread, (__int64)MiniCompletionPacket, IsThreadRunning);
    }
    KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
    v16 = 0;
    if ( (_QWORD *)*v12 == v12
      || *(_DWORD *)(a1 + 40) >= *(_DWORD *)(a1 + 44)
      || *(_QWORD *)(CurrentThread + 232) == a1 && *(_BYTE *)(CurrentThread + 643) == 15
      || !KiWakeQueueWaiter((__int64)CurrentPrcb, a1, (__int64)MiniCompletionPacket) )
    {
      v20 = *(_DWORD *)(a1 + 4);
      *(_DWORD *)(a1 + 4) = v20 + 1;
      v21 = *(_QWORD **)(a1 + 32);
      if ( *v21 != a1 + 24 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)MiniCompletionPacket = a1 + 24;
      *((_QWORD *)MiniCompletionPacket + 1) = v21;
      *v21 = MiniCompletionPacket;
      *(_QWORD *)(a1 + 32) = MiniCompletionPacket;
      if ( !v20 && (_QWORD *)*v12 != v12 )
      {
        KiWakeOtherQueueWaiters((__int64)CurrentPrcb, a1);
      }
    }
    else
    {
      *(_QWORD *)MiniCompletionPacket = 0LL;
    }
    _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
    KiExitDispatcher((_DWORD)CurrentPrcb, 0, 1, 0, CurrentIrql);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v16;
}
