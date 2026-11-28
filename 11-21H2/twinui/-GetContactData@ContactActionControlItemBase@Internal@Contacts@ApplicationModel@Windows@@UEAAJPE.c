/*
 * XREFs of ?GetContactData@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D7B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::GetContactData(
        HSTRING *this,
        HSTRING *a2)
{
  return WindowsDuplicateString(this[10], a2);
}
