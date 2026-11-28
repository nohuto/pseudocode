/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180056D0C
 * Callers:
 *     ?LoadAndSetFileExplorerAppMode@@YA?AW4PreferredAppMode@@_N@Z @ 0x180056CDC (-LoadAndSetFileExplorerAppMode@@YA-AW4PreferredAppMode@@_N@Z.c)
 *     wistd::__function::__func__lambda_78d9b0409e9f178725edeb6212aaf7b4__bool___cdecl(void)_::operator() @ 0x1804115D0 (wistd--__function--__func__lambda_78d9b0409e9f178725edeb6212aaf7b4__bool___cdecl(void)_--operato.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180056DCC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180116000 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::ReportUsage(
        unsigned int *a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  int v3; // edi
  unsigned int v4; // r8d
  int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v3 = a3;
  v4 = *a1;
  v6 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v8 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::GetCachedFeatureEnabledState(
                      a1,
                      &v8);
    v4 = v8;
  }
  v10 = 0;
  v9 = 2;
  return ((__int64 (__fastcall *)(unsigned int *, __int64, _QWORD, _QWORD, int *, int, int, __int64, __int64))wil::details::ReportUsageToService)(
           a1 + 2,
           17512854LL,
           (v4 >> 8) & 1,
           (v4 >> 9) & 1,
           &v9,
           v6,
           v3,
           1LL,
           v8);
}
