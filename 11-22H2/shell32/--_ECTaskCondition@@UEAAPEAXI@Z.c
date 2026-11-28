/*
 * XREFs of ??_ECTaskCondition@@UEAAPEAXI@Z @ 0x180066000
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTaskCondition@@UEAA@XZ @ 0x1800660EC (--1CTaskCondition@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CTaskCondition *__fastcall CTaskCondition::`vector deleting destructor'(CTaskCondition *this, char a2)
{
  CTaskCondition::~CTaskCondition(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x30uLL);
  return this;
}
