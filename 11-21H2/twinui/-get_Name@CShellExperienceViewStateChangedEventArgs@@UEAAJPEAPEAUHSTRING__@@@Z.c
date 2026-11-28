/*
 * XREFs of ?get_Name@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18009A1D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExperienceViewStateChangedEventArgs::get_Name(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[5], a2);
}
