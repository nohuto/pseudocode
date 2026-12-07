/*
 * XREFs of ?GetServiceId@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::GetServiceId(
        HSTRING *this,
        HSTRING *a2)
{
  return WindowsDuplicateString(this[11], a2);
}
