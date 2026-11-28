/*
 * XREFs of _lambda_eb13408f466982240745283abb622ce8_::operator() @ 0x18006E20C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eb13408f466982240745283abb622ce8___::Run @ 0x180070490 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eb13408f466982240745283abb622ce8___--Run.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x18006B728 (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18006FAFC (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_eb13408f466982240745283abb622ce8_::operator()(PaintBatch **a1)
{
  const char *v2; // r9
  _BYTE v3[32]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v4[24]; // [rsp+40h] [rbp-48h] BYREF
  int v5; // [rsp+58h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread(v3, "ProcessBatch");
  try
  {
    PaintBatch::ProcessBatch(*a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x117,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v2);
  }
  if ( v5 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v4);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v3);
}
