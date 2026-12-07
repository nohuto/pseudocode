/*
 * XREFs of ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z
 * Callers:
 *     ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?GetBorderFlagFromStuckEdge@CBaseTrayFlyoutExperienceManager@@QEAA?AW4Border@CSingleViewShellExperience@@W4EDGEUI_TRAYSTUCKPLACE@@@Z
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::SetBorderAccent(CBaseTrayFlyoutExperienceManager *this, int a2)
{
  unsigned int v2; // r10d
  CBaseTrayFlyoutExperienceManager *v3; // r11
  unsigned int BorderFlagFromStuckEdge; // eax

  v2 = 0;
  v3 = this;
  if ( a2 )
  {
    BorderFlagFromStuckEdge = CBaseTrayFlyoutExperienceManager::GetBorderFlagFromStuckEdge(this, *((_DWORD *)this + 92));
  }
  else
  {
    BorderFlagFromStuckEdge = 0;
  }
  CSingleViewShellExperience::ShowBorder((__int64)v3 + 72, BorderFlagFromStuckEdge, v2);
  return 0LL;
}
