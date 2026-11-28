/*
 * XREFs of ??1Graphics@Gdiplus@@QEAA@XZ @ 0x18031D324
 * Callers:
 *     _CImageData::Draw_::_1_::dtor$0 @ 0x18033BA7C (_CImageData--Draw_--_1_--dtor$0.c)
 *     _CImageData::Scale_::_1_::dtor$1 @ 0x18033CC5E (_CImageData--Scale_--_1_--dtor$1.c)
 *     _COperationStatusTileRateChart::_DrawScannerLight_::_1_::dtor$0 @ 0x180379276 (_COperationStatusTileRateChart--_DrawScannerLight_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Gdiplus::Graphics::~Graphics(Gdiplus::Graphics *this)
{
  GdipDeleteGraphics(*(_QWORD *)this);
}
