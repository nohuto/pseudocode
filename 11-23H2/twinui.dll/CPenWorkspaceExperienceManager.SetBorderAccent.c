/*
 * XREFs of ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SetBorderAccent(
        CPenWorkspaceExperienceManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  if ( (_DWORD)a2 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PMC>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_PMC>::GetImpl'::`2'::impl,
      a2,
      a3,
      a4);
  }
  *((_DWORD *)this + 136) = 0;
  CSingleViewShellExperience::ShowBorder((__int64)this + 144, 0LL, 0LL);
  return 0LL;
}
