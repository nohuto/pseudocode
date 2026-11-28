/*
 * XREFs of ??_ECTaskCondition@@UEAAPEAXI@Z @ 0x180067520
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTaskCondition@@UEAA@XZ @ 0x18006760C (--1CTaskCondition@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CTaskCondition *__fastcall CTaskCondition::`vector deleting destructor'(CTaskCondition *this, char a2)
{
  CTaskCondition::~CTaskCondition(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x30uLL);
  return this;
}
