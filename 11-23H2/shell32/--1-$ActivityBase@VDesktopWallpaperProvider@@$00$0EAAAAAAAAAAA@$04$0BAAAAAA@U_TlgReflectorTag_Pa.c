/*
 * XREFs of ??1?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180508904
 * Callers:
 *     ??1LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x1805089CC (--1LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ??1RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18060A4AC (--1RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ??1SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18060A4D8 (--1SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ??1SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18060A504 (--1SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ??1SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18060A530 (--1SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ??1SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18060A55C (--1SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VDesktopWallpaperProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180508940 (--1-$ActivityData@VDesktopWallpaperProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopWallpaperProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18050A6E8 (-reset@-$shared_object@V-$ActivityData@VDesktopWallpaperProvider@@U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopWallpaperProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 312);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopWallpaperProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<DesktopWallpaperProvider,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
