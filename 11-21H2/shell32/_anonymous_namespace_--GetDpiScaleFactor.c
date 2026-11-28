/*
 * XREFs of _anonymous_namespace_::GetDpiScaleFactor @ 0x1800DA2E4
 * Callers:
 *     ?PaintMonitor@PaintBatch@@QEAAXAEBQEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z @ 0x1800D9E1C (-PaintMonitor@PaintBatch@@QEAAXAEBQEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

float __fastcall anonymous_namespace_::GetDpiScaleFactor(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+24h] [rbp-14h] BYREF

  v2 = 0;
  v3 = 0;
  if ( (int)GetDpiForMonitor(a1, 0LL, &v2, &v3) < 0 )
    return FLOAT_1_0;
  else
    return (float)v2 / 96.0;
}
