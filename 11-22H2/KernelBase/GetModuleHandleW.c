/*
 * XREFs of GetModuleHandleW @ 0x180011BC0
 * Callers:
 *     sub_180011B28 @ 0x180011B28 (sub_180011B28.c)
 *     GetModuleHandleA @ 0x180011B60 (GetModuleHandleA.c)
 *     sub_1800128E0 @ 0x1800128E0 (sub_1800128E0.c)
 *     sub_1800270DC @ 0x1800270DC (sub_1800270DC.c)
 *     PathCchCanonicalizeEx_0 @ 0x180028AA0 (PathCchCanonicalizeEx_0.c)
 *     sub_18007C650 @ 0x18007C650 (sub_18007C650.c)
 *     sub_18012CC68 @ 0x18012CC68 (sub_18012CC68.c)
 *     sub_18013A210 @ 0x18013A210 (sub_18013A210.c)
 *     sub_18016F12C @ 0x18016F12C (sub_18016F12C.c)
 *     sub_18016F360 @ 0x18016F360 (sub_18016F360.c)
 *     sub_18016F518 @ 0x18016F518 (sub_18016F518.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

HMODULE __stdcall GetModuleHandleW(LPCWSTR lpModuleName)
{
  HMODULE v1; // rbx
  NTSTATUS v2; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID DllHandle; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( !lpModuleName )
    return (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  RtlInitUnicodeString(&DestinationString, lpModuleName);
  v2 = LdrGetDllHandle(0LL, 0LL, &DestinationString, &DllHandle);
  if ( v2 >= 0 )
    return (HMODULE)DllHandle;
  sub_18002BF60((unsigned int)v2);
  return v1;
}
