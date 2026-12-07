/*
 * XREFs of ?GetWindow@CPerWindowNotificationQueue@@UEAAPEAUHWND__@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall CPerWindowNotificationQueue::GetWindow(CPerWindowNotificationQueue *this)
{
  return (HWND)*((_QWORD *)this + 7);
}
