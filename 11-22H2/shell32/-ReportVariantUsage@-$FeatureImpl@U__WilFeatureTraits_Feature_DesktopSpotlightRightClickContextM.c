/*
 * XREFs of ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu@@@details@wil@@QEAAX_NW4Variant_DesktopSpotlightRightClickContextMenu@@W4VariantReportingKind@3@_K@Z @ 0x18015A63C
 * Callers:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightRightClickContextMenu@@W4VariantReportingKind@3@_N@Z @ 0x18015CC40 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContex.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180158B6C (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickConte.c)
 *     ?ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@_K@Z @ 0x18037426C (-ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATU.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::ReportVariantUsage(
        wil::details *a1,
        unsigned __int8 a2,
        char a3,
        int a4)
{
  int v5; // ebp
  unsigned int v6; // r8d
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  __int64 v12; // [rsp+58h] [rbp-20h] BYREF
  int v13; // [rsp+60h] [rbp-18h] BYREF
  char v14; // [rsp+64h] [rbp-14h]

  v5 = a2;
  v6 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 4) != 0 )
  {
    v9 = *(_QWORD *)a1;
  }
  else
  {
    v9 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::GetCachedVariantState(
                      a1,
                      (__int64)&v12);
    v6 = v9;
  }
  if ( a3 )
    v10 = HIDWORD(v9);
  else
    LODWORD(v10) = 0;
  v13 = 0;
  v14 = 1;
  return wil::details::ReportVariantUsageToService(
           (char *)a1 + 8,
           55823572LL,
           (v6 >> 10) & 1,
           (v6 >> 11) & 1,
           &v13,
           v5,
           a3,
           v10,
           a4);
}
