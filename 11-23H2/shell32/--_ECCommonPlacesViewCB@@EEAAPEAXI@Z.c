/*
 * XREFs of ??_ECCommonPlacesViewCB@@EEAAPEAXI@Z @ 0x1803E84DC
 * Callers:
 *     ??_ECCommonPlacesViewCB@@GCI@EAAPEAXI@Z @ 0x1801728A0 (--_ECCommonPlacesViewCB@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CCommonPlacesViewCB@@EEAA@XZ @ 0x1803E81D4 (--1CCommonPlacesViewCB@@EEAA@XZ.c)
 */

CCommonPlacesViewCB *__fastcall CCommonPlacesViewCB::`vector deleting destructor'(CCommonPlacesViewCB *this, char a2)
{
  CCommonPlacesViewCB::~CCommonPlacesViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
