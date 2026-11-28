/*
 * XREFs of ?GetServiceId@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801F5420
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
