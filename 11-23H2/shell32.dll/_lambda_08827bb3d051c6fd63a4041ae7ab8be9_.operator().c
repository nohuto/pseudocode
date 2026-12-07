/*
 * XREFs of _lambda_08827bb3d051c6fd63a4041ae7ab8be9_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9___::Run
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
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
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v2);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v3);
}
