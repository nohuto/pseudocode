/*
 * XREFs of ??_ECWordWheel@@MEAAPEAXI@Z @ 0x1805958F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWordWheel@@MEAA@XZ @ 0x18005A150 (--1CWordWheel@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CWordWheel *__fastcall CWordWheel::`vector deleting destructor'(CWordWheel *this, char a2)
{
  CWordWheel::~CWordWheel(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
