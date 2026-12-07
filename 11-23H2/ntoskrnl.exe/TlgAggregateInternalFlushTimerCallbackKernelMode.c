/*
 * XREFs of ?TlgAggregateInternalFlushTimerCallbackKernelMode@@YAXPEAU_EX_TIMER@@PEAX@Z
 * Callers:
 *     TlgAggregateFlush
 * Callees:
 *     EnableFlushTimer
 *     ExQueueWorkItem
 */

void __fastcall TlgAggregateInternalFlushTimerCallbackKernelMode(PEX_TIMER Timer, volatile signed __int16 *Context)
{
  signed __int16 v2; // ax

  v2 = _InterlockedCompareExchange16(Context + 28, 1, 0);
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      EnableFlushTimer(Timer, 0x3A98u);
    }
  }
  else
  {
    ExQueueWorkItem((PWORK_QUEUE_ITEM)Context, DelayedWorkQueue);
  }
}
