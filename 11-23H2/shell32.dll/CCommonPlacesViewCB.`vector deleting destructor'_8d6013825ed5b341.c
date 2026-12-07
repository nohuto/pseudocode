/*
 * XREFs of ??_ECCommonPlacesViewCB@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECCommonPlacesViewCB@@GCI@EAAPEAXI@Z
 * Callees:
 *     ??1CCommonPlacesViewCB@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCommonPlacesViewCB *__fastcall CCommonPlacesViewCB::`vector deleting destructor'(CCommonPlacesViewCB *this, char a2)
{
  CCommonPlacesViewCB::~CCommonPlacesViewCB(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
