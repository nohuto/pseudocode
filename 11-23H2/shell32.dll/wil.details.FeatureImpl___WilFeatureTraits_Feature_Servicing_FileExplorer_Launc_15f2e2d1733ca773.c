/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_LaunchAndEnumerationPerfInefficiencies@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_LaunchAndEnumerationPerfInefficiencies@@@details@wil@@QEAA_NXZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_LaunchAndEnumerationPerfInefficiencies@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     __security_check_cookie
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_LaunchAndEnumerationPerfInefficiencies>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2)
{
  __int64 v2; // r8
  unsigned int v4; // edi
  __int64 v5; // [rsp+40h] [rbp-28h] BYREF
  int v6; // [rsp+48h] [rbp-20h] BYREF
  char v7; // [rsp+4Ch] [rbp-1Ch]

  LODWORD(v2) = *a1;
  v4 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v2 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_LaunchAndEnumerationPerfInefficiencies>::GetCachedFeatureEnabledState(
                      (wil::details *)a1,
                      (signed __int32 *)&v5);
    v5 = v2;
  }
  v6 = 0;
  v7 = 2;
  wil::details::ReportUsageToService(
    a1 + 2,
    0x2BE0A7Eu,
    ((unsigned int)v2 >> 10) & 1,
    ((unsigned int)v2 >> 11) & 1,
    (__int64)&v6,
    v4,
    3,
    (char *)1);
}
