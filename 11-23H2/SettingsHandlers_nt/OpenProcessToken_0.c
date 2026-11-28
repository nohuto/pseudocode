/*
 * XREFs of OpenProcessToken_0 @ 0x18000DB98
 * Callers:
 *     LUAIsUserUACAdmin @ 0x18025A710 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
