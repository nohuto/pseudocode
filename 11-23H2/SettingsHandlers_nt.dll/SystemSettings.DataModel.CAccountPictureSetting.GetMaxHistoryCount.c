/*
 * XREFs of ?GetMaxHistoryCount@CAccountPictureSetting@DataModel@SystemSettings@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall SystemSettings::DataModel::CAccountPictureSetting::GetMaxHistoryCount(
        SystemSettings::DataModel::CAccountPictureSetting *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveUserTileMRU>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  return 0LL;
}
