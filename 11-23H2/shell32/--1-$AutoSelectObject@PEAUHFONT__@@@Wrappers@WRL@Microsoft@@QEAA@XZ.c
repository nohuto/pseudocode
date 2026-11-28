/*
 * XREFs of ??1?$AutoSelectObject@PEAUHFONT__@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1802FBF4C
 * Callers:
 *     _s_OnDrawItemHelper_::_1_::dtor$1 @ 0x1801661BE (_s_OnDrawItemHelper_--_1_--dtor$1.c)
 *     _s_DrawGlyph_::_1_::dtor$1 @ 0x1806ACA7F (_s_DrawGlyph_--_1_--dtor$1.c)
 *     _s_DrawThemeTextPPIAware_::_1_::dtor$2 @ 0x1806AD031 (_s_DrawThemeTextPPIAware_--_1_--dtor$2.c)
 *     _s_DrawThemeTextPPIAware_::_1_::dtor$4 @ 0x1806AD049 (_s_DrawThemeTextPPIAware_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

HGDIOBJ __fastcall Microsoft::WRL::Wrappers::AutoSelectObject<HFONT__ *>::~AutoSelectObject<HFONT__ *>(__int64 a1)
{
  return SelectObject(*(HDC *)a1, *(HGDIOBJ *)(a1 + 8));
}
