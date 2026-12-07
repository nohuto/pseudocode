/*
 * XREFs of ??_ECProximityShareOperation@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECProximityShareOperation@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CProximityShareOperation@@UEAA@XZ
 */

CProximityShareOperation *__fastcall CProximityShareOperation::`vector deleting destructor'(
        CProximityShareOperation *this,
        char a2)
{
  CProximityShareOperation::~CProximityShareOperation(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
