/*
 * XREFs of ??_GApplicationViewOperation@@UEAAPEAXI@Z @ 0x180172E90
 * Callers:
 *     <none>
 * Callees:
 *     ??1ApplicationViewOperation@@UEAA@XZ @ 0x1801727D8 (--1ApplicationViewOperation@@UEAA@XZ.c)
 */

ApplicationViewOperation *__fastcall ApplicationViewOperation::`scalar deleting destructor'(
        ApplicationViewOperation *this,
        char a2)
{
  ApplicationViewOperation::~ApplicationViewOperation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
