/*
 * XREFs of ??_ECheckboxElement@@UEAAPEAXI@Z @ 0x180582FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CheckboxElement@@UEAA@XZ @ 0x180582EE8 (--1CheckboxElement@@UEAA@XZ.c)
 */

CheckboxElement *__fastcall CheckboxElement::`vector deleting destructor'(CheckboxElement *this, char a2)
{
  CheckboxElement::~CheckboxElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
