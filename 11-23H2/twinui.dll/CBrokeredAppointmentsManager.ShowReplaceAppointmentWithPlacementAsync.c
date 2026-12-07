/*
 * XREFs of ?ShowReplaceAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z
 */

__int64 __fastcall CBrokeredAppointmentsManager::ShowReplaceAppointmentWithPlacementAsync(
        __int64 a1,
        HSTRING a2,
        __int64 (__fastcall ***a3)(struct Windows::ApplicationModel::Appointments::IAppointment *, GUID *, __int64 *),
        __int64 a4,
        int a5,
        __int64 *a6)
{
  return CBrokeredAppointmentsManager::_ReplaceAppointmentAsyncInternal(a2, a3, a4, a5, 0LL, a6);
}
