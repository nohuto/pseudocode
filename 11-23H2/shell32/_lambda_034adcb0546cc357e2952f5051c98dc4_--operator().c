/*
 * XREFs of _lambda_034adcb0546cc357e2952f5051c98dc4_::operator() @ 0x18014F254
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_034adcb0546cc357e2952f5051c98dc4___::Run @ 0x180150F80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_034adcb0546cc357e2952f5051c98dc4___--Run.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18007B8E0 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18007BFC8 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?get@?$weak_ref@VWallpaper2@@@winrt@@QEBA@XZ @ 0x1800C0794 (-get@-$weak_ref@VWallpaper2@@@winrt@@QEBA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ @ 0x1800C23BC (-unconditional_release_ref@-$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?HandleCompositionCapabilitiesChanged@Wallpaper2@@AEAAXXZ @ 0x1805FF6D8 (-HandleCompositionCapabilitiesChanged@Wallpaper2@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_034adcb0546cc357e2952f5051c98dc4_::operator()(__int64 *a1)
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
    DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v4, (__int64)"HandleCompositionCapabilitiesChanged");
    try
    {
      Wallpaper2::HandleCompositionCapabilitiesChanged(v1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x425,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        v2);
      v1 = v3[0];
    }
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v4);
  }
  if ( v1 )
    winrt::com_ptr<Wallpaper2>::unconditional_release_ref((__int64 *)v3);
}
