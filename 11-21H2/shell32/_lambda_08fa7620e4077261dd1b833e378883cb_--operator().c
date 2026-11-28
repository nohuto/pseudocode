/*
 * XREFs of _lambda_08fa7620e4077261dd1b833e378883cb_::operator() @ 0x1801333C8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08fa7620e4077261dd1b833e378883cb___::Run @ 0x180133AE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_08fa7620e4077261dd1b833e378883cb___--Run.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ @ 0x180052698 (-unconditional_release_ref@-$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ.c)
 *     ?FinishInitialize@Wallpaper2@@AEAAXXZ @ 0x1800526B0 (-FinishInitialize@Wallpaper2@@AEAAXXZ.c)
 *     ?get@?$weak_ref@VWallpaper2@@@winrt@@QEBA?AU?$com_ptr@VWallpaper2@@@2@XZ @ 0x180052D88 (-get@-$weak_ref@VWallpaper2@@@winrt@@QEBA-AU-$com_ptr@VWallpaper2@@@2@XZ.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18006FAFC (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800EC198 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_08fa7620e4077261dd1b833e378883cb_::operator()(__int64 *a1)
{
  Wallpaper2 *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  Wallpaper2 *v5[2]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v6[80]; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  winrt::weak_ref<Wallpaper2>::get(a1, v5);
  v1 = v5[0];
  if ( v5[0] )
  {
    DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v6, (__int64)"FinishInitialize");
    try
    {
      Wallpaper2::FinishInitialize(v1, v2, v3);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x307,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        v4);
      v1 = v5[0];
    }
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v6);
  }
  if ( v1 )
    winrt::com_ptr<Wallpaper2>::unconditional_release_ref((__int64 *)v5);
}
