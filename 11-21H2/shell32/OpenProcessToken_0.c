/*
 * XREFs of OpenProcessToken_0 @ 0x18010ADE0
 * Callers:
 *     LUAIsUserUACAdmin @ 0x1805E5FA4 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
