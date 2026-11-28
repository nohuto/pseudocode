/*
 * XREFs of ?GetWindow@CRegistryVerbsContextMenu@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800D5700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryVerbsContextMenu::GetWindow(CRegistryVerbsContextMenu *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 18);
  return *((_QWORD *)this + 18) == 0LL ? 0x80004001 : 0;
}
