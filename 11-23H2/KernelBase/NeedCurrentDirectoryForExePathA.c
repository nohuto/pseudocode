/*
 * XREFs of NeedCurrentDirectoryForExePathA @ 0x180176EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall NeedCurrentDirectoryForExePathA(LPCSTR ExeName)
{
  return strchr(ExeName, 92) || BasepIsCurDirAllowedForPlainExeNames();
}
