/*
 * XREFs of ?GetDisplayData@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D8160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::GetDisplayData(
        HSTRING *this,
        HSTRING *a2)
{
  return WindowsDuplicateString(this[9], a2);
}
