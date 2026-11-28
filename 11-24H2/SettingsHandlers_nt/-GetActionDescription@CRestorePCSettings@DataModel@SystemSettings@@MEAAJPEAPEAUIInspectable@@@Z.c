/*
 * XREFs of ?GetActionDescription@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801506A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DeviceRebuild_SettingsUX@@@details@wil@@QEAA_NXZ @ 0x180151D68 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DeviceRebuild_SettingsU.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRestorePCSettings::GetActionDescription(
        SystemSettings::DataModel::CRestorePCSettings *this,
        struct IInspectable **a2)
{
  char IsEnabled; // al
  const WCHAR *v5; // rcx
  struct IInspectable **v6; // r8
  wchar_t *v7; // rbx
  int v8; // eax

  *a2 = 0LL;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DeviceRebuild_SettingsUX>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DeviceRebuild_SettingsUX>::GetImpl'::`2'::impl);
  v5 = *(const WCHAR **)(*((_QWORD *)this + 11) + 56LL);
  if ( !IsEnabled )
  {
    if ( CompareStringOrdinal(v5, -1, L"SystemSettings_Misc_ResetYourPCActionDescription", -1, 0) != 2 )
    {
      v7 = (wchar_t *)L"SystemSettings_Misc_InPlaceUpgradeActionDescription";
      v8 = CompareStringOrdinal(
             *(LPCWCH *)(*((_QWORD *)this + 11) + 56LL),
             -1,
             L"SystemSettings_Misc_InPlaceUpgradeActionDescription",
             -1,
             0);
      goto LABEL_8;
    }
LABEL_6:
    v7 = L"SystemSettings_Misc_ResetYourPC_ActionDescription";
    return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v7, a2, v6);
  }
  if ( CompareStringOrdinal(v5, -1, L"SystemSettings_Misc_ResetYourPCActionDescription", -1, 0) == 2 )
    goto LABEL_6;
  v7 = (wchar_t *)L"SystemSettings_Misc_InPlaceUpgradeActionDescription";
  if ( CompareStringOrdinal(
         *(LPCWCH *)(*((_QWORD *)this + 11) + 56LL),
         -1,
         L"SystemSettings_Misc_InPlaceUpgradeActionDescription",
         -1,
         0) == 2 )
    return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v7, a2, v6);
  v8 = CompareStringOrdinal(
         *(LPCWCH *)(*((_QWORD *)this + 11) + 56LL),
         -1,
         L"SystemSettings_Misc_RebuildPCActionDescription",
         -1,
         0);
  v7 = L"SystemSettings_Misc_RebuildPC_ActionDescription";
LABEL_8:
  if ( v8 != 2 )
    v7 = L"SystemSettings_Misc_RollbackYourPC_PreviewBuild_ActionDescription";
  return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v7, a2, v6);
}
