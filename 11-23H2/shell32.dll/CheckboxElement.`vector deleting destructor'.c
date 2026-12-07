/*
 * XREFs of ??_ECheckboxElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CheckboxElement@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CheckboxElement *__fastcall CheckboxElement::`vector deleting destructor'(CheckboxElement *this, char a2)
{
  CheckboxElement::~CheckboxElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
