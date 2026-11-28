/*
 * XREFs of CreateProcessAsUserW_0 @ 0x18017E860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CreateProcessAsUserW_0(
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
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
