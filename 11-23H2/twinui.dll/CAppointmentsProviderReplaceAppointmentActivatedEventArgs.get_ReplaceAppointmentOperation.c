/*
 * XREFs of ?get_ReplaceAppointmentOperation@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UEAAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::get_ReplaceAppointmentOperation(
        CAppointmentsProviderReplaceAppointmentActivatedEventArgs *this,
        struct Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation **a2)
{
  return AgileGitPtr::CopyLocal(
           (CAppointmentsProviderReplaceAppointmentActivatedEventArgs *)((char *)this + 24),
           &GUID_f4903d9b_9e61_4de2_a732_2687c07d1de8,
           (void **)a2);
}
