/*
 * XREFs of ?AddRef@CPeopleBarJumpViewExperienceManager@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CScreenClippingExperienceManager@@UEAAKXZ
 */

__int64 __fastcall CPeopleBarJumpViewExperienceManager::AddRef(__int64 a1)
{
  return CScreenClippingExperienceManager::AddRef((CScreenClippingExperienceManager *)(a1 - 8));
}
