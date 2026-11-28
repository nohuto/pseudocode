/*
 * XREFs of LookupPrivilegeValueW @ 0x180180190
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
