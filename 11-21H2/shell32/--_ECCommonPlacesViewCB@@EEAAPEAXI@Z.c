/*
 * XREFs of ??_ECCommonPlacesViewCB@@EEAAPEAXI@Z @ 0x18036225C
 * Callers:
 *     ??_ECCommonPlacesViewCB@@GCA@EAAPEAXI@Z @ 0x18013D0E0 (--_ECCommonPlacesViewCB@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CCommonPlacesViewCB@@EEAA@XZ @ 0x180361F30 (--1CCommonPlacesViewCB@@EEAA@XZ.c)
 */

CCommonPlacesViewCB *__fastcall CCommonPlacesViewCB::`vector deleting destructor'(CCommonPlacesViewCB *this, char a2)
{
  CCommonPlacesViewCB::~CCommonPlacesViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
