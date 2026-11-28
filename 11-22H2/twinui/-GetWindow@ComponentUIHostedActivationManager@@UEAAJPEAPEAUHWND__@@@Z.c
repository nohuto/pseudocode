/*
 * XREFs of ?GetWindow@ComponentUIHostedActivationManager@@UEAAJPEAPEAUHWND__@@@Z @ 0x180096A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIHostedActivationManager::GetWindow(ComponentUIHostedActivationManager *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 10);
  return 0LL;
}
