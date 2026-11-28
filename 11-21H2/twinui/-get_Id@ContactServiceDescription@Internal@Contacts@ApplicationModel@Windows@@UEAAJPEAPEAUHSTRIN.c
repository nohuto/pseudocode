/*
 * XREFs of ?get_Id@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804171C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::get_Id(
        HSTRING *this,
        HSTRING *a2)
{
  return WindowsDuplicateString(this[4], a2);
}
