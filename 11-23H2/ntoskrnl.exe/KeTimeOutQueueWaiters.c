/*
 * XREFs of KeTimeOutQueueWaiters
 * Callers:
 *     ExpWorkerFactoryManagerThread
 *     ExpWorkQueueManagerThread
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiTryUnwaitThread
 */

__int64 __fastcall KeTimeOutQueueWaiters(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  unsigned int v4; // ebp
  volatile CCHAR v6; // cl
  unsigned __int64 v7; // rbx
  unsigned __int8 CurrentIrql; // r14
  _QWORD *v9; // rdi
  __int64 v10; // rdx
  __int64 v12; // rax
  _DWORD *SchedulerAssist; // r9
  __int64 v14; // rax

  v4 = 0;
  v6 = KeNumberProcessorsGroup0[1];
  v7 = (unsigned __int64)((a2 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> v6;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v14) = 4;
    if ( CurrentIrql != 2 )
    {
      v14 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v14;
  }
  KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
  v9 = *(_QWORD **)(a1 + 16);
  while ( v9 != (_QWORD *)(a1 + 8) && v4 < a3 )
  {
    v10 = (__int64)v9;
    v9 = (_QWORD *)v9[1];
    if ( *(_BYTE *)(v10 + 16) == 3 )
    {
      if ( SharedUserData.TickCount.LowPart - *(_DWORD *)(*(_QWORD *)(v10 + 24) + 436LL) < (unsigned int)v7 )
      {
        break;
      }
      v12 = *(_QWORD *)v10;
      if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10 || *v9 != v10 )
      {
        __fastfail(3u);
      }
      *v9 = v12;
      *(_QWORD *)(v12 + 8) = v9;
      if ( (unsigned __int8)KiTryUnwaitThread((__int64)KeGetCurrentPrcb(), v10, 258LL, 0LL) )
      {
        ++v4;
      }
    }
  }
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  KiExitDispatcher((__int64)KeGetCurrentPrcb(), 0, (_PROCESSOR_NUMBER)1, 0, CurrentIrql);
  return v4;
}
