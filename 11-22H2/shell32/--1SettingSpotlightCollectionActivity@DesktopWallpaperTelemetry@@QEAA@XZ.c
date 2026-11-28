/*
 * XREFs of ??1SettingSpotlightCollectionActivity@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18060AF30
 * Callers:
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18060F6B0 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 *     _CDesktopWallpaper::SetSpotlightCollection_::_1_::dtor$1 @ 0x18060FA81 (_CDesktopWallpaper--SetSpotlightCollection_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180509294 (-Destroy@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 */

void __fastcall DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::~SettingSpotlightCollectionActivity(
        DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity *this)
{
  *(_QWORD *)this = &DesktopWallpaperTelemetry::SettingSpotlightCollectionActivity::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
