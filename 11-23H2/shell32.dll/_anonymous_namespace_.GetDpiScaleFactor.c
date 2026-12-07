/*
 * XREFs of _anonymous_namespace_::GetDpiScaleFactor
 * Callers:
 *     ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z
 * Callees:
 *     __security_check_cookie
 */

float __fastcall anonymous_namespace_::GetDpiScaleFactor(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+24h] [rbp-14h] BYREF

  v2 = 0;
  v3 = 0;
  if ( (int)GetDpiForMonitor(a1, 0LL, (__int64)&v2, (__int64)&v3) < 0 )
  {
    return FLOAT_1_0;
  }
  else
  {
    return (float)v2 / 96.0;
  }
}
