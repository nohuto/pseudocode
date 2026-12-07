/*
 * XREFs of ??1CEditElement@@MEAA@XZ
 * Callers:
 *     ??_ECEditElement@@MEAAPEAXI@Z
 * Callees:
 *     ??1HWNDFloat@@UEAA@XZ
 *     ??1SetDarkModeForWindows@@QEAA@XZ
 */

void __fastcall CEditElement::~CEditElement(CEditElement *this, __int64 a2, __int64 a3, __int64 a4)
{
  *(_QWORD *)this = &CEditElement::`vftable'{for `HWNDFloat'};
  *((_QWORD *)this + 40) = &CEditElement::`vftable'{for `IPropertyControlSite'};
  *((_QWORD *)this + 41) = &CEditElement::`vftable'{for `IInputObjectSite'};
  SetDarkModeForWindows::~SetDarkModeForWindows((CEditElement *)((char *)this + 432), a2, a3, a4);
  HWNDFloat::~HWNDFloat(this);
}
