/*
 * XREFs of ?_DrawMenuArrowGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEBUtagRECT@@K@Z @ 0x1805CDD0C
 * Callers:
 *     ?v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x1805D03F0 (-v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_DrawMenuGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEBUtagRECT@@DKPEBUtagSIZE@@@Z @ 0x1805CDDC0 (-_DrawMenuGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEBUtagRECT@@DKPEBUtagSIZE@@@Z.c)
 */

void __fastcall CMenuToolbarBase::_DrawMenuArrowGlyph(
        CMenuToolbarBase *this,
        HDC a2,
        const struct tagRECT *a3,
        unsigned int a4)
{
  __int64 v8; // rcx
  char Layout; // al
  struct tagSIZE v10; // [rsp+40h] [rbp-28h] BYREF

  v8 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
  v10.cx = *(_DWORD *)(v8 + 12);
  v10.cy = *(_DWORD *)(v8 + 8);
  Layout = GetLayout(a2);
  CMenuToolbarBase::_DrawMenuGlyph(
    this,
    a2,
    *(HFONT *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 48LL),
    a3,
    (Layout & 1) != 0 ? 51 : 56,
    a4,
    &v10);
}
