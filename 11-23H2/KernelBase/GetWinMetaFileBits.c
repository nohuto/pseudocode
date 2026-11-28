/*
 * XREFs of GetWinMetaFileBits @ 0x180191D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall GetWinMetaFileBits(HENHMETAFILE hemf, UINT cbData16, LPBYTE pData16, INT iMapMode, HDC hdcRef)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
