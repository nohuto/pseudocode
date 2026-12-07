/*
 * XREFs of ?PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAJIIJ@Z
 * Callers:
 *     _lambda_02ea2976da830b140e60944cbaaa9176_::operator()
 * Callees:
 *     ??$GestureActionResult@AEAIAEAI_N@MultitaskingViewTelemetry@@SAXAEAI0$$QEA_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GTGTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
        MultitaskingViewGestureTelemetry *this,
        int a2,
        unsigned int a3,
        int *a4)
{
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+38h] [rbp+10h] BYREF
  bool v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = a2;
  v6 = (int)this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GTGTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_GTGTest>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  v8 = (a3 & 0x80000000) == 0;
  MultitaskingViewTelemetry::GestureActionResult<unsigned int &,unsigned int &,bool>(&v6, &v7, (char *)&v8);
  return a3;
}
