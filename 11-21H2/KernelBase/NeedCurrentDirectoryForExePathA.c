/*
 * XREFs of NeedCurrentDirectoryForExePathA @ 0x18014AF50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall NeedCurrentDirectoryForExePathA(LPCSTR ExeName)
{
  return strchr(ExeName, 92) || BasepIsCurDirAllowedForPlainExeNames();
}
