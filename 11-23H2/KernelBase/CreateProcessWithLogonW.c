/*
 * XREFs of CreateProcessWithLogonW @ 0x18017E890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CreateProcessWithLogonW(
        LPCWSTR lpUsername,
        LPCWSTR lpDomain,
        LPCWSTR lpPassword,
        DWORD dwLogonFlags,
        LPCWSTR lpApplicationName,
        LPWSTR lpCommandLine,
        DWORD dwCreationFlags,
        LPVOID lpEnvironment,
        LPCWSTR lpCurrentDirectory,
        LPSTARTUPINFOW lpStartupInfo,
        LPPROCESS_INFORMATION lpProcessInformation)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
