/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805BA1FC
 * Callers:
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x1805BA7B4 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 *     ExecuteItemCommandAsync @ 0x1805BB014 (ExecuteItemCommandAsync.c)
 *     CTypeAheadSearchHistoryProvider_CreateInstance @ 0x180634320 (CTypeAheadSearchHistoryProvider_CreateInstance.c)
 *     CTypeAheadLocalMetadataProvider_CreateInstance @ 0x180634620 (CTypeAheadLocalMetadataProvider_CreateInstance.c)
 *     CTypeAheadFramework_CreateInstance @ 0x180637DA0 (CTypeAheadFramework_CreateInstance.c)
 *     CTypeAheadSearchHistorySettings_CreateInstance @ 0x180638520 (CTypeAheadSearchHistorySettings_CreateInstance.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800940C0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1805B8814 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@det.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2)
{
  __int64 v2; // r8
  unsigned int v4; // edi
  __int64 v5; // [rsp+40h] [rbp-28h] BYREF
  int v6; // [rsp+48h] [rbp-20h] BYREF
  char v7; // [rsp+4Ch] [rbp-1Ch]

  LODWORD(v2) = *(_DWORD *)a1;
  v4 = a2;
  if ( (*(_DWORD *)a1 & 4) == 0 )
  {
    v2 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetCachedFeatureEnabledState(
                      (volatile signed __int32 *)a1,
                      (signed __int32 *)&v5);
    v5 = v2;
  }
  v6 = 0;
  v7 = 3;
  wil::details::ReportUsageToService(
    (struct wil_details_FeatureReportingCache *)(a1 + 8),
    0x2168EBBu,
    ((unsigned int)v2 >> 10) & 1,
    ((unsigned int)v2 >> 11) & 1,
    (__int64)&v6,
    v4,
    3u,
    1u);
}
