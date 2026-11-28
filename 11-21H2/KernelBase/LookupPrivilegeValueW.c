/*
 * XREFs of LookupPrivilegeValueW @ 0x180152F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall LookupPrivilegeValueW(LPCWSTR lpSystemName, LPCWSTR lpName, PLUID lpLuid)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
