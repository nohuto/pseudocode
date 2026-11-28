/*
 * XREFs of ??1?$AutoSelectObject@PEAUHFONT__@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180420CC4
 * Callers:
 *     _s_DrawThemeTextPPIAware_::_1_::dtor$2 @ 0x18017CA54 (_s_DrawThemeTextPPIAware_--_1_--dtor$2.c)
 *     _s_DrawThemeTextPPIAware_::_1_::dtor$4 @ 0x18017CA6C (_s_DrawThemeTextPPIAware_--_1_--dtor$4.c)
 *     _s_OnDrawItem_::_1_::dtor$1 @ 0x18017D4D3 (_s_OnDrawItem_--_1_--dtor$1.c)
 *     _s_DrawGlyph_::_1_::dtor$1 @ 0x1805FAF1C (_s_DrawGlyph_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

HGDIOBJ __fastcall Microsoft::WRL::Wrappers::AutoSelectObject<HFONT__ *>::~AutoSelectObject<HFONT__ *>(__int64 a1)
{
  return SelectObject(*(HDC *)a1, *(HGDIOBJ *)(a1 + 8));
}
