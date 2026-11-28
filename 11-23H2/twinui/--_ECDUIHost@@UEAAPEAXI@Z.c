/*
 * XREFs of ??_ECDUIHost@@UEAAPEAXI@Z @ 0x1803ED050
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
    operator delete(this);
  return this;
}
