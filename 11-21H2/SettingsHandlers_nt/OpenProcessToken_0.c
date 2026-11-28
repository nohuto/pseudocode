/*
 * XREFs of OpenProcessToken_0 @ 0x1800106CE
 * Callers:
 *     LUAIsUserUACAdmin @ 0x180230FCC (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
