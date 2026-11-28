/*
 * XREFs of ?AddRef@CSoftLandingExperienceManager@@WCA@EAAKXZ @ 0x1800E5EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingExperienceManager::AddRef(__int64 a1)
{
  return CHostExperienceManager::AddRef((CHostExperienceManager *)(a1 - 32));
}
