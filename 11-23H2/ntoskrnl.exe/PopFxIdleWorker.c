/*
 * XREFs of PopFxIdleWorker
 * Callers:
 *     PopFxComponentWork
 *     PopFxIdleComponent
 * Callees:
 *     _guard_dispatch_icall
 *     KeAcquireSpinLockRaiseToDpc
 *     KeResetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopFxAddLogEntry
 *     PopFxIdleWorkerTail
 */

__int64 __fastcall PopFxIdleWorker(__int64 *BugCheckParameter2, unsigned int a2, void *a3)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // rdi
  char v8; // bp
  void (__fastcall *v9)(__int64, _QWORD); // rax
  __int64 result; // rax
  struct _KPRCB *v11; // r9
  _DWORD *v12; // r8
  bool v13; // zf
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8

  v6 = *(_QWORD *)(BugCheckParameter2[104] + 8LL * a2);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 128));
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 88), 0x40000000, 0x80000000) == 0x80000000 )
  {
    KeResetEvent((PRKEVENT)(v6 + 104));
    *(_DWORD *)(v6 + 136) = 2;
    v8 = 0;
    v9 = (void (__fastcall *)(__int64, _QWORD))BugCheckParameter2[15];
    if ( v9 )
    {
      v9(BugCheckParameter2[24], a2);
      if ( _InterlockedDecrement((volatile signed __int32 *)(v6 + 136)) )
      {
        PopFxAddLogEntry(BugCheckParameter2[6], a2, 13, 0LL);
LABEL_5:
        result = KxReleaseSpinLock((volatile signed __int64 *)(v6 + 128));
        if ( (_DWORD)KiIrqlFlags )
        {
          result = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && (unsigned __int8)result <= 0xFu
            && (unsigned __int8)v7 <= 0xFu
            && (unsigned __int8)result >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            result = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v13 = ((unsigned int)result & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= result;
            if ( v13 )
            {
              result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        __writecr8(v7);
        if ( v8 )
        {
          return PopFxIdleWorkerTail((ULONG_PTR)BugCheckParameter2, a2, a3);
        }
        return result;
      }
    }
    else
    {
      _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 136), 0xFFFFFFFE);
    }
    v8 = 1;
    goto LABEL_5;
  }
  result = KxReleaseSpinLock((volatile signed __int64 *)(v6 + 128));
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && (unsigned __int8)v7 <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      v11 = KeGetCurrentPrcb();
      v12 = v11->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
      v13 = ((unsigned int)result & v12[5]) == 0;
      v12[5] &= result;
      if ( v13 )
      {
        result = KiRemoveSystemWorkPriorityKick(v11);
      }
    }
  }
  __writecr8(v7);
  return result;
}
