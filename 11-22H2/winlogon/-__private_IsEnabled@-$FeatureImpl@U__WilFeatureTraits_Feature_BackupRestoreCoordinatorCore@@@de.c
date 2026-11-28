/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorCore@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x14002ED68
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x14002EC5C (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinato.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorCore@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14002EDA8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_BackupResto_ea_14002EDA8.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorCore>::__private_IsEnabled(
        _DWORD *a1)
{
  char v2; // bl
  char v4; // [rsp+30h] [rbp+8h] BYREF
  char v5; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorCore>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  if ( (*a1 & 4) == 0 )
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorCore>::GetCachedFeatureEnabledState(
      a1,
      &v5);
  return v2;
}
