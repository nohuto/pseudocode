/*
 * XREFs of LookupPrivilegeValueA @ 0x180180160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall LookupPrivilegeValueA(LPCSTR lpSystemName, LPCSTR lpName, PLUID lpLuid)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
