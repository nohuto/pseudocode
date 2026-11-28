/*
 * XREFs of ?AddRef@CSoftLandingExperienceManager@@WDI@EAAKXZ @ 0x1800E6FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingExperienceManager::AddRef(__int64 a1)
{
  return CHostExperienceManager::AddRef((CHostExperienceManager *)(a1 - 56));
}
