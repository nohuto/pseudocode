/*
 * XREFs of ?AddRef@CSoftLandingExperienceManager@@WBA@EAAKXZ @ 0x1800E6520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingExperienceManager::AddRef(__int64 a1)
{
  return CHostExperienceManager::AddRef((CHostExperienceManager *)(a1 - 16));
}
