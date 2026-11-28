/*
 * XREFs of ?Stop@SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAAXJ@Z @ 0x18055BF70
 * Callers:
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18055B520 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::Stop(__int64 this, int a2)
{
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    this,
    a2);
}
