/*
 * XREFs of ??_GSharableItemTile@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SharableItemTile *__fastcall SharableItemTile::`scalar deleting destructor'(SharableItemTile *this, char a2)
{
  DirectUI::TouchButton::~TouchButton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
