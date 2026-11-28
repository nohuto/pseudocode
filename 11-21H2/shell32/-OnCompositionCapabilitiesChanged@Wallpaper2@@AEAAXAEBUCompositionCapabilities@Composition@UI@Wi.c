/*
 * XREFs of ?OnCompositionCapabilitiesChanged@Wallpaper2@@AEAAXAEBUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUIInspectable@Foundation@56@@Z @ 0x18056CD50
 * Callers:
 *     <none>
 * Callees:
 *     ??$get_weak@VWallpaper2@@@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@VWallpaper2@@@2@XZ @ 0x180052848 (--$get_weak@VWallpaper2@@@-$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@.c)
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18006FAFC (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011652C (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2cadb98d77a304b57e5f073df1933b52___ @ 0x1801330D0 (Windows--Internal--ComTaskPool--QueueTask__lambda_2cadb98d77a304b57e5f073df1933b52___.c)
 *     _lambda_2cadb98d77a304b57e5f073df1933b52_::__lambda_2cadb98d77a304b57e5f073df1933b52_ @ 0x180133234 (_lambda_2cadb98d77a304b57e5f073df1933b52_--__lambda_2cadb98d77a304b57e5f073df1933b52_.c)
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
  v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_2cadb98d77a304b57e5f073df1933b52___(
         v6,
         v5,
         **((_DWORD **)this + 9),
         &v9);
  lambda_2cadb98d77a304b57e5f073df1933b52_::__lambda_2cadb98d77a304b57e5f073df1933b52_(&v9);
  if ( v8 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v8);
  if ( v7 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x390,
      (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v7,
      v8);
  if ( v12 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v11);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v10);
}
