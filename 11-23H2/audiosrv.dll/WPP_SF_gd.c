/*
 * XREFs of WPP_SF_gd
 * Callers:
 *     ?OnSimpleVolumeChanged@CMonitor@@EEAAJMHPEBU_GUID@@@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_gd(__int64 a1, __int64 a2, __int64 a3, double a4, ...)
{
  double v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_bd59d04cb15c3bed485848ef4f6ee602_Traceguids,
           35LL,
           &v5,
           8LL,
           va,
           4LL,
           0LL);
}
