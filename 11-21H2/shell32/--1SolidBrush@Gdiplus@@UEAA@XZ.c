/*
 * XREFs of ??1SolidBrush@Gdiplus@@UEAA@XZ @ 0x18031D33C
 * Callers:
 *     __DrawPie_::_1_::dtor$0 @ 0x1804DFAC3 (__DrawPie_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Gdiplus::SolidBrush::~SolidBrush(Gdiplus::SolidBrush *this)
{
  *(_QWORD *)this = &Gdiplus::Brush::`vftable';
  GdipDeleteBrush(*((_QWORD *)this + 1));
}
