/*
 * XREFs of OpenProcessToken_0 @ 0x18005F052
 * Callers:
 *     LUAIsUserUACAdmin @ 0x1802ACB74 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
