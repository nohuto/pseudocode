/*
 * XREFs of ?get_Verb@CContactMessageActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18042ED90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactMessageActivatedEventArgs::get_Verb(CContactMessageActivatedEventArgs *this, HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"Windows.Contact.Message", 0x17u, a2);
}
