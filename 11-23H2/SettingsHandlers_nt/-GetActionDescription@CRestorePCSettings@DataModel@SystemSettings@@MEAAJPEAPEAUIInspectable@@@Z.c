/*
 * XREFs of ?GetActionDescription@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800F3250
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Recovery@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800F3C38 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Recovery@@@details@wil@@QEA.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRestorePCSettings::GetActionDescription(
        SystemSettings::DataModel::CRestorePCSettings *this,
        struct IInspectable **a2)
{
  struct IInspectable **v2; // rdi
  struct IInspectable **v4; // r8
  const WCHAR *v5; // rbx
  __int64 v6; // rax

  *a2 = 0LL;
  v2 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Recovery>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Recovery>::GetImpl'::`2'::impl,
    a2);
  if ( CompareStringOrdinal(
         *(LPCWCH *)(*((_QWORD *)this + 11) + 56LL),
         -1,
         L"SystemSettings_Misc_ResetYourPCActionDescription",
         -1,
         0) == 2 )
  {
    v5 = (const WCHAR *)L"SystemSettings_Misc_ResetYourPC_ActionDescription";
  }
  else
  {
    v6 = *((_QWORD *)this + 11);
    v5 = L"SystemSettings_Misc_InPlaceUpgradeActionDescription";
    if ( CompareStringOrdinal(*(LPCWCH *)(v6 + 56), -1, L"SystemSettings_Misc_InPlaceUpgradeActionDescription", -1, 0) != 2 )
      v5 = (const WCHAR *)L"SystemSettings_Misc_RollbackYourPC_PreviewBuild_ActionDescription";
  }
  return SystemSettings::DataModel::GetResourceStringValue(v5, v2, v4);
}
