/*
 * XREFs of ?get_Verb@CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180161D50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

HRESULT __fastcall CAppointmentsProviderAddAppointmentActivatedEventArgs::get_Verb(
        CAppointmentsProviderAddAppointmentActivatedEventArgs *this,
        HSTRING *a2)
{
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF

  if ( WindowsCreateStringReference(L"Windows.AppointmentsProvider.AddAppointment", 0x2Bu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return WindowsDuplicateString(string, a2);
}
