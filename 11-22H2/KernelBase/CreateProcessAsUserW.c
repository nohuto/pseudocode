/*
 * XREFs of CreateProcessAsUserW @ 0x1800826F0
 * Callers:
 *     sub_180172EA8 @ 0x180172EA8 (sub_180172EA8.c)
 * Callees:
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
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
           (ULONG_PTR)lpProcessAttributes,
           (ULONG_PTR)lpThreadAttributes,
           bInheritHandles,
           dwCreationFlags,
           lpEnvironment,
           lpCurrentDirectory,
           (__int64)lpStartupInfo,
           lpProcessInformation);
}
