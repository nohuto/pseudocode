/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C5034
 * Callers:
 *     ?_GetAdvancedSettings@CachedShellState@@AEAAXXZ @ 0x1800C4AA0 (-_GetAdvancedSettings@CachedShellState@@AEAAXXZ.c)
 *     wistd::__function::__func__lambda_65af1379f242fc155a049b356512b1ff__bool___cdecl(void)_::operator() @ 0x1804115A0 (wistd--__function--__func__lambda_65af1379f242fc155a049b356512b1ff__bool___cdecl(void)_--operato.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180080D9C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSe.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180116000 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  int v3; // edi
  __int64 v5; // r8
  int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v3 = a3;
  LODWORD(v5) = *a1;
  v6 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess>::GetCachedFeatureEnabledState(
                      a1,
                      (signed __int32 *)&v8);
    v8 = v5;
  }
  v9 = 0;
  v10 = 0;
  return ((__int64 (__fastcall *)(volatile signed __int32 *, __int64, _QWORD, _QWORD, int *, int, int, __int64, __int64))wil::details::ReportUsageToService)(
           a1 + 2,
           18780676LL,
           ((unsigned int)v5 >> 8) & 1,
           ((unsigned int)v5 >> 9) & 1,
           &v9,
           v6,
           v3,
           1LL,
           v8);
}
