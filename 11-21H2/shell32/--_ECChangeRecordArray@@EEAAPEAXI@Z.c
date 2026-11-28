/*
 * XREFs of ??_ECChangeRecordArray@@EEAAPEAXI@Z @ 0x1804E09B0
 * Callers:
 *     ?Release@CChangeRecordArray@@UEAAKXZ @ 0x1804E3540 (-Release@CChangeRecordArray@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CChangeRecordArray@@EEAA@XZ @ 0x1804E065C (--1CChangeRecordArray@@EEAA@XZ.c)
 */

CChangeRecordArray *__fastcall CChangeRecordArray::`vector deleting destructor'(CChangeRecordArray *this, char a2)
{
  CChangeRecordArray::~CChangeRecordArray(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
