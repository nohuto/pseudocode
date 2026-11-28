/*
 * XREFs of ?DiscardDevice@Wallpaper2@@AEAAXXZ @ 0x1805FE1E0
 * Callers:
 *     ?HandleCompositionCapabilitiesChanged@Wallpaper2@@AEAAXXZ @ 0x1806000D8 (-HandleCompositionCapabilitiesChanged@Wallpaper2@@AEAAXXZ.c)
 *     ?RecreateDevice@Wallpaper2@@AEAAXXZ @ 0x18060237C (-RecreateDevice@Wallpaper2@@AEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x180063D24 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180082508 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ @ 0x1800BEE0C (-StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ.c)
 *     ??4?$com_ptr@UID2D1Device@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800BFEF0 (--4-$com_ptr@UID2D1Device@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800D472C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ @ 0x1801493AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Wallpaper2::DiscardDevice(Wallpaper2 *this)
{
  __int64 v2[2]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v3[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v4[24]; // [rsp+50h] [rbp-48h] BYREF
  int v5; // [rsp+68h] [rbp-30h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v3, (__int64)"DiscardDevice");
  *(_BYTE *)(*((_QWORD *)this + 9) + 48LL) = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl) )
    DeviceLostHelper::StopWatchingCurrentDevice((Wallpaper2 *)((char *)this + 24));
  v2[0] = 0LL;
  winrt::com_ptr<ID2D1Device>::operator=((__int64 *)(*((_QWORD *)this + 9) + 8LL), v2);
  if ( v2[0] )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(v2);
  if ( v5 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v4);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v3);
}
