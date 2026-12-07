/*
 * XREFs of ?get_Verb@CContactPostActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactPostActivatedEventArgs::get_Verb(CContactPostActivatedEventArgs *this, HSTRING *a2)
{
  return WindowsCreateString(L"Windows.Contact.Post", 0x14u, a2);
}
