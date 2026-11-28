/*
 * XREFs of ?AddRef@CBrokeredAppointmentsManager@@UEAAKXZ @ 0x18018AF70
 * Callers:
 *     ?AddRef@CBrokeredAppointmentsManager@@W7EAAKXZ @ 0x1800DBF70 (-AddRef@CBrokeredAppointmentsManager@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CBrokeredAppointmentsManager::AddRef(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
           this,
           a2);
}
