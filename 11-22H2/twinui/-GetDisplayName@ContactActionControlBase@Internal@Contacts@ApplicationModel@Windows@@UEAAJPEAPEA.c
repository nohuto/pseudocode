/*
 * XREFs of ?GetDisplayName@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801FD420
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
