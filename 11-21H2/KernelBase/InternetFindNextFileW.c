/*
 * XREFs of InternetFindNextFileW @ 0x1801522F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetFindNextFileW(HINTERNET hFind, LPVOID lpvFindData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
