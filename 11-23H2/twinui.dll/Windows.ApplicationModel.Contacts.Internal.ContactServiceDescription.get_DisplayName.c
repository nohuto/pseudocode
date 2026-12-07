/*
 * XREFs of ?get_DisplayName@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::get_DisplayName(
        HSTRING *this,
        HSTRING *a2)
{
  return WindowsDuplicateString(this[5], a2);
}
