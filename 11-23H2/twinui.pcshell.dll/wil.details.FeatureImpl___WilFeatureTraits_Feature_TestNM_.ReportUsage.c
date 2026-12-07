/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?Close@CToastCenterExperienceManager@@UEAAJXZ
 *     ?CompleteHide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_StackedPriorityToasts@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?GetMode@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAIXZ
 *     ?GetViewPosition@CActionCenterExperienceManager@@AEAAJAEAUtagRECT@@@Z
 *     ?Hide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TestNM@@@wil@@SA_NXZ
 *     ?OnControlCenterVisibilityChanged@CToastCenterExperienceManager@@AEAAJ_N@Z
 *     ?OnEventQueued@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnShellReady@CToastCenterExperienceManager@@AEAAJXZ
 *     ?OnViewCloaking@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewCreated@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewHidden@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewShown@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewUncloaking@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewUncloaking@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnVisibilityChanged@CActionCenterExperienceManager@@AEAAXXZ
 *     ?PositionView@CActionCenterExperienceManager@@AEAAJXZ
 *     ?RaiseToastPeekRegionClickedEvent@CToastCenterExperienceManager@@AEAAJXZ
 *     ?SetWindowRegion@CActionCenterExperienceManager@@AEAAJXZ
 *     ?SetZBand@CToastCenterExperienceManager@@AEAAJXZ
 *     ?Show@CActionCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNM@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNM>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        int *a4)
{
  int v4; // edi
  __int64 v6; // r8
  unsigned int v7; // esi
  int v8; // [rsp+30h] [rbp-28h]
  signed __int32 v9[6]; // [rsp+40h] [rbp-18h] BYREF
  int v10; // [rsp+60h] [rbp+8h] BYREF
  char v11; // [rsp+64h] [rbp+Ch]
  int *v12; // [rsp+78h] [rbp+20h]

  v12 = a4;
  v4 = a3;
  v6 = *(unsigned int *)a1;
  v7 = a2;
  if ( (v6 & 4) == 0 )
  {
    v12 = *(int **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNM>::GetCachedFeatureEnabledState(
                     a1,
                     v9,
                     v6,
                     a4);
    LODWORD(v6) = (_DWORD)v12;
  }
  v8 = v4;
  v10 = 0;
  v11 = 3;
  wil::details::ReportUsageToService(
    a1 + 2,
    0x1C53B1Du,
    ((unsigned int)v6 >> 10) & 1,
    ((unsigned int)v6 >> 11) & 1,
    (__int64)&v10,
    v7,
    v8);
}
