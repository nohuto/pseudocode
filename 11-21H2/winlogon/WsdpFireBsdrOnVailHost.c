/*
 * XREFs of WsdpFireBsdrOnVailHost @ 0x14009A688
 * Callers:
 *     ?RequestBsdrOnVailHost@@YAJK@Z @ 0x140070F68 (-RequestBsdrOnVailHost@@YAJK@Z.c)
 * Callees:
 *     IsQueryWin32SubsystemHostPresent @ 0x14003EE98 (IsQueryWin32SubsystemHostPresent.c)
 *     _WsdpInitiateShutdownHelper @ 0x14009A6DC (_WsdpInitiateShutdownHelper.c)
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x14009AB98 (wil_details_FeatureReporting_ReportUsageToService.c)
 */

__int64 __fastcall WsdpFireBsdrOnVailHost(unsigned int a1, int a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8

  wil_details_FeatureReporting_ReportUsageToService(a1, a2, 0, 0);
  if ( IsQueryWin32SubsystemHostPresent() && (unsigned int)QueryWin32SubsystemHost() == 1 )
    return WsdpInitiateShutdownHelper(v4, v3, v5, a1);
  else
    return 50LL;
}
