/*
 * XREFs of PoFxCompleteIdleCondition
 * Callers:
 *     DifPoFxCompleteIdleConditionWrapper
 *     HalpInterruptPowerComponentIdleCallback
 *     HalpTimerPowerComponentIdleCallback
 * Callees:
 *     PopFxAddLogEntry
 *     PopFxBugCheck
 *     PopFxIdleWorkerTail
 */

void PoFxCompleteIdleCondition(POHANDLE Handle, ULONG Component)
{
  int v4; // eax

  v4 = _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)Handle + 104) + 8LL * Component) + 136LL));
  if ( v4 )
  {
    if ( v4 < 0 )
    {
      PopFxBugCheck(0x613uLL, (ULONG_PTR)Handle, Component, 2uLL);
    }
  }
  else
  {
    PopFxAddLogEntry(*((_QWORD *)Handle + 6), Component, 13, 1LL);
    PopFxIdleWorkerTail((ULONG_PTR)Handle, Component, 0LL);
  }
}
