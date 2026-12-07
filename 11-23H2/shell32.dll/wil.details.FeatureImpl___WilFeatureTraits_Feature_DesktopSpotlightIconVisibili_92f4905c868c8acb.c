/*
 * XREFs of ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChangeRollback@@@details@wil@@QEAAX_NW4Variant_DesktopSpotlightIconVisibilityChangeRollback@@W4VariantReportingKind@3@_K@Z
 * Callers:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChangeRollback@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightIconVisibilityChangeRollback@@W4VariantReportingKind@3@_N@Z
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChangeRollback@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@_K@Z
 *     __security_check_cookie
 */

_UNKNOWN **__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChangeRollback>::ReportVariantUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        int a4)
{
  unsigned int v5; // ebp
  volatile unsigned __int32 v6; // r8d
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  __int64 v12; // [rsp+58h] [rbp-20h] BYREF
  int v13; // [rsp+60h] [rbp-18h] BYREF
  char v14; // [rsp+64h] [rbp-14h]

  v5 = a2;
  v6 = *a1;
  if ( (*a1 & 4) != 0 )
  {
    v9 = *(_QWORD *)a1;
  }
  else
  {
    v9 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChangeRollback>::GetCachedVariantState(
                      (wil::details *)a1,
                      (__int64)&v12);
    v6 = v9;
  }
  if ( a3 )
  {
    v10 = HIDWORD(v9);
  }
  else
  {
    LODWORD(v10) = 0;
  }
  v13 = 0;
  v14 = 2;
  return wil::details::ReportVariantUsageToService(
           a1 + 2,
           0x3625DC4u,
           (v6 >> 10) & 1,
           (v6 >> 11) & 1,
           (__int64)&v13,
           v5,
           a3,
           v10,
           a4);
}
