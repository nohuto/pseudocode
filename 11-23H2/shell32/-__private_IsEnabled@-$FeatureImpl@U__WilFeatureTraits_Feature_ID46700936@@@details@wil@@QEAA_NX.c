/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID46700936@@@details@wil@@QEAA_NXZ @ 0x18010AD6C
 * Callers:
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z @ 0x18011CC50 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z.c)
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x180288A00 (-CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPO.c)
 *     ?_InitPropertyControl@CFilterControl@@AEAAJXZ @ 0x18028AB00 (-_InitPropertyControl@CFilterControl@@AEAAJXZ.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x18028AE20 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 *     ?OnDestroyFilterControl@CDefView@@UEAAJI@Z @ 0x180372250 (-OnDestroyFilterControl@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID46700936@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010AAFC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ID46700936@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID46700936@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18010ACC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ID46700936@@@details@wil@@QEAAX_NW4Report.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID46700936>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID46700936>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID46700936>::ReportUsage((__int64)a1, v4 & 1);
  return v2;
}
