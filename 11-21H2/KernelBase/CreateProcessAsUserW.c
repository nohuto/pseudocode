/*
 * XREFs of CreateProcessAsUserW @ 0x18007F770
 * Callers:
 *     _CreatePseudoConsole @ 0x18013CDD8 (_CreatePseudoConsole.c)
 * Callees:
 *     CreateProcessInternalW @ 0x180054AE0 (CreateProcessInternalW.c)
 */

BOOL __stdcall CreateProcessAsUserW(
        HANDLE hToken,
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
           hToken,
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
