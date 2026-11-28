/*
 * XREFs of ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18018E1E0
 * Callers:
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800DC6B0 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800DC6D0 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800DC6F0 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800DC710 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WKA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800DC730 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WKI@EAAJPEAPEAUHS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppointmentsProviderRemoveAppointmentActivatedEventArgs::GetRuntimeClassName(
        CAppointmentsProviderRemoveAppointmentActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.AppointmentsProviderRemoveAppointmentActivatedEventArgs",
           0x5Bu,
           a2);
}
