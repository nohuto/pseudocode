/*
 * XREFs of ??_GApplicationViewOperation@@UEAAPEAXI@Z @ 0x1801418B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ApplicationViewOperation@@UEAA@XZ @ 0x1801412BC (--1ApplicationViewOperation@@UEAA@XZ.c)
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
