/*
 * XREFs of ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18018E750
 * Callers:
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800DCD30 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800DCD50 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800DCD70 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800DCD90 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WKA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800DCDB0 (-GetRuntimeClassName@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WKI@EAAJPEAPEAUHS.c)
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
