/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ParentBamoMoveUwlm@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BamoWMOnDesktop@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MoveUWLMForDesktop@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?IsBamoEnabled@@YA_NXZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ParentBamoMoveUwlm@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ParentBamoMoveUwlm>::__private_IsEnabled(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // r8
  int *v6; // r9
  char v7; // bl
  signed __int32 v9; // [rsp+30h] [rbp+8h] BYREF
  signed __int32 v10; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ParentBamoMoveUwlm>::GetCachedFeatureEnabledState(
    a1,
    &v9,
    a3,
    a4);
  v7 = v9 & 1;
  if ( (*a1 & 4) == 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ParentBamoMoveUwlm>::GetCachedFeatureEnabledState(
      a1,
      &v10,
      v5,
      v6);
  }
  return v7;
}
