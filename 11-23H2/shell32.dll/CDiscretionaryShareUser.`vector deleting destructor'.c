/*
 * XREFs of ??_ECDiscretionaryShareUser@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@CDiscretionaryShareUser@@UEAAKXZ
 * Callees:
 *     ??1CPublishBase@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDiscretionaryShareUser *__fastcall CDiscretionaryShareUser::`vector deleting destructor'(
        CDiscretionaryShareUser *this,
        char a2)
{
  CPublishBase::~CPublishBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
