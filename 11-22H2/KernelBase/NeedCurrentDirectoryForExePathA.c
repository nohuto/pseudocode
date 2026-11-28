/*
 * XREFs of NeedCurrentDirectoryForExePathA @ 0x18017E510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall NeedCurrentDirectoryForExePathA(LPCSTR ExeName)
{
  return strchr(ExeName, 92) || sub_1800899C4();
}
