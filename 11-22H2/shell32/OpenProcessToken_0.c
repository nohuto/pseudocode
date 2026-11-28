/*
 * XREFs of OpenProcessToken_0 @ 0x1800F062C
 * Callers:
 *     LUAIsUserUACAdmin @ 0x1806939D4 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
