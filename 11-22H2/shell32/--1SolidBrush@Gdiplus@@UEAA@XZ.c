/*
 * XREFs of ??1SolidBrush@Gdiplus@@UEAA@XZ @ 0x1803940C8
 * Callers:
 *     __DrawPie_::_1_::dtor$0 @ 0x180578B9B (__DrawPie_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Gdiplus::SolidBrush::~SolidBrush(Gdiplus::SolidBrush *this)
{
  *(_QWORD *)this = &Gdiplus::Brush::`vftable';
  GdipDeleteBrush(*((_QWORD *)this + 1));
}
