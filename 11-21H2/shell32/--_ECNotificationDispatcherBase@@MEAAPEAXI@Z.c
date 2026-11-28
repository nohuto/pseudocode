/*
 * XREFs of ??_ECNotificationDispatcherBase@@MEAAPEAXI@Z @ 0x1805A4C20
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CNotificationDispatcherBase@@MEAA@XZ @ 0x1805A4B14 (--1CNotificationDispatcherBase@@MEAA@XZ.c)
 */

CNotificationDispatcherBase *__fastcall CNotificationDispatcherBase::`vector deleting destructor'(
        CNotificationDispatcherBase *this,
        char a2)
{
  CNotificationDispatcherBase::~CNotificationDispatcherBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
