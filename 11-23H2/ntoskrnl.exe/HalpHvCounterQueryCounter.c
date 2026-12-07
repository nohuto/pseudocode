/*
 * XREFs of HalpHvCounterQueryCounter
 * Callers:
 *     HalpHvTimerArm
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 HalpHvCounterQueryCounter()
{
  if ( HalpHvTimerApi )
  {
    return HalpHvTimerApi(0LL);
  }
  else
  {
    return __readmsr(0x40000020u);
  }
}
