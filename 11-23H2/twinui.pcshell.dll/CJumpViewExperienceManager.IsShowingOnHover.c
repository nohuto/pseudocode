/*
 * XREFs of ?IsShowingOnHover@CJumpViewExperienceManager@@AEAA_NXZ
 * Callers:
 *     ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z
 *     ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CJumpViewExperienceManager::IsShowingOnHover(CJumpViewExperienceManager *this)
{
  return *((_DWORD *)this + 125) == 5;
}
