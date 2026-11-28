/*
 * XREFs of CreateProcessW @ 0x18007CB60
 * Callers:
 *     WerpLaunchAeDebug @ 0x18013AB64 (WerpLaunchAeDebug.c)
 *     _CreatePseudoConsole @ 0x18013CDD8 (_CreatePseudoConsole.c)
 * Callees:
 *     CreateProcessInternalW @ 0x180054AE0 (CreateProcessInternalW.c)
 */

BOOL __stdcall CreateProcessW(
        LPCWSTR lpApplicationName,
        LPWSTR lpCommandLine,
        LPSECURITY_ATTRIBUTES lpProcessAttributes,
        LPSECURITY_ATTRIBUTES lpThreadAttributes,
        BOOL bInheritHandles,
        DWORD dwCreationFlags,
        LPVOID lpEnvironment,
        LPCWSTR lpCurrentDirectory,
        LPSTARTUPINFOW lpStartupInfo,
        LPPROCESS_INFORMATION lpProcessInformation)
{
  return CreateProcessInternalW(
           0LL,
           lpApplicationName,
           lpCommandLine,
           (__int64)lpProcessAttributes,
           (__int64)lpThreadAttributes,
           bInheritHandles,
           dwCreationFlags,
           (__int64)lpEnvironment,
           lpCurrentDirectory,
           (__int64)lpStartupInfo,
           lpProcessInformation);
}
