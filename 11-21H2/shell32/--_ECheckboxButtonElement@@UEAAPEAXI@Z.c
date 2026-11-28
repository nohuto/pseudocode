/*
 * XREFs of ??_ECheckboxButtonElement@@UEAAPEAXI@Z @ 0x1804E9030
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CheckboxButtonElement *__fastcall CheckboxButtonElement::`vector deleting destructor'(
        CheckboxButtonElement *this,
        char a2)
{
  DirectUI::Button::~Button(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
