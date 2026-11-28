/*
 * XREFs of ?Release@CRemoveAppointmentOperation@@UEAAKXZ @ 0x1801902B0
 * Callers:
 *     ?Release@CRemoveAppointmentOperation@@W7EAAKXZ @ 0x1800DE130 (-Release@CRemoveAppointmentOperation@@W7EAAKXZ.c)
 *     ?Release@CRemoveAppointmentOperation@@WBA@EAAKXZ @ 0x1800DE150 (-Release@CRemoveAppointmentOperation@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CRemoveAppointmentOperation::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IRemoveAppointmentOperation,Microsoft::WRL::FtmBase>::Release(this);
}
