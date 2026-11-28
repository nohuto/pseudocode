/*
 * XREFs of ??1SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18060AED8
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18060FC50 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     _CDesktopWallpaper::SetWallpaper_::_1_::dtor$0 @ 0x18060FE5C (_CDesktopWallpaper--SetWallpaper_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180509294 (-Destroy@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 */

void __fastcall DesktopWallpaperTelemetry::SetDesktopWallpaper::~SetDesktopWallpaper(
        DesktopWallpaperTelemetry::SetDesktopWallpaper *this)
{
  *(_QWORD *)this = &DesktopWallpaperTelemetry::SetDesktopWallpaper::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
