/*
 * XREFs of ?FillRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z @ 0x18031E8C0
 * Callers:
 *     ?DrawColorRect@@YAXPEAUHDC__@@KPEBUtagRECT@@@Z @ 0x18031E1E8 (-DrawColorRect@@YAXPEAUHDC__@@KPEBUtagRECT@@@Z.c)
 *     ?_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z @ 0x180378F1C (-_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::Graphics::FillRectangle(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = GdipFillRectangleI(*(_QWORD *)a1, *(_QWORD *)(a2 + 8));
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
