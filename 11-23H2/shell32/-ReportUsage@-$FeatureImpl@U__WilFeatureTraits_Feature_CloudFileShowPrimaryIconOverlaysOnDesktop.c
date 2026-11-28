/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800B83A8
 * Callers:
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800052D0 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800B5238 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800940C0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B845C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIcon.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  unsigned int v3; // edi
  __int64 v5; // r8
  unsigned int v6; // esi
  __int64 v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h] BYREF
  char v9; // [rsp+4Ch] [rbp-1Ch]

  v3 = a3;
  LODWORD(v5) = *(_DWORD *)a1;
  v6 = a2;
  if ( (*(_DWORD *)a1 & 4) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::GetCachedFeatureEnabledState(
                      a1,
                      &v7);
    v7 = v5;
  }
  v9 = 3;
  v8 = 1;
  wil::details::ReportUsageToService(
    (struct wil_details_FeatureReportingCache *)(a1 + 8),
    0xB6E0F0u,
    ((unsigned int)v5 >> 10) & 1,
    ((unsigned int)v5 >> 11) & 1,
    (__int64)&v8,
    v6,
    v3,
    1u);
}
