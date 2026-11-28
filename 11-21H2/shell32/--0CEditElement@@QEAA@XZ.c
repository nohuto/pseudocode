/*
 * XREFs of ??0CEditElement@@QEAA@XZ @ 0x180490FF8
 * Callers:
 *     ??$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180490F64 (--$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     ??0HWNDFloat@@QEAA@XZ @ 0x180488614 (--0HWNDFloat@@QEAA@XZ.c)
 */

CEditElement *__fastcall CEditElement::CEditElement(CEditElement *this)
{
  HWNDFloat::HWNDFloat(this);
  *((_DWORD *)this + 84) = 1;
  *(_QWORD *)this = &CEditElement::`vftable'{for `HWNDFloat'};
  *((_QWORD *)this + 40) = &CEditElement::`vftable'{for `IPropertyControlSite'};
  *((_QWORD *)this + 41) = &CEditElement::`vftable'{for `IInputObjectSite'};
  return this;
}
