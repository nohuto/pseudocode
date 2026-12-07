/*
 * XREFs of ??0CEditElement@@QEAA@XZ
 * Callers:
 *     ??$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callees:
 *     ??0HWNDFloat@@QEAA@XZ
 *     ??0SetDarkModeForWindows@@QEAA@XZ
 */

CEditElement *__fastcall CEditElement::CEditElement(CEditElement *this)
{
  HWNDFloat::HWNDFloat(this);
  *((_DWORD *)this + 84) = 1;
  *(_QWORD *)this = &CEditElement::`vftable'{for `HWNDFloat'};
  *((_QWORD *)this + 40) = &CEditElement::`vftable'{for `IPropertyControlSite'};
  *((_QWORD *)this + 41) = &CEditElement::`vftable'{for `IInputObjectSite'};
  SetDarkModeForWindows::SetDarkModeForWindows((CEditElement *)((char *)this + 432));
  return this;
}
