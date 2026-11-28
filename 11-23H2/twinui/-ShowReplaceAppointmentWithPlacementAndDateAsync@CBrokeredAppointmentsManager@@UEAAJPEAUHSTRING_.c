/*
 * XREFs of ?ShowReplaceAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@UDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x180190A40
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x18019206C (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::ShowReplaceAppointmentWithPlacementAndDateAsync(
        __int64 a1,
        HSTRING a2,
        struct Windows::ApplicationModel::Appointments::IAppointment *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  return CBrokeredAppointmentsManager::_ReplaceAppointmentAsyncInternal(a2, a3, (__int64)&a6, a7);
}
