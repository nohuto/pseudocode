/*
 * XREFs of ??1SolidBrush@Gdiplus@@UEAA@XZ @ 0x1803938A8
 * Callers:
 *     __DrawPie_::_1_::dtor$0 @ 0x1805782BB (__DrawPie_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Gdiplus::SolidBrush::~SolidBrush(Gdiplus::SolidBrush *this)
{
  *(_QWORD *)this = &Gdiplus::Brush::`vftable';
  GdipDeleteBrush(*((_QWORD *)this + 1));
}
