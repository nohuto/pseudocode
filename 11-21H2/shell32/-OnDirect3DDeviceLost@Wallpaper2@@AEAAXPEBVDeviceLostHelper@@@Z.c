/*
 * XREFs of ?OnDirect3DDeviceLost@Wallpaper2@@AEAAXPEBVDeviceLostHelper@@@Z @ 0x18056CED0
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
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_075660a63cf684b5fb6f180c11728ebc___ @ 0x180132FB0 (Windows--Internal--ComTaskPool--QueueTask__lambda_075660a63cf684b5fb6f180c11728ebc___.c)
 *     _lambda_2cadb98d77a304b57e5f073df1933b52_::__lambda_2cadb98d77a304b57e5f073df1933b52_ @ 0x180133234 (_lambda_2cadb98d77a304b57e5f073df1933b52_--__lambda_2cadb98d77a304b57e5f073df1933b52_.c)
 */

void __fastcall Wallpaper2::OnDirect3DDeviceLost(Wallpaper2 *this, const struct DeviceLostHelper *a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // [rsp+20h] [rbp-19h] BYREF
  __int64 v8; // [rsp+28h] [rbp-11h] BYREF
  _BYTE v9[32]; // [rsp+30h] [rbp-9h] BYREF
  _BYTE v10[24]; // [rsp+50h] [rbp+17h] BYREF
  int v11; // [rsp+68h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v9, (__int64)"OnDirect3DDeviceLost");
  winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::get_weak<Wallpaper2>(
    (__int64)this,
    &v7);
  v3 = v7;
  v7 = 0LL;
  v8 = v3;
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_075660a63cf684b5fb6f180c11728ebc___(
         v5,
         v4,
         **((_DWORD **)this + 9),
         &v8);
  lambda_2cadb98d77a304b57e5f073df1933b52_::__lambda_2cadb98d77a304b57e5f073df1933b52_(&v8);
  if ( v7 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v7);
  if ( v6 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x37C,
      (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v6,
      v7);
  if ( v11 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v10);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v9);
}
