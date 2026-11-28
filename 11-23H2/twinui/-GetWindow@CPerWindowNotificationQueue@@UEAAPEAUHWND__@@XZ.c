/*
 * XREFs of ?GetWindow@CPerWindowNotificationQueue@@UEAAPEAUHWND__@@XZ @ 0x180095CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall CPerWindowNotificationQueue::GetWindow(CPerWindowNotificationQueue *this)
{
  return (HWND)*((_QWORD *)this + 7);
}
