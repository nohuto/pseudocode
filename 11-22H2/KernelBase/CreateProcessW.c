/*
 * XREFs of CreateProcessW @ 0x18007F5D0
 * Callers:
 *     sub_180170D48 @ 0x180170D48 (sub_180170D48.c)
 *     sub_180172EA8 @ 0x180172EA8 (sub_180172EA8.c)
 * Callees:
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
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
           (ULONG_PTR)lpProcessAttributes,
           (ULONG_PTR)lpThreadAttributes,
           bInheritHandles,
           dwCreationFlags,
           lpEnvironment,
           lpCurrentDirectory,
           (__int64)lpStartupInfo,
           lpProcessInformation);
}
