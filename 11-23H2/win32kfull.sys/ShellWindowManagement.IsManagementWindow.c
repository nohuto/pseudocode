/*
 * XREFs of ?IsManagementWindow@ShellWindowManagement@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     xxxFreeWindow
 * Callees:
 *     <none>
 */

bool __fastcall ShellWindowManagement::IsManagementWindow(ShellWindowManagement *this, struct tagWND *a2)
{
  return *(_QWORD *)(*((_QWORD *)this + 3) + 328LL) == (_QWORD)this;
}
