/*
 * XREFs of ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x1800B3198
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18005C4E0 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18005C964 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x1800979AC (-ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z.c)
 *     ??$LogPossibleDesktopMatch@AEAUDesktopDataForTracelog@@AEAU1@PEBGPEBGAEB_NAEB_N@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDataForTracelog@@0$$QEAPEBG1AEB_N2@Z @ 0x1800B2548 (--$LogPossibleDesktopMatch@AEAUDesktopDataForTracelog@@AEAU1@PEBGPEBGAEB_NAEB_N@DesktopIconLayou.c)
 *     ??$LogAddUnmappedIcon@AEAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SAXAEAVIconGridItemWorker@@@Z @ 0x180605FC8 (--$LogAddUnmappedIcon@AEAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SAXAEAVIconGridItemWo.c)
 *     ?DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z @ 0x18060675C (-DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z.c)
 *     ?OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z @ 0x180607930 (-OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x180068D9C (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 */

char __fastcall DesktopIconLayoutTelemetry::IsEnabled(__int64 a1)
{
  __int64 *v1; // rax

  v1 = wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
         a1,
         _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v1);
}
