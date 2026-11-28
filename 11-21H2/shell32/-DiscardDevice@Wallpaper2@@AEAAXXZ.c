/*
 * XREFs of ?DiscardDevice@Wallpaper2@@AEAAXXZ @ 0x18056C164
 * Callers:
 *     ?HandleCompositionCapabilitiesChanged@Wallpaper2@@AEAAXXZ @ 0x18056C8D4 (-HandleCompositionCapabilitiesChanged@Wallpaper2@@AEAAXXZ.c)
 *     ?RecreateDevice@Wallpaper2@@AEAAXXZ @ 0x18056D1B0 (-RecreateDevice@Wallpaper2@@AEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x1800510F0 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 *     ?StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ @ 0x1800534C0 (-StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ.c)
 *     ??4?$com_ptr@UID2D1Device@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800536E8 (--4-$com_ptr@UID2D1Device@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18006FAFC (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall Wallpaper2::DiscardDevice(Wallpaper2 *this)
{
  __int64 v2; // rcx
  __int64 v3[2]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v4[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v5[24]; // [rsp+50h] [rbp-48h] BYREF
  int v6; // [rsp+68h] [rbp-30h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v4, (__int64)"DiscardDevice");
  *(_BYTE *)(*((_QWORD *)this + 9) + 40LL) = 0;
  DeviceLostHelper::StopWatchingCurrentDevice((Wallpaper2 *)((char *)this + 24));
  v2 = *((_QWORD *)this + 9);
  v3[0] = 0LL;
  winrt::com_ptr<ID2D1Device>::operator=((__int64 *)(v2 + 8), v3);
  if ( v3[0] )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(v3);
  if ( v6 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v5);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v4);
}
