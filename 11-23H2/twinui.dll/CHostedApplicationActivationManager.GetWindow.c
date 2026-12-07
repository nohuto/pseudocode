/*
 * XREFs of ?GetWindow@CHostedApplicationActivationManager@@UEAAJPEAPEAUHWND__@@@Z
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
