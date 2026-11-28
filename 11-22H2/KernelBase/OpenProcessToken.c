/*
 * XREFs of OpenProcessToken @ 0x18001D850
 * Callers:
 *     sub_180002064 @ 0x180002064 (sub_180002064.c)
 *     sub_1800080C4 @ 0x1800080C4 (sub_1800080C4.c)
 *     sub_18000AF88 @ 0x18000AF88 (sub_18000AF88.c)
 *     sub_18001BCBC @ 0x18001BCBC (sub_18001BCBC.c)
 *     sub_18001E75C @ 0x18001E75C (sub_18001E75C.c)
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 *     sub_180166C20 @ 0x180166C20 (sub_180166C20.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall OpenProcessToken(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  NTSTATUS v3; // eax

  v3 = NtOpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
  if ( v3 >= 0 )
    return 1;
  sub_18002BF60((unsigned int)v3);
  return 0;
}
