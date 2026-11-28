/*
 * XREFs of GetModuleHandleA @ 0x180011B60
 * Callers:
 *     CreateRemoteThreadEx @ 0x180044300 (CreateRemoteThreadEx.c)
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 * Callees:
 *     GetModuleHandleW @ 0x180011BC0 (GetModuleHandleW.c)
 *     sub_180032CB8 @ 0x180032CB8 (sub_180032CB8.c)
 */

HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)
{
  HMODULE ModuleHandleW; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !lpModuleName )
    return (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  if ( !(unsigned int)sub_180032CB8(&UnicodeString, lpModuleName) )
    return 0LL;
  ModuleHandleW = GetModuleHandleW(UnicodeString.Buffer);
  RtlFreeUnicodeString(&UnicodeString);
  return ModuleHandleW;
}
