/*
 * XREFs of ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z
 * Callers:
 *     ??$LogAddUnmappedIcon@AEAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SAXAEAVIconGridItemWorker@@@Z
 *     ??$LogPossibleDesktopMatch@AEAUDesktopDataForTracelog@@AEAU1@PEBGPEBGAEB_NAEB_N@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDataForTracelog@@0$$QEAPEBG1AEB_N2@Z
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 *     ?DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 *     ?OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z
 *     ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 */

char __fastcall DesktopIconLayoutTelemetry::IsEnabled(__int64 a1)
{
  __int64 *v1; // rax

  v1 = wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
         a1,
         (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v1, 0);
}
