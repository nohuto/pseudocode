/*
 * XREFs of LookupPrivilegeNameW @ 0x180180130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall LookupPrivilegeNameW(LPCWSTR lpSystemName, PLUID lpLuid, LPWSTR lpName, LPDWORD cchName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
