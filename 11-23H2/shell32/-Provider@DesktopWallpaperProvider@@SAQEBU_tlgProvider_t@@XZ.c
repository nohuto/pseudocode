/*
 * XREFs of ?Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x18007C2D8
 * Callers:
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ @ 0x1800C0264 (-CreateDevice@Wallpaper2@@AEAAXXZ.c)
 *     ?DesktopSpotlightIconRightClicked@DesktopWallpaperTelemetry@@SAXXZ @ 0x18011A3BC (-DesktopSpotlightIconRightClicked@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?DesktopSpotlightPresenterFailed@DesktopWallpaperTelemetry@@SAXXZ @ 0x18011A40C (-DesktopSpotlightPresenterFailed@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ??$DesktopSpotlightContextMenuOptionClicked@W4SpotlightContextMenuOptions@@@DesktopWallpaperTelemetry@@SAX$$QEAW4SpotlightContextMenuOptions@@@Z @ 0x180122618 (--$DesktopSpotlightContextMenuOptionClicked@W4SpotlightContextMenuOptions@@@DesktopWallpaperTele.c)
 *     ??$RestoreViewSettings@H_KK@DesktopWallpaperTelemetry@@SAX$$QEAH$$QEA_K$$QEAK@Z @ 0x180147154 (--$RestoreViewSettings@H_KK@DesktopWallpaperTelemetry@@SAX$$QEAH$$QEA_K$$QEAK@Z.c)
 *     ?RestoreMessageRecieved@DesktopWallpaperTelemetry@@SAXXZ @ 0x18014983C (-RestoreMessageRecieved@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ??$DesktopSpotlightTheme@AEAY0M@$$CBG@DesktopWallpaperTelemetry@@SAXAEAY0M@$$CBG@Z @ 0x1801572EC (--$DesktopSpotlightTheme@AEAY0M@$$CBG@DesktopWallpaperTelemetry@@SAXAEAY0M@$$CBG@Z.c)
 *     ??$DesktopSpotlightTheme@AEAY0N@$$CBG@DesktopWallpaperTelemetry@@SAXAEAY0N@$$CBG@Z @ 0x180157358 (--$DesktopSpotlightTheme@AEAY0N@$$CBG@DesktopWallpaperTelemetry@@SAXAEAY0N@$$CBG@Z.c)
 *     ??$DesktopSpotlightTheme@PEBG@DesktopWallpaperTelemetry@@SAX$$QEAPEBG@Z @ 0x1801573C4 (--$DesktopSpotlightTheme@PEBG@DesktopWallpaperTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ??$SpotlightIconIdShown@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z @ 0x1801574E0 (--$SpotlightIconIdShown@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z @ 0x18007C2F8 (-get@-$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6.c)
 */

const struct _tlgProvider_t *__fastcall DesktopWallpaperProvider::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<DesktopWallpaperProvider>::get(
                                             a1,
                                             _lambda_b9eb59246fa2785086de8a74ea200aa9_::_lambda_invoker_cdecl_)
                                         + 8);
}
