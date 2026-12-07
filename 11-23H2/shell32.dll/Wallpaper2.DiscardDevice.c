/*
 * XREFs of ?DiscardDevice@Wallpaper2@@AEAAXXZ
 * Callers:
 *     ?HandleCompositionCapabilitiesChanged@Wallpaper2@@AEAAXXZ
 *     ?RecreateDevice@Wallpaper2@@AEAAXXZ
 * Callees:
 *     ??4?$com_ptr@UID2D1Device@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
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
  {
    DeviceLostHelper::StopWatchingCurrentDevice((Wallpaper2 *)((char *)this + 24));
  }
  v2[0] = 0LL;
  winrt::com_ptr<ID2D1Device>::operator=((__int64 *)(*((_QWORD *)this + 9) + 8LL), v2);
  if ( v2[0] )
  {
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(v2);
  }
  if ( v5 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v4);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v3);
}
