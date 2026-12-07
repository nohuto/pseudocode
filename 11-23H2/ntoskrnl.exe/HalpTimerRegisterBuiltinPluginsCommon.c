/*
 * XREFs of HalpTimerRegisterBuiltinPluginsCommon
 * Callers:
 *     HalpInitializeTimers
 *     HalpTimerInitializeEarlyStallSource
 * Callees:
 *     HalpHvDiscover
 *     HalpTimerRegisterBuiltinPlugins
 *     HalpWdatDiscover
 */

__int64 __fastcall HalpTimerRegisterBuiltinPluginsCommon(int a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = HalpTimerRegisterBuiltinPlugins(a1);
  if ( (int)result >= 0 && a1 == 1 )
  {
    result = HalpHvDiscover(v3);
    if ( (int)result >= 0 )
    {
      return HalpWdatDiscover();
    }
  }
  return result;
}
