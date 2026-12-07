/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?ComputeHomeWindowHeight@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@HUtagRECT@@H@Z
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z
 *     ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z
 *     ?OnViewDestroyed@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_51575997>::__private_IsEnabled(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char v5; // bl
  __int64 v6; // r8
  int *v7; // r9
  signed __int32 v9; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_51575997>::GetCachedFeatureEnabledState(a1, &v9, a3, a4);
  v5 = v9 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_51575997>::ReportUsage(a1, v9 & 1, v6, v7);
  return v5;
}
