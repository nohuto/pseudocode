/*
 * XREFs of EnumMetaFile @ 0x180191240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumMetaFile(HDC hdc, HMETAFILE hmf, MFENUMPROC proc, LPARAM param)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
