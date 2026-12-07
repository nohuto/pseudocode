/*
 * XREFs of ??$VidSchRundownUnorderedWaiter@U_VIDSCH_CONTEXT@@@@YAJPEAU_VIDSCH_CONTEXT@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 * Callers:
 *     VidSchFlushContext
 * Callees:
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?ProcessHwQueues@HwQueueStagingList@@QEAAXXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     VidSchiRundownUnorderedWaiterContext
 */

__int64 __fastcall VidSchRundownUnorderedWaiter<_VIDSCH_CONTEXT>(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        LARGE_INTEGER Interval)
{
  unsigned int v5; // ebx
  __int64 v9; // r8
  _QWORD v10[2]; // [rsp+20h] [rbp-40h] BYREF
  char v11; // [rsp+30h] [rbp-30h]
  _QWORD v12[4]; // [rsp+38h] [rbp-28h] BYREF
  __int16 v13; // [rsp+58h] [rbp-8h]

  v5 = 0;
  if ( a3 != 5 && *(_DWORD *)(a1 + 796) )
  {
    if ( a3 < 8 )
    {
      return (unsigned int)-2147483631;
    }
    else
    {
      Interval.QuadPart = -1000000LL;
      KeDelayExecutionThread(0, 0, &Interval);
      if ( *(_DWORD *)(a1 + 796) )
      {
        v13 = 0;
        v12[0] = a2 + 1728;
        AcquireSpinLock::Acquire((Acquire *)v12);
        v11 = 0;
        v10[1] = v10;
        v10[0] = v10;
        VidSchiRundownUnorderedWaiterContext((struct HwQueueStagingList *)v10, a1, v9);
        if ( !v11 )
        {
          HwQueueStagingList::ProcessHwQueues((HwQueueStagingList *)v10);
        }
        AcquireSpinLock::Release((AcquireSpinLock *)v12);
      }
    }
  }
  return v5;
}
