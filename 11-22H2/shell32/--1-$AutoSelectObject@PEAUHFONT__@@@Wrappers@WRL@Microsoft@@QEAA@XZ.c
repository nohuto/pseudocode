/*
 * XREFs of ??1?$AutoSelectObject@PEAUHFONT__@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1802FC73C
 * Callers:
 *     _s_OnDrawItemHelper_::_1_::dtor$1 @ 0x180165CCE (_s_OnDrawItemHelper_--_1_--dtor$1.c)
 *     _s_DrawGlyph_::_1_::dtor$1 @ 0x1806AD4BF (_s_DrawGlyph_--_1_--dtor$1.c)
 *     _s_DrawThemeTextPPIAware_::_1_::dtor$2 @ 0x1806ADA71 (_s_DrawThemeTextPPIAware_--_1_--dtor$2.c)
 *     _s_DrawThemeTextPPIAware_::_1_::dtor$4 @ 0x1806ADA89 (_s_DrawThemeTextPPIAware_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

HGDIOBJ __fastcall Microsoft::WRL::Wrappers::AutoSelectObject<HFONT__ *>::~AutoSelectObject<HFONT__ *>(__int64 a1)
{
  return SelectObject(*(HDC *)a1, *(HGDIOBJ *)(a1 + 8));
}
