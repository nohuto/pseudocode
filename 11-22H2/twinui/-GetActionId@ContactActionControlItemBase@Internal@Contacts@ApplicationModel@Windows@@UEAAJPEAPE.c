/*
 * XREFs of ?GetActionId@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801F4880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::GetActionId(
        HSTRING *this,
        HSTRING *a2)
{
  return WindowsDuplicateString(this[7], a2);
}
