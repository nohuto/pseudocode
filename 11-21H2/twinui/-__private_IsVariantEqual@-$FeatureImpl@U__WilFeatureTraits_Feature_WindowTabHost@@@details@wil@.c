/*
 * XREFs of ?__private_IsVariantEqual@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@QEAA_NW4Variant_WindowTabHost@@W4VariantReportingKind@3@_N@Z @ 0x18008CFD4
 * Callers:
 *     ?s_MultiTaskingAltTabFilterDefault@CImmersiveSettingsCache@@SAKPEBUDWORDSetting@@@Z @ 0x1800995F0 (-s_MultiTaskingAltTabFilterDefault@CImmersiveSettingsCache@@SAKPEBUDWORDSetting@@@Z.c)
 * Callees:
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@QEAAX_NW4Variant_WindowTabHost@@W4VariantReportingKind@3@_K@Z @ 0x18008D044 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@QEAAX.c)
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18008D0FC (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@AE.c)
 */

bool __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::__private_IsVariantEqual(
        __int64 a1,
        char a2)
{
  int v3; // ebp
  int v4; // r8d
  char v5; // bl
  int v6; // edx
  int v7; // edx
  _DWORD v9[6]; // [rsp+30h] [rbp-18h] BYREF

  v3 = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::GetCachedVariantState(a1, v9);
  LOBYTE(v4) = a2;
  v5 = (v9[0] >> 10) & 0x3F;
  LOBYTE(v6) = v5 == a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::ReportVariantUsage(v3, v6, v4, 2);
  if ( !v5 && a2 )
  {
    LOBYTE(v7) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::ReportVariantUsage(v3, v7, 0, 2);
  }
  return v5 == a2;
}
