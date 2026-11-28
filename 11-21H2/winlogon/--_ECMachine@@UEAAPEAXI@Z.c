/*
 * XREFs of ??_ECMachine@@UEAAPEAXI@Z @ 0x14001ABB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMachine@@UEAA@XZ @ 0x14001ABE8 (--1CMachine@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x14003BCFC (--3@YAXPEAX@Z.c)
 */

CMachine *__fastcall CMachine::`vector deleting destructor'(CMachine *this, char a2)
{
  CMachine::~CMachine(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
