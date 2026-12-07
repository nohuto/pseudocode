/*
 * XREFs of ?GetRuntimeClassName@CObservableProperty@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CObservableProperty::GetRuntimeClassName(CObservableProperty *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.UI.Xaml.Data.ICustomProperty", 0x24u, a2);
}
