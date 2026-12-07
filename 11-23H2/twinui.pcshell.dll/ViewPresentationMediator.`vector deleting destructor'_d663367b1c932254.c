/*
 * XREFs of ??_EViewPresentationMediator@@UEAAPEAXI@Z
 * Callers:
 *     ??_EViewPresentationMediator@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1ViewPresentationMediator@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

ViewPresentationMediator *__fastcall ViewPresentationMediator::`vector deleting destructor'(
        ViewPresentationMediator *this,
        char a2)
{
  ViewPresentationMediator::~ViewPresentationMediator(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
