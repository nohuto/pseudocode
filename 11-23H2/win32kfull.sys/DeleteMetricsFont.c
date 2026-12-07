/*
 * XREFs of DeleteMetricsFont
 * Callers:
 *     ?ClearDPISERVERINFO@@YAXPEAUtagDPISERVERINFO@@@Z
 *     ?EnsureServerInfoForDpi@@YAXPEAUtagDPISERVERINFO@@H@Z
 *     GetScaledLogFontForDpi
 *     GetWindowNCMetricsForDpi
 *     InvalidateKMDpiMetricsCacheDPIMETRICS
 * Callees:
 *     GreMarkDeletableFont
 */

__int64 __fastcall DeleteMetricsFont(struct HLFONT__ *a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    GreMarkDeletableFont(a1);
    return GreDeleteObject((__int64)a1);
  }
  return result;
}
