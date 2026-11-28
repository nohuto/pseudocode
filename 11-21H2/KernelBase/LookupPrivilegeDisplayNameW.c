/*
 * XREFs of LookupPrivilegeDisplayNameW @ 0x180152EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall LookupPrivilegeDisplayNameW(
        LPCWSTR lpSystemName,
        LPCWSTR lpName,
        LPWSTR lpDisplayName,
        LPDWORD cchDisplayName,
        LPDWORD lpLanguageId)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
