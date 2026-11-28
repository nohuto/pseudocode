/*
 * XREFs of ??1Graphics@Gdiplus@@QEAA@XZ @ 0x180393890
 * Callers:
 *     _CImageData::Draw_::_1_::dtor$0 @ 0x1803BD092 (_CImageData--Draw_--_1_--dtor$0.c)
 *     _CImageData::Scale_::_1_::dtor$1 @ 0x1803BE7AE (_CImageData--Scale_--_1_--dtor$1.c)
 *     _COperationStatusTileRateChart::_DrawScannerLight_::_1_::dtor$0 @ 0x1803FDBC8 (_COperationStatusTileRateChart--_DrawScannerLight_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Gdiplus::Graphics::~Graphics(Gdiplus::Graphics *this)
{
  GdipDeleteGraphics(*(_QWORD *)this);
}
