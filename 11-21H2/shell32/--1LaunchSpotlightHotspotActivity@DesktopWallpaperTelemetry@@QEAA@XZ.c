/*
 * XREFs of ??1LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18047A608
 * Callers:
 *     _lambda_76b8247c3b34e17c6f144378a055f440_::operator() @ 0x18011D730 (_lambda_76b8247c3b34e17c6f144378a055f440_--operator().c)
 *     __lambda_76b8247c3b34e17c6f144378a055f440_::operator()_::_1_::dtor$0 @ 0x18011E302 (__lambda_76b8247c3b34e17c6f144378a055f440_--operator()_--_1_--dtor$0.c)
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x18047A800 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 *     _LaunchSpotlightHotspotHandler::Execute_::_1_::dtor$5 @ 0x18047AB88 (_LaunchSpotlightHotspotHandler--Execute_--_1_--dtor$5.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18047A754 (-Destroy@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 */

void __fastcall DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::~LaunchSpotlightHotspotActivity(
        DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity *this)
{
  *(_QWORD *)this = &DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
