/*
 * XREFs of ??_ECCurrentLocationRequest@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCurrentLocationRequest@@UEAA@XZ
 */

CCurrentLocationRequest *__fastcall CCurrentLocationRequest::`vector deleting destructor'(
        CCurrentLocationRequest *this,
        char a2)
{
  CCurrentLocationRequest::~CCurrentLocationRequest(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
