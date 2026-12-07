/*
 * XREFs of GetDPIMETRICSForDpiUnsafe
 * Callers:
 *     GetDPIMETRICSForDpi
 *     GetScaledLogFontForDpi
 *     GetWindowNCMetricsForDpi
 * Callees:
 *     ?EnsureKMDpiMetricsCacheNode@@YAPEAUtagDpiKMMetricsCacheNode@@H@Z
 *     ?RefreshDpiKMMetricsCacheNode@@YAXPEAUtagDpiKMMetricsCacheNode@@@Z
 */

struct HOBJ__ **__fastcall GetDPIMETRICSForDpiUnsafe(int a1)
{
  struct HOBJ__ **result; // rax
  struct HOBJ__ **v2; // rbx

  if ( a1 == *(unsigned __int16 *)(gpsi + 6998LL) )
  {
    return (struct HOBJ__ **)GetSessionDpiMetrics();
  }
  if ( a1 == 96 )
  {
    return (struct HOBJ__ **)Get96DpiMetrics();
  }
  result = (struct HOBJ__ **)EnsureKMDpiMetricsCacheNode(a1);
  v2 = result;
  if ( result )
  {
    RefreshDpiKMMetricsCacheNode(result);
    return v2 + 2;
  }
  return result;
}
