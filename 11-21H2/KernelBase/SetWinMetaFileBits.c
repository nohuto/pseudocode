/*
 * XREFs of SetWinMetaFileBits @ 0x180164CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HENHMETAFILE __stdcall SetWinMetaFileBits(UINT nSize, const BYTE *lpMeta16Data, HDC hdcRef, const METAFILEPICT *lpMFP)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
