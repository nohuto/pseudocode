/*
 * XREFs of ?v_UnregisterZBandNotification@CImmersiveMode@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@AgileRegistrationList@@QEAAJK@Z
 */

__int64 __fastcall CImmersiveMode::v_UnregisterZBandNotification(RTL_SRWLOCK *this, int a2)
{
  AgileRegistrationList::Unregister(this + 22, a2);
  return 0LL;
}
