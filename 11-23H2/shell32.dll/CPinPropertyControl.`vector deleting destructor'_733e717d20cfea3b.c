/*
 * XREFs of ??_ECPinPropertyControl@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECPinPropertyControl@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CPinPropertyControl@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPinPropertyControl *__fastcall CPinPropertyControl::`vector deleting destructor'(CPinPropertyControl *this, char a2)
{
  CPinPropertyControl::~CPinPropertyControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
