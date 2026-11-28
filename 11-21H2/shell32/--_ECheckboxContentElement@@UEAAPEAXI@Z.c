/*
 * XREFs of ??_ECheckboxContentElement@@UEAAPEAXI@Z @ 0x1804E9080
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CheckboxContentElement@@UEAA@XZ @ 0x1804E8FA4 (--1CheckboxContentElement@@UEAA@XZ.c)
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
