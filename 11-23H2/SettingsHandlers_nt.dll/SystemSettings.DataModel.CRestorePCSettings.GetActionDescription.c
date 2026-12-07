/*
 * XREFs of ?GetActionDescription@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Recovery@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall SystemSettings::DataModel::CRestorePCSettings::GetActionDescription(
        SystemSettings::DataModel::CRestorePCSettings *this,
        struct IInspectable **a2,
        __int64 a3,
        __int64 a4)
{
  struct IInspectable **v6; // r8
  WCHAR *v7; // rbx
  __int64 v8; // rax

  *a2 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Recovery>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Recovery>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( CompareStringOrdinal(
         *(LPCWCH *)(*((_QWORD *)this + 11) + 56LL),
         -1,
         L"SystemSettings_Misc_ResetYourPCActionDescription",
         -1,
         0) == 2 )
  {
    v7 = L"SystemSettings_Misc_ResetYourPC_ActionDescription";
  }
  else
  {
    v8 = *((_QWORD *)this + 11);
    v7 = (WCHAR *)L"SystemSettings_Misc_InPlaceUpgradeActionDescription";
    if ( CompareStringOrdinal(*(LPCWCH *)(v8 + 56), -1, L"SystemSettings_Misc_InPlaceUpgradeActionDescription", -1, 0) != 2 )
    {
      v7 = L"SystemSettings_Misc_RollbackYourPC_PreviewBuild_ActionDescription";
    }
  }
  return SystemSettings::DataModel::GetResourceStringValue(v7, a2, v6);
}
