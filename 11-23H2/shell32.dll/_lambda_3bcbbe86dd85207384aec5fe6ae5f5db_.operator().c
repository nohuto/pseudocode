/*
 * XREFs of _lambda_3bcbbe86dd85207384aec5fe6ae5f5db_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3bcbbe86dd85207384aec5fe6ae5f5db___::Run
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?get@?$weak_ref@VWallpaper2@@@winrt@@QEBA@XZ
 *     ?RecreateDevice@Wallpaper2@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_3bcbbe86dd85207384aec5fe6ae5f5db_::operator()(__int64 *a1)
{
  HWND *v1; // rbx
  const char *v2; // r9
  Wallpaper2 *v3[2]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v4[80]; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  winrt::weak_ref<Wallpaper2>::get(a1, v3);
  v1 = (HWND *)v3[0];
  if ( v3[0] )
  {
    DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v4, (__int64)"Recreate");
    try
    {
      Wallpaper2::RecreateDevice(v1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x3FB,
        (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        v2);
      v1 = (HWND *)v3[0];
    }
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v4);
  }
  if ( v1 )
  {
    winrt::com_ptr<Wallpaper2>::unconditional_release_ref((volatile __int64 **)v3);
  }
}
