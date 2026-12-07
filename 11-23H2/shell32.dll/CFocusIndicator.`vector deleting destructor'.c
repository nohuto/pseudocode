/*
 * XREFs of ??_ECFocusIndicator@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CFocusIndicator *__fastcall CFocusIndicator::`vector deleting destructor'(CFocusIndicator *this, char a2)
{
  DirectUI::Element::~Element();
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
