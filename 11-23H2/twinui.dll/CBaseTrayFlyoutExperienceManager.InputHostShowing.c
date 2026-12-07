/*
 * XREFs of ?InputHostShowing@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleInputHostVisibilityChanged@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::InputHostShowing(__int64 a1, __int64 a2, const RECT *a3, int a4)
{
  return CBaseTrayFlyoutExperienceManager::HandleInputHostVisibilityChanged(
           (CBaseTrayFlyoutExperienceManager *)(a1 - 24),
           a3,
           a4);
}
