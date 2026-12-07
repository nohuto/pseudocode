/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 *     ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     __security_check_cookie
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        int *a4)
{
  int v4; // esi
  __int64 v6; // r8
  unsigned int v8; // ebp
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF
  int v10; // [rsp+48h] [rbp-20h] BYREF
  char v11; // [rsp+4Ch] [rbp-1Ch]

  v4 = a3;
  v6 = *(unsigned int *)a1;
  v8 = a2;
  if ( (v6 & 4) == 0 )
  {
    v6 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetCachedFeatureEnabledState(
                      a1,
                      (signed __int32 *)&v9,
                      v6,
                      a4);
    v9 = v6;
  }
  v10 = 9;
  v11 = 3;
  wil::details::ReportUsageToService(
    a1 + 2,
    0x31C5E6u,
    ((unsigned int)v6 >> 10) & 1,
    ((unsigned int)v6 >> 11) & 1,
    (__int64)&v10,
    v8,
    v4,
    (char *)a4);
}
