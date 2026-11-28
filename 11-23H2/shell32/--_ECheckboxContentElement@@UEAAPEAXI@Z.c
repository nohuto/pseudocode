/*
 * XREFs of ??_ECheckboxContentElement@@UEAAPEAXI@Z @ 0x180582F80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CheckboxContentElement@@UEAA@XZ @ 0x180582EA4 (--1CheckboxContentElement@@UEAA@XZ.c)
 */

CheckboxContentElement *__fastcall CheckboxContentElement::`vector deleting destructor'(
        CheckboxContentElement *this,
        char a2)
{
  CheckboxContentElement::~CheckboxContentElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
