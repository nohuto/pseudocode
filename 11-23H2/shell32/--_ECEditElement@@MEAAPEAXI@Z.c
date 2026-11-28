/*
 * XREFs of ??_ECEditElement@@MEAAPEAXI@Z @ 0x180522930
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CEditElement@@MEAA@XZ @ 0x1805228D8 (--1CEditElement@@MEAA@XZ.c)
 */

CEditElement *__fastcall CEditElement::`vector deleting destructor'(CEditElement *this, char a2)
{
  CEditElement::~CEditElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
