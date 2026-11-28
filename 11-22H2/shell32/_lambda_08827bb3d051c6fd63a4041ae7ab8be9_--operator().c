/*
 * XREFs of _lambda_08827bb3d051c6fd63a4041ae7ab8be9_::operator() @ 0x18014EB20
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9___::Run @ 0x180150790 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9___--Run.c)
 * Callees:
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x180081F7C (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180082508 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180082BF8 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_08827bb3d051c6fd63a4041ae7ab8be9_::operator()(PaintBatch **a1)
{
  const char *v2; // r9
  _BYTE v3[80]; // [rsp+20h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v3, (__int64)"ProcessBatch");
  try
  {
    PaintBatch::ProcessBatch(*a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x147,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v2);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v3);
}
