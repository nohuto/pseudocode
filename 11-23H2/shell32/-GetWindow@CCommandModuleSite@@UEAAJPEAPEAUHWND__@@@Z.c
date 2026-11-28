/*
 * XREFs of ?GetWindow@CCommandModuleSite@@UEAAJPEAPEAUHWND__@@@Z @ 0x180450680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandModuleSite::GetWindow(struct IUnknown **this, HWND *a2)
{
  return IUnknown_GetParentWindow(*(this - 2), a2);
}
