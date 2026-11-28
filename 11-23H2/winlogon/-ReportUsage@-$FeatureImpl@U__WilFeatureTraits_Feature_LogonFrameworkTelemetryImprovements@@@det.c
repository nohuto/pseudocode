/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14005051C
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x140050BE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovemen.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements@@@details@wil@@QEAA_NXZ @ 0x140050C28 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTeleme_ea_140050C28.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x140034C60 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14004FCD0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTelemetryI.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements>::ReportUsage(
        wil::details *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  unsigned int v4; // edi
  unsigned int v6; // r8d
  unsigned int v7; // esi
  signed __int32 v8[6]; // [rsp+40h] [rbp-18h] BYREF
  int v9; // [rsp+60h] [rbp+8h] BYREF
  char v10; // [rsp+64h] [rbp+Ch]
  __int64 v11; // [rsp+78h] [rbp+20h]

  v11 = a4;
  v4 = a3;
  v6 = *(_DWORD *)a1;
  v7 = a2;
  if ( (*(_DWORD *)a1 & 4) == 0 )
  {
    v11 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements>::GetCachedFeatureEnabledState(
                       a1,
                       v8);
    v6 = v11;
  }
  v9 = 0;
  v10 = 2;
  wil::details::ReportUsageToService((__int64)a1 + 8, 0x2EE3247u, (v6 >> 10) & 1, (v6 >> 11) & 1, (__int64)&v9, v7, v4);
}
