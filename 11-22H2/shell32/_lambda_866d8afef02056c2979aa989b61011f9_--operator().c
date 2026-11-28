/*
 * XREFs of _lambda_866d8afef02056c2979aa989b61011f9_::operator() @ 0x18014EDF8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_866d8afef02056c2979aa989b61011f9___::Run @ 0x1801507F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_866d8afef02056c2979aa989b61011f9___--Run.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180082508 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180082BF8 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?get@?$weak_ref@VWallpaper2@@@winrt@@QEBA@XZ @ 0x1800C0EC4 (-get@-$weak_ref@VWallpaper2@@@winrt@@QEBA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ @ 0x1800C2AEC (-unconditional_release_ref@-$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ.c)
 *     ?FinishInitialize@Wallpaper2@@AEAAXXZ @ 0x1800C2D70 (-FinishInitialize@Wallpaper2@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_866d8afef02056c2979aa989b61011f9_::operator()(__int64 *a1)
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
    DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v4, (__int64)"FinishInitialize");
    try
    {
      Wallpaper2::FinishInitialize(v1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x375,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        v2);
      v1 = v3[0];
    }
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v4);
  }
  if ( v1 )
    winrt::com_ptr<Wallpaper2>::unconditional_release_ref((__int64 *)v3);
}
