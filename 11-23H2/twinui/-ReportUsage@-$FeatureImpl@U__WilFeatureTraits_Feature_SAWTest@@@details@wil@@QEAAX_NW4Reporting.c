/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A5FA0
 * Callers:
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ @ 0x180024034 (-IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ.c)
 *     ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z @ 0x180027410 (-SetVisible@CEdgeUiInput@@UEAAJ_N@Z.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x180105940 (-OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?OnRudeWindowStateChange@CEdgeInvoker@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1803FCF00 (-OnRudeWindowStateChange@CEdgeInvoker@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?RuntimeClassInitialize@CEdgeInvoker@@QEAAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@@Z @ 0x1803FCF60 (-RuntimeClassInitialize@CEdgeInvoker@@QEAAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180036E7C (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18004C27C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@A.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r8
  unsigned int v6; // edi
  _FILETIME v7; // [rsp+38h] [rbp-20h]
  signed __int32 v8[6]; // [rsp+40h] [rbp-18h] BYREF
  int v9; // [rsp+60h] [rbp+8h] BYREF
  char v10; // [rsp+64h] [rbp+Ch]
  __int64 v11; // [rsp+78h] [rbp+20h]

  v11 = a4;
  LODWORD(v4) = *a1;
  v6 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v4 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::GetCachedFeatureEnabledState(a1, v8);
    v11 = v4;
  }
  v9 = 0;
  v10 = 3;
  wil::details::ReportUsageToService(
    (__int64)(a1 + 2),
    0x1A3A374u,
    ((unsigned int)v4 >> 10) & 1,
    ((unsigned int)v4 >> 11) & 1,
    (__int64)&v9,
    v6,
    3u,
    v7);
}
