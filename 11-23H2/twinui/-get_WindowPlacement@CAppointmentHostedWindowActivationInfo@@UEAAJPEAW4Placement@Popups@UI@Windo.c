/*
 * XREFs of ?get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@UEAAJPEAW4Placement@Popups@UI@Windows@@@Z @ 0x1800944A0
 * Callers:
 *     ?get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAW4Placement@Popups@UI@Windows@@@Z @ 0x1800DDB50 (-get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAW4Placement@Popups@UI@Wi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::get_WindowPlacement(
        CAppointmentHostedWindowActivationInfo *this,
        enum Windows::UI::Popups::Placement *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 14);
  return 0LL;
}
