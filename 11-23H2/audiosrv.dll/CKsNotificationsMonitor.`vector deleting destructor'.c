/*
 * XREFs of ??_ECKsNotificationsMonitor@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKsNotificationsMonitor@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CKsNotificationsMonitor *__fastcall CKsNotificationsMonitor::`vector deleting destructor'(
        CKsNotificationsMonitor *this,
        char a2)
{
  CKsNotificationsMonitor::~CKsNotificationsMonitor(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
