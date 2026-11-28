/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AeroShakeEnabled@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180223FEC
 * Callers:
 *     ??0MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@QEAA@XZ @ 0x180220688 (--0MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ?GetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x180223B50 (-GetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAA_NXZ.c)
 *     ?SetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x180225290 (-SetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?get_IsApplicable@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJPEAE@Z @ 0x180226BD0 (-get_IsApplicable@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJPEAE@Z @ 0x180226C40 (-get_IsEnabled@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001EDA0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AeroShakeEnabled@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180222A8C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AeroShakeEnabled@@@detai.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AeroShakeEnabled>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  int v5; // ebx
  unsigned int v6; // edi
  unsigned int v7; // r8d
  __int64 v8; // [rsp+30h] [rbp-28h]
  _QWORD v9[3]; // [rsp+40h] [rbp-18h] BYREF
  int v10; // [rsp+60h] [rbp+8h] BYREF
  __int16 v11; // [rsp+64h] [rbp+Ch]
  __int64 v12; // [rsp+78h] [rbp+20h]

  v12 = a4;
  v5 = a3;
  v6 = a2;
  v7 = *(_DWORD *)Feature_AeroShakeEnabled__descriptor;
  if ( (*(_DWORD *)Feature_AeroShakeEnabled__descriptor & 4) == 0 )
  {
    v12 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_AeroShakeEnabled>::GetCachedFeatureEnabledState(
             (wil::details *)a1,
             v9);
    v7 = v12;
  }
  LODWORD(v8) = v5;
  v10 = 0;
  v11 = 3;
  wil::details::ReportUsageToService(a1 + 2, 0x1C9827Cu, (v7 >> 10) & 1, (v7 >> 11) & 1, (__int64)&v10, v6, v8);
}
