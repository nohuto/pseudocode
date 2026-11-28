/*
 * XREFs of ??_ECChangeRecordArray@@EEAAPEAXI@Z @ 0x180579950
 * Callers:
 *     ?Release@CChangeRecordArray@@UEAAKXZ @ 0x18057D1C0 (-Release@CChangeRecordArray@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CChangeRecordArray@@EEAA@XZ @ 0x1805795EC (--1CChangeRecordArray@@EEAA@XZ.c)
 */

CChangeRecordArray *__fastcall CChangeRecordArray::`vector deleting destructor'(CChangeRecordArray *this, char a2)
{
  CChangeRecordArray::~CChangeRecordArray(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
