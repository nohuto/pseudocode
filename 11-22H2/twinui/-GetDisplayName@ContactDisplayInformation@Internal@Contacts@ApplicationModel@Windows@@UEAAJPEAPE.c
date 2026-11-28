/*
 * XREFs of ?GetDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801EC030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::GetDisplayName(
        HSTRING *this,
        HSTRING *a2)
{
  return WindowsDuplicateString(this[6], a2);
}
