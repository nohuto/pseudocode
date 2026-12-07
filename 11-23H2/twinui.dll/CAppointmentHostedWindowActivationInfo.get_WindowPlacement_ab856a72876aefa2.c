/*
 * XREFs of ?get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAW4Placement@Popups@UI@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@UEAAJPEAW4Placement@Popups@UI@Windows@@@Z
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::get_WindowPlacement(
        __int64 a1,
        enum Windows::UI::Popups::Placement *a2)
{
  return CAppointmentHostedWindowActivationInfo::get_WindowPlacement(
           (CAppointmentHostedWindowActivationInfo *)(a1 - 72),
           a2);
}
