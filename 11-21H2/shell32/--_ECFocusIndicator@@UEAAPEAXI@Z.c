/*
 * XREFs of ??_ECFocusIndicator@@UEAAPEAXI@Z @ 0x1805E30C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFocusIndicator *__fastcall CFocusIndicator::`vector deleting destructor'(CFocusIndicator *this, char a2)
{
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
