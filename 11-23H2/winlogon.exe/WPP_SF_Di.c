/*
 * XREFs of WPP_SF_Di
 * Callers:
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_Di(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
           164LL,
           &v5,
           4LL,
           va,
           8LL,
           0LL);
}
