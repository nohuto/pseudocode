/*
 * XREFs of PopEnforceDeepSleep
 * Callers:
 *     PopEnforceResiliencyScenarios
 * Callees:
 *     KeSetMaxDynamicTickDuration
 *     PopDeepSleepClearDisengageReason
 *     PopDeepSleepEnabled
 *     PopDeepSleepSetDisengageReason
 */

char PopEnforceDeepSleep()
{
  char result; // al
  int v1; // ecx
  char v2; // r8

  _InterlockedCompareExchange64(&PopMaxDynamicTickDurationOriginalValue, KiMaxDynamicTickDuration, 0LL);
  result = PopDeepSleepEnabled();
  if ( result && PopPdcIdleResiliency )
  {
    v2 = 1;
  }
  if ( v1 )
  {
    if ( !v2 )
    {
      if ( !PopDeepSleepEnforced )
      {
        KeSetMaxDynamicTickDuration((unsigned int)(10000000 * v1));
        PopDeepSleepEnforced = 1;
        PopDeepSleepClearDisengageReason(0);
        return PopDeepSleepClearDisengageReason(1);
      }
      return result;
    }
  }
  else if ( !v2 )
  {
    return result;
  }
  if ( PopDeepSleepEnforced )
  {
    KeSetMaxDynamicTickDuration(PopMaxDynamicTickDurationOriginalValue);
    PopDeepSleepEnforced = 0;
    result = PopDeepSleepSetDisengageReason(0);
    if ( !byte_140C3DAB4 )
    {
      return PopDeepSleepSetDisengageReason(1);
    }
  }
  return result;
}
