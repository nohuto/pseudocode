/*
 * XREFs of ??_EHWNDFloat@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1HWNDFloat@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

HWNDFloat *__fastcall HWNDFloat::`vector deleting destructor'(HWNDFloat *this, char a2)
{
  HWNDFloat::~HWNDFloat(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
