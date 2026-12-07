/*
 * XREFs of ?AddRef@CHolographicManager@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CManipulationContext@@UEAAKXZ
 */

__int64 __fastcall CHolographicManager::AddRef(__int64 a1)
{
  return CManipulationContext::AddRef((CManipulationContext *)(a1 - 8));
}
