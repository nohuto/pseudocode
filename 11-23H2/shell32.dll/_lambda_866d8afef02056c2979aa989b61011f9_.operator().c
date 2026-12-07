/*
 * XREFs of _lambda_866d8afef02056c2979aa989b61011f9_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_866d8afef02056c2979aa989b61011f9___::Run
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?FinishInitialize@Wallpaper2@@AEAAXXZ
 *     ?get@?$weak_ref@VWallpaper2@@@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_866d8afef02056c2979aa989b61011f9_::operator()(__int64 *a1)
{
  Wallpaper2 *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // r8
  int *v4; // r9
  const char *v5; // r9
  Wallpaper2 *v6[2]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v7[80]; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  winrt::weak_ref<Wallpaper2>::get(a1, v6);
  v1 = v6[0];
  if ( v6[0] )
  {
    DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v7, (__int64)"FinishInitialize");
    try
    {
      Wallpaper2::FinishInitialize(v1, v2, v3, v4);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x375,
        (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        v5);
      v1 = v6[0];
    }
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v7);
  }
  if ( v1 )
  {
    winrt::com_ptr<Wallpaper2>::unconditional_release_ref((volatile __int64 **)v6);
  }
}
