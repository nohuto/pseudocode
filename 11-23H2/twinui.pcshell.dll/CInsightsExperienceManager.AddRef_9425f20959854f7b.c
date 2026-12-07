/*
 * XREFs of ?AddRef@CInsightsExperienceManager@@WBI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CVirtualTouchpadExperienceManager@@UEAAKXZ
 */

__int64 __fastcall CInsightsExperienceManager::AddRef(__int64 a1)
{
  return CVirtualTouchpadExperienceManager::AddRef((CVirtualTouchpadExperienceManager *)(a1 - 24));
}
