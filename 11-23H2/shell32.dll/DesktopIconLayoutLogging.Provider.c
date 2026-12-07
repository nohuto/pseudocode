/*
 * XREFs of ?Provider@DesktopIconLayoutLogging@@SAQEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$AdjustForCopilot@AEAJAEAJJJ@DesktopIconLayoutTelemetry@@SAXAEAJ0$$QEAJ1@Z
 *     ??$IconLocationSpotlight@AEAY05$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY05$$CBG@Z
 *     ??$IconLocationSpotlight@AEAY09$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY09$$CBG@Z
 *     ??$IconLocationSpotlight@AEAY0L@$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY0L@$$CBG@Z
 *     ??$IconLocationSpotlight@AEAY0M@$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY0M@$$CBG@Z
 *     ??$IconLocationSpotlightOther@PEBGPEBG@DesktopIconLayoutTelemetry@@SAX$$QEAPEBG0@Z
 *     ??$SpotlightFlyoutPositionLogging@AEAJAEAJAEAJAEAJAEAJAEAJ_N@DesktopIconLayoutTelemetry@@SAXAEAJ00000$$QEA_N@Z
 *     ??$SpotlightHoverDelayMsLogging@AEBI@DesktopIconLayoutTelemetry@@SAXAEBI@Z
 *     ??$SpotlightIconCheckBoxSelected@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z
 *     ??$SpotlightIconPlacementRollback@AEAPEBGAEAPEBG@DesktopIconLayoutTelemetry@@SAXAEAPEBG0@Z
 *     ??$SpotlightIconRightClicked@_N@DesktopIconLayoutTelemetry@@SAX$$QEA_N@Z
 *     ??$SpotlightIconTriedPlacingAtLocation@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z
 *     ??$SpotlightLaunched@_N_NAEAJ_NAEA_NAEA_NI_N_NH@DesktopIconLayoutTelemetry@@SAX$$QEA_N0AEAJ0AEA_N2$$QEAI00$$QEAH@Z
 *     ??$SpotlightLaunched@_N_NAEBJ_NAEA_NAEA_NI_N_NI@DesktopIconLayoutTelemetry@@SAX$$QEA_N0AEBJ0AEA_N2$$QEAI003@Z
 *     ??$SpotlightLaunched@_N_NJ_NAEA_NAEA_NI_N_NI@DesktopIconLayoutTelemetry@@SAX$$QEA_N0$$QEAJ0AEA_N2$$QEAI003@Z
 *     ??$SpotlightLaunched@AEA_N_NAEAJ_NAEA_NAEA_NI_N_NI@DesktopIconLayoutTelemetry@@SAXAEA_N$$QEA_NAEAJ100$$QEAI113@Z
 *     ?SetSpotlightIconRollbackedToTopRight@IconLayoutEngine@@AEAAJXZ
 *     ?SpotlightFlyoutOnIconHovered@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?SpotlightIconDoubleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?SpotlightIconSingleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall DesktopIconLayoutLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)[1];
}
