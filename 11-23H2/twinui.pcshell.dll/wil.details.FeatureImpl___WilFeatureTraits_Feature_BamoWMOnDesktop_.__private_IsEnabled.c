/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BamoWMOnDesktop@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?IsBamoEnabled@@YA_NXZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BamoWMOnDesktop@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil_details_MapReportingKind
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_BamoWMOnDesktop>::__private_IsEnabled(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // r8
  int *v6; // r9
  unsigned __int8 v7; // bl
  unsigned int v8; // eax
  unsigned int v9; // r10d
  __int64 v11; // [rsp+30h] [rbp-38h]
  int v12; // [rsp+30h] [rbp-38h]
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF
  int v14; // [rsp+78h] [rbp+10h] BYREF
  char v15; // [rsp+7Ch] [rbp+14h]
  signed __int32 v16; // [rsp+80h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BamoWMOnDesktop>::GetCachedFeatureEnabledState(
    a1,
    (signed __int32 *)&v13,
    a3,
    a4);
  v7 = v13 & 1;
  if ( (*a1 & 4) == 0 )
  {
    v13 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BamoWMOnDesktop>::GetCachedFeatureEnabledState(
                       a1,
                       &v16,
                       v5,
                       v6);
  }
  v14 = 0;
  v15 = 2;
  LODWORD(v13) = 3;
  v8 = wil_details_MapReportingKind(3, v7);
  if ( (unsigned int)wil::details::ReportUsageToServiceDirect(
                       a1 + 2,
                       0x21E451Eu,
                       (v9 >> 10) & 1,
                       (v9 >> 11) & 1,
                       v8,
                       0,
                       v11,
                       2u)
    && g_wil_details_pfnFeatureLoggingHook )
  {
    LOBYTE(v12) = 0;
    g_wil_details_pfnFeatureLoggingHook(35538206LL, &v14, 0LL, v7, &v13, 0LL, v12, 1LL);
  }
  return v7;
}
