/*
 * XREFs of ?ShowRemoveAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@PEAPEAU?$IAsyncOperation@_N@45@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAUDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z
 */

__int64 __fastcall CBrokeredAppointmentsManager::ShowRemoveAppointmentAsync(
        __int64 a1,
        HSTRING a2,
        __int128 *a3,
        __int64 *a4)
{
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = *a3;
  return CBrokeredAppointmentsManager::_RemoveAppointmentAsyncInternal(a2, &v5, 0, 0LL, a4);
}
