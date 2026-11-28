/*
 * XREFs of ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015CD00
 * Callers:
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C07E0 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C0800 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C0820 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C0840 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C0860 (-GetRuntimeClassName@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRIN.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::GetRuntimeClassName(
        CAppointmentsProviderShowTimeFrameActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.AppointmentsProviderShowTimeFrameActivatedEventArgs",
           0x57u,
           a2);
}
