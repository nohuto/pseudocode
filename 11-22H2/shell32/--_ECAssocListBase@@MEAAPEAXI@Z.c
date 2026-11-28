/*
 * XREFs of ??_ECAssocListBase@@MEAAPEAXI@Z @ 0x180349F70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CAssocListBase@@MEAA@XZ @ 0x180349D3C (--1CAssocListBase@@MEAA@XZ.c)
 */

CAssocListBase *__fastcall CAssocListBase::`vector deleting destructor'(CAssocListBase *this, char a2)
{
  CAssocListBase::~CAssocListBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
