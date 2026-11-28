/*
 * XREFs of ?get@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizationTelemetry@@P6AXXZ@Z @ 0x1800D38D0
 * Callers:
 *     ?IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z @ 0x1800D38AC (-IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z.c)
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18060FC50 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ @ 0x1806111F8 (-TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAA@XZ @ 0x1800D3978 (--1Completer@-$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     atexit @ 0x1800EF66C (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`DesktopPersonalizationTelemetry::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &`DesktopPersonalizationTelemetry::Instance'::`2'::wrapper;
    v6 = &qword_1808295B8;
    qword_1808295B8 = (__int64)&DesktopPersonalizationTelemetry::`vftable';
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<DesktopPersonalizationTelemetry>::Completer::~Completer(&v4);
  }
  return v6;
}
