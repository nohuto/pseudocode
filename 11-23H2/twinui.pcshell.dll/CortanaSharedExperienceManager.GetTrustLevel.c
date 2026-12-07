/*
 * XREFs of ?GetTrustLevel@CortanaSharedExperienceManager@@WBA@EAAJPEAW4TrustLevel@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrustLevel@StartupTaskActivatedEventArgsImpl@@UEAAJPEAW4TrustLevel@@@Z
 */

__int64 __fastcall CortanaSharedExperienceManager::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return StartupTaskActivatedEventArgsImpl::GetTrustLevel((StartupTaskActivatedEventArgsImpl *)(a1 - 16), a2);
}
