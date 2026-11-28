/*
 * XREFs of OpenThreadToken_0 @ 0x180153170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall OpenThreadToken_0(HANDLE ThreadHandle, DWORD DesiredAccess, BOOL OpenAsSelf, PHANDLE TokenHandle)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
