/*
 * XREFs of HvlGetReferenceTime
 * Callers:
 *     HvlGetPpmStatsForProcessor
 *     PpmCheckSnapAllDeliveredPerformance
 *     PpmHvSnapPerformanceAccumulation
 * Callees:
 *     HvlGetReferenceTimeUsingTscPage
 *     HvlpGetRegister64
 */

__int64 __fastcall HvlGetReferenceTime(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( (HvlEnlightenments & 0x100) != 0 )
  {
    return HvlGetReferenceTimeUsingTscPage(0LL, a2);
  }
  HvlpGetRegister64(589828, &v3);
  return v3;
}
