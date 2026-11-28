/*
 * XREFs of ??0CEditElement@@QEAA@XZ @ 0x180522EFC
 * Callers:
 *     ??$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180522E68 (--$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     ??0SetDarkModeForWindows@@QEAA@XZ @ 0x180319EE0 (--0SetDarkModeForWindows@@QEAA@XZ.c)
 *     ??0HWNDFloat@@QEAA@XZ @ 0x180517984 (--0HWNDFloat@@QEAA@XZ.c)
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
