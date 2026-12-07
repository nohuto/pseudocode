/*
 * XREFs of NtUserScaleSystemMetricForDPIWithoutCache
 * Callers:
 *     <none>
 * Callees:
 *     _ScaleSystemMetricForDPIWithoutCache
 */

ULONG_PTR NtUserScaleSystemMetricForDPIWithoutCache(ULONG Metric, ULONG ToDpi)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  EnterCrit(0LL, 0LL);
  v4 = ScaleSystemMetricForDPIWithoutCache(Metric, ToDpi);
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v4;
}
