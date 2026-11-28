/*
 * XREFs of ??0HWNDFloat@@QEAA@XZ @ 0x1805172F4
 * Callers:
 *     ??$CreateAndInit@VHWNDFloat@@II@DirectUI@@YAJIIPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18051725C (--$CreateAndInit@VHWNDFloat@@II@DirectUI@@YAJIIPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18051E64C (-Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ??0CEditElement@@QEAA@XZ @ 0x18052287C (--0CEditElement@@QEAA@XZ.c)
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
