/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800DCA24
 * Callers:
 *     ?ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z @ 0x18008E4A8 (-ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x180094758 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 *     ?CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInformation@@@Z @ 0x180094D30 (-CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInfo.c)
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800DC8D8 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x180608158 (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18007F370 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWit.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180116000 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(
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
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetCachedFeatureEnabledState(
                      a1,
                      (signed __int32 *)&v8);
    v8 = v5;
  }
  v9 = 0;
  v10 = 0;
  return ((__int64 (__fastcall *)(volatile signed __int32 *, __int64, _QWORD, _QWORD, int *, int, int, __int64, __int64))wil::details::ReportUsageToService)(
           a1 + 2,
           10971873LL,
           ((unsigned int)v5 >> 8) & 1,
           ((unsigned int)v5 >> 9) & 1,
           &v9,
           v6,
           v3,
           1LL,
           v8);
}
