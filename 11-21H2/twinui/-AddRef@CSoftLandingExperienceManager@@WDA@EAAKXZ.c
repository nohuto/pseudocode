/*
 * XREFs of ?AddRef@CSoftLandingExperienceManager@@WDA@EAAKXZ @ 0x1800CBA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingExperienceManager::AddRef(__int64 a1)
{
  return CHostExperienceManager::AddRef((CHostExperienceManager *)(a1 - 48));
}
