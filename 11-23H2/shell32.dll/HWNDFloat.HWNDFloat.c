/*
 * XREFs of ??0HWNDFloat@@QEAA@XZ
 * Callers:
 *     ??$CreateAndInit@VHWNDFloat@@II@DirectUI@@YAJIIPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ??0CEditElement@@QEAA@XZ
 *     ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callees:
 *     <none>
 */

HWNDFloat *__fastcall HWNDFloat::HWNDFloat(HWNDFloat *this)
{
  DirectUI::ElementWithHWND::ElementWithHWND(this);
  *((_QWORD *)this + 39) = 0LL;
  *(_QWORD *)this = &HWNDFloat::`vftable';
  return this;
}
