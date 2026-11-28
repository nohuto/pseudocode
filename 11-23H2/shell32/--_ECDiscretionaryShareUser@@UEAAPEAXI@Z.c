/*
 * XREFs of ??_ECDiscretionaryShareUser@@UEAAPEAXI@Z @ 0x1805A8C50
 * Callers:
 *     ?Release@CDiscretionaryShareUser@@UEAAKXZ @ 0x1805ABA10 (-Release@CDiscretionaryShareUser@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CPublishBase@@MEAA@XZ @ 0x1805A87E8 (--1CPublishBase@@MEAA@XZ.c)
 */

CDiscretionaryShareUser *__fastcall CDiscretionaryShareUser::`vector deleting destructor'(
        CDiscretionaryShareUser *this,
        char a2)
{
  CPublishBase::~CPublishBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
