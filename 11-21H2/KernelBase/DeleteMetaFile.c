/*
 * XREFs of DeleteMetaFile @ 0x1801639F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall DeleteMetaFile(HMETAFILE hmf)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
