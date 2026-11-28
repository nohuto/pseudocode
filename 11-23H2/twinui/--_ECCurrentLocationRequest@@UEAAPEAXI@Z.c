/*
 * XREFs of ??_ECCurrentLocationRequest@@UEAAPEAXI@Z @ 0x18030F110
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCurrentLocationRequest@@UEAA@XZ @ 0x18030EC8C (--1CCurrentLocationRequest@@UEAA@XZ.c)
 */

CCurrentLocationRequest *__fastcall CCurrentLocationRequest::`vector deleting destructor'(
        CCurrentLocationRequest *this,
        char a2)
{
  CCurrentLocationRequest::~CCurrentLocationRequest(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
