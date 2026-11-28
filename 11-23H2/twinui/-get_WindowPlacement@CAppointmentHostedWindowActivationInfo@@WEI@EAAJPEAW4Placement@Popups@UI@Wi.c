/*
 * XREFs of ?get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAW4Placement@Popups@UI@Windows@@@Z @ 0x1800DDB50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::get_WindowPlacement(
        __int64 a1,
        enum Windows::UI::Popups::Placement *a2)
{
  return CAppointmentHostedWindowActivationInfo::get_WindowPlacement(
           (CAppointmentHostedWindowActivationInfo *)(a1 - 72),
           a2);
}
