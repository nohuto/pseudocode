/*
 * XREFs of ??1CEditElement@@MEAA@XZ @ 0x180491048
 * Callers:
 *     ??_ECEditElement@@MEAAPEAXI@Z @ 0x180491080 (--_ECEditElement@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CEditElement::~CEditElement(CEditElement *this)
{
  *(_QWORD *)this = &CEditElement::`vftable'{for `HWNDFloat'};
  *((_QWORD *)this + 40) = &CEditElement::`vftable'{for `IPropertyControlSite'};
  *((_QWORD *)this + 41) = &CEditElement::`vftable'{for `IInputObjectSite'};
  HWNDFloat::~HWNDFloat(this);
}
