/*
 * XREFs of ??0CEditElement@@QEAA@XZ @ 0x18052287C
 * Callers:
 *     ??$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1805227E8 (--$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     ??0SetDarkModeForWindows@@QEAA@XZ @ 0x1803196F0 (--0SetDarkModeForWindows@@QEAA@XZ.c)
 *     ??0HWNDFloat@@QEAA@XZ @ 0x1805172F4 (--0HWNDFloat@@QEAA@XZ.c)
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
