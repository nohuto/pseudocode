/*
 * XREFs of GetEnhMetaFileHeader @ 0x180164200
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
