/*
 * XREFs of ?AddRef@CSoftLandingExperienceManager@@WDI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CHostExperienceManager@@UEAAKXZ
 */

__int64 __fastcall CSoftLandingExperienceManager::AddRef(__int64 a1)
{
  return CHostExperienceManager::AddRef((CHostExperienceManager *)(a1 - 56));
}
