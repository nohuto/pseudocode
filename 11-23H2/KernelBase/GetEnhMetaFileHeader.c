/*
 * XREFs of GetEnhMetaFileHeader @ 0x1801918D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall GetEnhMetaFileHeader(HENHMETAFILE hemf, UINT nSize, LPENHMETAHEADER lpEnhMetaHeader)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
