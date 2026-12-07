/*
 * XREFs of ??1LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ
 * Callers:
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ
 *     __lambda_64f38fb71d7311f22065a74329b84cd1_::operator()_::_1_::dtor$0
 *     _lambda_64f38fb71d7311f22065a74329b84cd1_::operator()
 *     _LaunchSpotlightHotspotHandler::Execute_::_1_::dtor$5
 * Callees:
 *     ??1?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::~LaunchSpotlightHotspotActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
