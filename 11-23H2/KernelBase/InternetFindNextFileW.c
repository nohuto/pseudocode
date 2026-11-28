/*
 * XREFs of InternetFindNextFileW @ 0x18017F540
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
