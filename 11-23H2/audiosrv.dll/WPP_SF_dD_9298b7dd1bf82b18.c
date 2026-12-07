/*
 * XREFs of WPP_SF_dD
 * Callers:
 *     ?Initialize@CaptureMonitor@CMonitorManager@@QEAAJXZ
 * Callees:
 *     <none>
 */

__int64 WPP_SF_dD(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids,
           89LL,
           &v5,
           4LL,
           va,
           4LL,
           0LL);
}
