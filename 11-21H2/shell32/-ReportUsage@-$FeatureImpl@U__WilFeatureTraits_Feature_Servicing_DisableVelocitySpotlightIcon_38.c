/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotlightIcon_38785891@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801308FC
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotlightIcon_38785891@@@details@wil@@QEAA_NXZ @ 0x18013257C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotligh.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180116000 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotlightIcon_38785891@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180124664 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableVelocit.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotlightIcon_38785891>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2)
{
  volatile unsigned __int32 v2; // r8d
  int v4; // edi
  __int64 v5; // [rsp+40h] [rbp-28h] BYREF
  int v6; // [rsp+48h] [rbp-20h] BYREF
  char v7; // [rsp+4Ch] [rbp-1Ch]

  v2 = *a1;
  v4 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DisableVelocitySpotlightIcon_38785891>::GetCachedFeatureEnabledState(
                      a1,
                      (signed __int32 *)&v5);
    v2 = v5;
  }
  v6 = 0;
  v7 = 2;
  wil::details::ReportUsageToService(
    (__int64)(a1 + 2),
    0x24FD363u,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    v4,
    3,
    1uLL);
}
