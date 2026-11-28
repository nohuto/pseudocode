/*
 * XREFs of ??_ECCurrentLocationRequest@@UEAAPEAXI@Z @ 0x180318250
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCurrentLocationRequest@@UEAA@XZ @ 0x180317DD4 (--1CCurrentLocationRequest@@UEAA@XZ.c)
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
