/*
 * XREFs of ?OnCompositionCapabilitiesChanged@Wallpaper2@@AEAAXAEBUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUIInspectable@Foundation@56@@Z @ 0x180601E60
 * Callers:
 *     <none>
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180082508 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$get_weak@VWallpaper2@@@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@VWallpaper2@@@2@XZ @ 0x1800C307C (--$get_weak@VWallpaper2@@@-$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800D472C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800FFC50 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_866d8afef02056c2979aa989b61011f9_::__lambda_866d8afef02056c2979aa989b61011f9_ @ 0x18014B3F4 (_lambda_866d8afef02056c2979aa989b61011f9_--__lambda_866d8afef02056c2979aa989b61011f9_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_034adcb0546cc357e2952f5051c98dc4___ @ 0x18014DBA4 (Windows--Internal--ComTaskPool--QueueTask__lambda_034adcb0546cc357e2952f5051c98dc4___.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Wallpaper2::OnCompositionCapabilitiesChanged(
        Wallpaper2 *this,
        const struct winrt::Windows::UI::Composition::CompositionCapabilities *a2,
        const struct IInspectable *a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // [rsp+20h] [rbp-19h] BYREF
  __int64 v9; // [rsp+28h] [rbp-11h] BYREF
  _BYTE v10[32]; // [rsp+30h] [rbp-9h] BYREF
  _BYTE v11[24]; // [rsp+50h] [rbp+17h] BYREF
  int v12; // [rsp+68h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v10, (__int64)"OnCompositionCapabilitiesChanged");
  winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::get_weak<Wallpaper2>(
    (__int64)this,
    &v8);
  v4 = v8;
  v8 = 0LL;
  v9 = v4;
  v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_034adcb0546cc357e2952f5051c98dc4___(
         v6,
         v5,
         **((_DWORD **)this + 9),
         &v9);
  lambda_866d8afef02056c2979aa989b61011f9_::__lambda_866d8afef02056c2979aa989b61011f9_(&v9);
  if ( v8 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v8);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x428,
      (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v7,
      v8);
  if ( v12 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v11);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v10);
}
