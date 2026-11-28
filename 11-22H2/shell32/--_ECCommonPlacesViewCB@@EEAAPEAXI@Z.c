/*
 * XREFs of ??_ECCommonPlacesViewCB@@EEAAPEAXI@Z @ 0x1803E8CFC
 * Callers:
 *     ??_ECCommonPlacesViewCB@@GCI@EAAPEAXI@Z @ 0x180172350 (--_ECCommonPlacesViewCB@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CCommonPlacesViewCB@@EEAA@XZ @ 0x1803E89F4 (--1CCommonPlacesViewCB@@EEAA@XZ.c)
 */

CCommonPlacesViewCB *__fastcall CCommonPlacesViewCB::`vector deleting destructor'(CCommonPlacesViewCB *this, char a2)
{
  CCommonPlacesViewCB::~CCommonPlacesViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
