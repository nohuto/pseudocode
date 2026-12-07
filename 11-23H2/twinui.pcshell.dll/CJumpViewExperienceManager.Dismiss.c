/*
 * XREFs of ?Dismiss@CJumpViewExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z
 */

__int64 __fastcall CJumpViewExperienceManager::Dismiss(
        CJumpViewExperienceManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  LOBYTE(a2) = 1;
  return CJumpViewExperienceManager::DismissImpl(this, a2, a3, a4);
}
