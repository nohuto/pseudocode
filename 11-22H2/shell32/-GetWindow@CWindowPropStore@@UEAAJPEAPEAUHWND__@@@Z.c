/*
 * XREFs of ?GetWindow@CWindowPropStore@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800E5320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWindowPropStore::GetWindow(CWindowPropStore *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 2);
  return 0LL;
}
