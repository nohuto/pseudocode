/*
 * XREFs of ??_ECPerWindowNotificationQueue@@EEAAPEAXI@Z @ 0x1802ADA20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPerWindowNotificationQueue@@EEAA@XZ @ 0x1802AD9BC (--1CPerWindowNotificationQueue@@EEAA@XZ.c)
 */

CPerWindowNotificationQueue *__fastcall CPerWindowNotificationQueue::`vector deleting destructor'(
        CPerWindowNotificationQueue *this,
        char a2)
{
  CPerWindowNotificationQueue::~CPerWindowNotificationQueue(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
