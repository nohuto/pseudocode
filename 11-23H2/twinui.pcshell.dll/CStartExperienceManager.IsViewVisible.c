/*
 * XREFs of ?IsViewVisible@CStartExperienceManager@@AEBA_NXZ
 * Callers:
 *     ?InputHostHiding@CStartExperienceManager@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?InputHostShowing@CStartExperienceManager@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 *     CStartExperienceManager::OnDisplayMonitorInfoChangedAsync$_ResumeCoro$1
 * Callees:
 *     <none>
 */

bool __fastcall CStartExperienceManager::IsViewVisible(CStartExperienceManager *this)
{
  char v1; // dl

  v1 = 0;
  if ( this != (CStartExperienceManager *)-320LL )
  {
    return *((_DWORD *)this + 90) == 2;
  }
  return v1;
}
