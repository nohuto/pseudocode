/*
 * XREFs of GetModuleHandleExA @ 0x180068C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180032CB8 @ 0x180032CB8 (sub_180032CB8.c)
 *     sub_180068D28 @ 0x180068D28 (sub_180068D28.c)
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 */

BOOL __stdcall GetModuleHandleExA(DWORD dwFlags, LPCSTR lpModuleName, HMODULE *phModule)
{
  int v6; // eax
  int v7; // edi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  v6 = sub_180068D28();
  if ( v6 == 1 )
    return 0;
  if ( v6 == 2 )
    return 1;
  if ( (dwFlags & 4) != 0 )
    goto LABEL_6;
  if ( !(unsigned int)sub_180032CB8((__int64)&UnicodeString, lpModuleName) )
    return 0;
  lpModuleName = (LPCSTR)UnicodeString.Buffer;
LABEL_6:
  v7 = sub_180068D9C(dwFlags, lpModuleName, phModule);
  if ( (dwFlags & 4) == 0 )
    RtlFreeUnicodeString(&UnicodeString);
  return v7;
}
