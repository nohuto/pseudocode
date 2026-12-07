/*
 * XREFs of ?GetWindow@CCommandModuleSite@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 */

__int64 __fastcall CCommandModuleSite::GetWindow(struct IUnknown **this, HWND *a2)
{
  return IUnknown_GetParentWindow(*(this - 2), a2);
}
