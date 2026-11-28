/*
 * XREFs of wistd::__function::__func__lambda_b2bb27d36eb8611041a1675de0f1494f__void___cdecl(void)_::operator() @ 0x1805FCA20
 * Callers:
 *     <none>
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18007B8E0 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800D4130 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?OnDeviceLost@DeviceLostHelper@@AEAAXXZ @ 0x180601540 (-OnDeviceLost@DeviceLostHelper@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wistd::__function::__func__lambda_b2bb27d36eb8611041a1675de0f1494f__void___cdecl_void__::operator()(
        __int64 a1)
{
  _BYTE v2[32]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v3[24]; // [rsp+40h] [rbp-48h] BYREF
  int v4; // [rsp+58h] [rbp-30h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v2, (__int64)"OnDeviceLost");
  DeviceLostHelper::OnDeviceLost(*(DeviceLostHelper **)(a1 + 8));
  if ( v4 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v3);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v2);
}
