/*
 * XREFs of CreateProcessAsUserA_0 @ 0x180151560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CreateProcessAsUserA_0(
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
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
