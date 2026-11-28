/*
 * XREFs of ??_ECSaveControlsModuleInner@@UEAAPEAXI@Z @ 0x180530D10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CSaveControlsModuleInner *__fastcall CSaveControlsModuleInner::`vector deleting destructor'(
        CSaveControlsModuleInner *this,
        char a2)
{
  *(_QWORD *)this = &CSaveControlsModuleInner::`vftable';
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
