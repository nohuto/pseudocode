/*
 * XREFs of ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18018E1B0
 * Callers:
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800DC610 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W7EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800DC630 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800DC650 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800DC670 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800DC690 (-GetRuntimeClassName@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRI.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppointmentsProviderAddAppointmentActivatedEventArgs::GetRuntimeClassName(
        CAppointmentsProviderAddAppointmentActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.AppointmentsProviderAddAppointmentActivatedEventArgs",
           0x58u,
           a2);
}
