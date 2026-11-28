/*
 * XREFs of OpenThreadToken @ 0x18002BD70
 * Callers:
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall OpenThreadToken(HANDLE ThreadHandle, DWORD DesiredAccess, BOOL OpenAsSelf, PHANDLE TokenHandle)
{
  NTSTATUS v4; // eax

  v4 = NtOpenThreadToken(ThreadHandle, DesiredAccess, OpenAsSelf, TokenHandle);
  if ( v4 >= 0 )
    return 1;
  sub_18002BF60((unsigned int)v4);
  return 0;
}
