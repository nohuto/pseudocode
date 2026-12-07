/*
 * XREFs of ?GetDisplayName@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::GetDisplayName(
        HSTRING *this,
        HSTRING *a2)
{
  return WindowsDuplicateString(this[4], a2);
}
