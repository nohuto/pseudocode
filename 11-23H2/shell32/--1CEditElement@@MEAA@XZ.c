/*
 * XREFs of ??1CEditElement@@MEAA@XZ @ 0x1805228D8
 * Callers:
 *     ??_ECEditElement@@MEAAPEAXI@Z @ 0x180522930 (--_ECEditElement@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1SetDarkModeForWindows@@QEAA@XZ @ 0x180319920 (--1SetDarkModeForWindows@@QEAA@XZ.c)
 */

void __fastcall CEditElement::~CEditElement(CEditElement *this)
{
  *(_QWORD *)this = &CEditElement::`vftable'{for `HWNDFloat'};
  *((_QWORD *)this + 40) = &CEditElement::`vftable'{for `IPropertyControlSite'};
  *((_QWORD *)this + 41) = &CEditElement::`vftable'{for `IInputObjectSite'};
  SetDarkModeForWindows::~SetDarkModeForWindows((CEditElement *)((char *)this + 432));
  HWNDFloat::~HWNDFloat(this);
}
