/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180120F6C
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180086470 (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180086BD0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x1804E7D44 (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180081780 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialContextMenuOrd.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180116000 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2)
{
  volatile unsigned __int32 v2; // r8d
  int v3; // edi
  __int64 v5; // [rsp+40h] [rbp-28h] BYREF
  int v6; // [rsp+48h] [rbp-20h] BYREF
  char v7; // [rsp+4Ch] [rbp-1Ch]

  v2 = *a1;
  v3 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetCachedFeatureEnabledState(
                      a1,
                      (signed __int32 *)&v5);
    v2 = v5;
  }
  v6 = 2;
  v7 = 3;
  wil::details::ReportUsageToService(
    (__int64)(a1 + 2),
    0xCDBA0Eu,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    v3,
    3,
    1uLL);
}
