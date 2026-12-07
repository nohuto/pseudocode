/*
 * XREFs of ??_ECheckboxButtonElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CheckboxButtonElement *__fastcall CheckboxButtonElement::`vector deleting destructor'(
        CheckboxButtonElement *this,
        char a2)
{
  DirectUI::Button::~Button((__int64)this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
