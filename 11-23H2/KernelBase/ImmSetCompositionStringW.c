/*
 * XREFs of ImmSetCompositionStringW @ 0x180194110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ImmSetCompositionStringW(
        HIMC a1,
        DWORD dwIndex,
        LPVOID lpComp,
        DWORD dwCompLen,
        LPVOID lpRead,
        DWORD dwReadLen)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
