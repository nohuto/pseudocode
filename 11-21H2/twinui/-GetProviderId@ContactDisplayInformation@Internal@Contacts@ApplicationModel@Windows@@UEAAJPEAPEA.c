/*
 * XREFs of ?GetProviderId@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D0180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::GetProviderId(
        HSTRING *this,
        HSTRING *a2)
{
  return WindowsDuplicateString(this[5], a2);
}
