/*
 * XREFs of _lambda_075660a63cf684b5fb6f180c11728ebc_::operator() @ 0x1801332EC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_075660a63cf684b5fb6f180c11728ebc___::Run @ 0x180133AC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_075660a63cf684b5fb6f180c11728ebc___--Run.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ @ 0x180052698 (-unconditional_release_ref@-$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ.c)
 *     ?get@?$weak_ref@VWallpaper2@@@winrt@@QEBA?AU?$com_ptr@VWallpaper2@@@2@XZ @ 0x180052D88 (-get@-$weak_ref@VWallpaper2@@@winrt@@QEBA-AU-$com_ptr@VWallpaper2@@@2@XZ.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18006FAFC (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800EC198 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?RecreateDevice@Wallpaper2@@AEAAXXZ @ 0x18056D1B0 (-RecreateDevice@Wallpaper2@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_075660a63cf684b5fb6f180c11728ebc_::operator()(__int64 *a1)
{
  Wallpaper2 *v1; // rbx
  const char *v2; // r9
  Wallpaper2 *v3[2]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v4[80]; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  winrt::weak_ref<Wallpaper2>::get(a1, v3);
  v1 = v3[0];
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
        (void *)0x379,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        v2);
      v1 = v3[0];
    }
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v4);
  }
  if ( v1 )
    winrt::com_ptr<Wallpaper2>::unconditional_release_ref((__int64 *)v3);
}
