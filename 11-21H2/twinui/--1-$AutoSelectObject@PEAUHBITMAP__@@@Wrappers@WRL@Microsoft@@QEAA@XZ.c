/*
 * XREFs of ??1?$AutoSelectObject@PEAUHBITMAP__@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801EC594
 * Callers:
 *     _CDCompCustomPaintThumbnail::CustomPaint_::_1_::dtor$4 @ 0x1801EED91 (_CDCompCustomPaintThumbnail--CustomPaint_--_1_--dtor$4.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x1803F5DF0 (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 * Callees:
 *     <none>
 */

HGDIOBJ __fastcall Microsoft::WRL::Wrappers::AutoSelectObject<HBITMAP__ *>::~AutoSelectObject<HBITMAP__ *>(__int64 a1)
{
  return SelectObject(*(HDC *)a1, *(HGDIOBJ *)(a1 + 8));
}
