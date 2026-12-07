/*
 * XREFs of ??_ECheckboxContentElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CheckboxContentElement@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CheckboxContentElement *__fastcall CheckboxContentElement::`vector deleting destructor'(
        CheckboxContentElement *this,
        char a2)
{
  CheckboxContentElement::~CheckboxContentElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
