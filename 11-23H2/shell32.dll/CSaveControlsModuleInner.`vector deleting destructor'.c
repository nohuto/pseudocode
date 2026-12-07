/*
 * XREFs of ??_ECSaveControlsModuleInner@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CSaveControlsModuleInner *__fastcall CSaveControlsModuleInner::`vector deleting destructor'(
        CSaveControlsModuleInner *this,
        char a2)
{
  *(_QWORD *)this = &CSaveControlsModuleInner::`vftable';
  DirectUI::Element::~Element();
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
