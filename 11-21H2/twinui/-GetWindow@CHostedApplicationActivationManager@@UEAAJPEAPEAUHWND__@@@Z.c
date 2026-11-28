/*
 * XREFs of ?GetWindow@CHostedApplicationActivationManager@@UEAAJPEAPEAUHWND__@@@Z @ 0x18009D230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedApplicationActivationManager::GetWindow(CHostedApplicationActivationManager *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 4);
  return 0LL;
}
