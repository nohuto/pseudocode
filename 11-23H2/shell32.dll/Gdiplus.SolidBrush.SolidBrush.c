/*
 * XREFs of ??0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z
 * Callers:
 *     ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z
 *     ?DrawColorRect@@YAXPEAUHDC__@@KPEBUtagRECT@@@Z
 * Callees:
 *     __security_check_cookie
 */

Gdiplus::SolidBrush *__fastcall Gdiplus::SolidBrush::SolidBrush(
        Gdiplus::SolidBrush *this,
        const struct Gdiplus::Color *a2)
{
  int SolidFill; // eax
  __int64 v4; // rcx
  Gdiplus::SolidBrush *result; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  *((_DWORD *)this + 4) = 6;
  *(_QWORD *)this = &Gdiplus::LinearGradientBrush::`vftable';
  SolidFill = GdipCreateSolidFill(*(unsigned int *)a2, (__int64)&v6, (__int64)a2);
  v4 = v6;
  *((_DWORD *)this + 4) = SolidFill;
  result = this;
  *((_QWORD *)this + 1) = v4;
  return result;
}
