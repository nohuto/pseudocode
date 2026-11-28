/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskviewCleanupDropShadows@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18003655C
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180055D40 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180055E20 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskviewCleanupDropShadows@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180036600 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskviewCleanupDropShado.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180116000 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskviewCleanupDropShadows>::ReportUsage(
        _DWORD *a1,
        unsigned __int8 a2)
{
  __int64 v2; // r8
  int v4; // edi
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF
  char v8; // [rsp+4Ch] [rbp-1Ch]

  LODWORD(v2) = *a1;
  v4 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v2 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskviewCleanupDropShadows>::GetCachedFeatureEnabledState(
                      a1,
                      &v6);
    v6 = v2;
  }
  v7 = 0;
  v8 = 1;
  return ((__int64 (__fastcall *)(_DWORD *, __int64, _QWORD, _QWORD, int *, int, int, __int64, __int64))wil::details::ReportUsageToService)(
           a1 + 2,
           28210564LL,
           ((unsigned int)v2 >> 8) & 1,
           ((unsigned int)v2 >> 9) & 1,
           &v7,
           v4,
           3,
           1LL,
           v6);
}
