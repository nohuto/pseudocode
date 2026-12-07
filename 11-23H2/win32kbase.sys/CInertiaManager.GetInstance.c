/*
 * XREFs of ?GetInstance@CInertiaManager@@SAPEAV1@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct CInertiaManager *__fastcall CInertiaManager::GetInstance(__int64 a1)
{
  return (struct CInertiaManager *)(SGDGetUserSessionState(a1) + 16904);
}
