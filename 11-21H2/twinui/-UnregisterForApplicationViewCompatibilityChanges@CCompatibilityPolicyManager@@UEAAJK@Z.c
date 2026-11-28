/*
 * XREFs of ?UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z @ 0x180002FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompatibilityPolicyManager::UnregisterForApplicationViewCompatibilityChanges(
        CCompatibilityPolicyManager *this,
        unsigned int a2)
{
  return CGITRegistrationList::Unregister((CCompatibilityPolicyManager *)((char *)this + 56), a2);
}
