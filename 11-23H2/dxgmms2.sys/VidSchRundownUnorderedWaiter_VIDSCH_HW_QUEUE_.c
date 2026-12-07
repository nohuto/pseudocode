/*
 * XREFs of ??$VidSchRundownUnorderedWaiter@UVIDSCH_HW_QUEUE@@@@YAJPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 * Callers:
 *     VidSchFlushHwQueue
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchiRundownUnorderedWaiterHwQueue@@YAXPEAVHwQueueStagingList@@PEAUVIDSCH_HW_QUEUE@@@Z
 */

__int64 __fastcall VidSchRundownUnorderedWaiter<VIDSCH_HW_QUEUE>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER Interval)
{
  __int64 v7; // r8
  _QWORD v9[2]; // [rsp+20h] [rbp-40h] BYREF
  char v10; // [rsp+30h] [rbp-30h]
  _QWORD v11[4]; // [rsp+38h] [rbp-28h] BYREF
  __int16 v12; // [rsp+58h] [rbp-8h]

  if ( *(_DWORD *)(a1 + 156) )
  {
    Interval.QuadPart = -1000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
    if ( *(_DWORD *)(a1 + 156) )
    {
      v12 = 0;
      v11[0] = a2 + 1728;
      AcquireSpinLock::Acquire((Acquire *)v11);
      v10 = 0;
      v9[1] = v9;
      v9[0] = v9;
      VidSchiRundownUnorderedWaiterHwQueue((struct HwQueueStagingList *)v9, (struct VIDSCH_HW_QUEUE *)a1, v7);
      HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)v9);
      AcquireSpinLock::Release((AcquireSpinLock *)v11);
    }
  }
  return 0LL;
}
