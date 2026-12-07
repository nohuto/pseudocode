/*
 * XREFs of ??_ECChangeRecordArray@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CChangeRecordArray@@UEAAKXZ
 * Callees:
 *     ??1CChangeRecordArray@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CChangeRecordArray *__fastcall CChangeRecordArray::`vector deleting destructor'(CChangeRecordArray *this, char a2)
{
  CChangeRecordArray::~CChangeRecordArray(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
