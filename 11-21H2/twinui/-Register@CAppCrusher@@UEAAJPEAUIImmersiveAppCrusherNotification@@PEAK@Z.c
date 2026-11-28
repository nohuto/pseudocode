/*
 * XREFs of ?Register@CAppCrusher@@UEAAJPEAUIImmersiveAppCrusherNotification@@PEAK@Z @ 0x18009C260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppCrusher::Register(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 21, a2, a3);
}
