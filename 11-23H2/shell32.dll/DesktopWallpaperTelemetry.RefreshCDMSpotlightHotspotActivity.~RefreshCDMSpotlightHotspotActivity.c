/*
 * XREFs of ??1RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ
 * Callers:
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z
 *     __lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_::operator()_::_1_::dtor$0
 *     _CDesktopWallpaper::_RefreshCDMSpotlightHotspot_::_1_::dtor$0
 *     _lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_::operator()
 * Callees:
 *     ??1?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::~RefreshCDMSpotlightHotspotActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
