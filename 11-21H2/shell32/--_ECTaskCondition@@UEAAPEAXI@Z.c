/*
 * XREFs of ??_ECTaskCondition@@UEAAPEAXI@Z @ 0x180023F00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTaskCondition@@UEAA@XZ @ 0x180023F3C (--1CTaskCondition@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CTaskCondition *__fastcall CTaskCondition::`vector deleting destructor'(CTaskCondition *this, char a2)
{
  CTaskCondition::~CTaskCondition(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x30uLL);
  return this;
}
