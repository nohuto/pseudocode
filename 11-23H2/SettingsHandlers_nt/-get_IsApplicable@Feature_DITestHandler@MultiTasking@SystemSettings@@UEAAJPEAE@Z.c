/*
 * XREFs of ?get_IsApplicable@Feature_DITestHandler@MultiTasking@SystemSettings@@UEAAJPEAE@Z @ 0x1801CB090
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801C87B0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingK.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::Feature_DITestHandler::get_IsApplicable(
        SystemSettings::MultiTasking::Feature_DITestHandler *this,
        bool *a2,
        __int64 a3,
        __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  *a2 = *((_DWORD *)this + 62) != 0;
  return 0LL;
}
