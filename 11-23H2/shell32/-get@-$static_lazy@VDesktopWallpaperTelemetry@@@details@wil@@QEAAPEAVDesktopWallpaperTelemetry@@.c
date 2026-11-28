/*
 * XREFs of ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x18007BC64
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180083D14 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ @ 0x18009CAC0 (-InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x18050A628 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAA@XZ @ 0x1800E1910 (--1Completer@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     atexit @ 0x1800EFC54 (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<DesktopWallpaperTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`DesktopWallpaperTelemetry::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &`DesktopWallpaperTelemetry::Instance'::`2'::wrapper;
    v6 = &qword_180828630;
    qword_180828630 = (__int64)&DesktopWallpaperTelemetry::`vftable';
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<DesktopWallpaperTelemetry>::Completer::~Completer(&v4);
  }
  return v6;
}
