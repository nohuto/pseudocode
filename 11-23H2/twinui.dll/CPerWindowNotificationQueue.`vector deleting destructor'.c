/*
 * XREFs of ??_ECPerWindowNotificationQueue@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPerWindowNotificationQueue@@EEAA@XZ
 */

CPerWindowNotificationQueue *__fastcall CPerWindowNotificationQueue::`vector deleting destructor'(
        CPerWindowNotificationQueue *this,
        char a2)
{
  CPerWindowNotificationQueue::~CPerWindowNotificationQueue(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
