/*
 * XREFs of ??_GCRatingsControl@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CRatingsControl@@UEAAKXZ
 * Callees:
 *     ??1CRatingsControl@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CRatingsControl *__fastcall CRatingsControl::`scalar deleting destructor'(CRatingsControl *this, char a2)
{
  CRatingsControl::~CRatingsControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
