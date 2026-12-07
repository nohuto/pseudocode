/*
 * XREFs of ??_ESelectorButton@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

SelectorButton *__fastcall SelectorButton::`vector deleting destructor'(SelectorButton *this, char a2)
{
  DirectUI::Button::~Button((__int64)this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
