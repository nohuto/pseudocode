/*
 * XREFs of ?OnDirect3DDeviceLost@Wallpaper2@@AEAAXPEBVDeviceLostHelper@@@Z @ 0x180601FE0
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
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3bcbbe86dd85207384aec5fe6ae5f5db___ @ 0x18014DCC4 (Windows--Internal--ComTaskPool--QueueTask__lambda_3bcbbe86dd85207384aec5fe6ae5f5db___.c)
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
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_3bcbbe86dd85207384aec5fe6ae5f5db___(
         v5,
         v4,
         **((_DWORD **)this + 9),
         &v8);
  lambda_866d8afef02056c2979aa989b61011f9_::__lambda_866d8afef02056c2979aa989b61011f9_(&v8);
  if ( v7 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v7);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3FE,
      (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v6,
      v7);
  if ( v11 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v10);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v9);
}
