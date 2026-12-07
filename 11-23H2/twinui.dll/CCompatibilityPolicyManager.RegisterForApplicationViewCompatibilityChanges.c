/*
 * XREFs of ?RegisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationViewCompatiblityNotification@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 */

__int64 __fastcall CCompatibilityPolicyManager::RegisterForApplicationViewCompatibilityChanges(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 7, a2, a3);
}
