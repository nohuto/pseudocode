/*
 * XREFs of ?GetId@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801EC050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::GetId(
        HSTRING *this,
        HSTRING *a2)
{
  return WindowsDuplicateString(this[4], a2);
}
