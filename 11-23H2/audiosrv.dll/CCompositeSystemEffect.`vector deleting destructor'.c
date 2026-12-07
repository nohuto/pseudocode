/*
 * XREFs of ??_ECCompositeSystemEffect@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCompositeSystemEffect@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCompositeSystemEffect *__fastcall CCompositeSystemEffect::`vector deleting destructor'(
        CCompositeSystemEffect *this,
        char a2)
{
  CCompositeSystemEffect::~CCompositeSystemEffect(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
