/*
 * XREFs of EnumEnhMetaFile @ 0x180163A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumEnhMetaFile(HDC hdc, HENHMETAFILE hmf, ENHMFENUMPROC proc, LPVOID param, const RECT *lpRect)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
