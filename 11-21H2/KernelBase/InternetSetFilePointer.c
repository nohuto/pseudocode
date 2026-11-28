/*
 * XREFs of InternetSetFilePointer @ 0x18017BC40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall InternetSetFilePointer(
        HINTERNET hFile,
        LONG lDistanceToMove,
        PLONG lpDistanceToMoveHigh,
        DWORD dwMoveMethod,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
