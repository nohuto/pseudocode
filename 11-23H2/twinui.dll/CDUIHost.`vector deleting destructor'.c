/*
 * XREFs of ??_ECDUIHost@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CDUIHost *__fastcall CDUIHost::`vector deleting destructor'(CDUIHost *this, char a2)
{
  *(_QWORD *)this = &CDUIHost::`vftable';
  DirectUI::TouchHWNDElement::~TouchHWNDElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
