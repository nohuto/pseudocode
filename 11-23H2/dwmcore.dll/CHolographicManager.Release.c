/*
 * XREFs of ?Release@CHolographicManager@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CManipulationContext@@UEAAKXZ
 */

__int64 __fastcall CHolographicManager::Release(__int64 a1)
{
  return CManipulationContext::Release((CManipulationContext *)(a1 - 8));
}
