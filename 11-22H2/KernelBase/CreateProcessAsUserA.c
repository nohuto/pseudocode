/*
 * XREFs of CreateProcessAsUserA @ 0x18017DED0
 * Callers:
 *     <none>
 * Callees:
 *     CreateProcessInternalA @ 0x180085070 (CreateProcessInternalA.c)
 */

BOOL __stdcall CreateProcessAsUserA(
        HANDLE hToken,
        LPCSTR lpApplicationName,
        LPSTR lpCommandLine,
        LPSECURITY_ATTRIBUTES lpProcessAttributes,
        LPSECURITY_ATTRIBUTES lpThreadAttributes,
        BOOL bInheritHandles,
        DWORD dwCreationFlags,
        LPVOID lpEnvironment,
        LPCSTR lpCurrentDirectory,
        LPSTARTUPINFOA lpStartupInfo,
        LPPROCESS_INFORMATION lpProcessInformation)
{
  return CreateProcessInternalA(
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
