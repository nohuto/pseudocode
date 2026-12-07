/*
 * XREFs of OpenProcessToken_0
 * Callers:
 *     LUAIsUserUACAdmin
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
