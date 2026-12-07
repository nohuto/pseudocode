/*
 * XREFs of ?GetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AeroShakeEnabled@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

bool __fastcall SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled::GetValue(
        SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AeroShakeEnabled>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AeroShakeEnabled>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  return !SHRegGetBoolUSValueW(
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            L"DisallowShaking",
            0,
            1);
}
