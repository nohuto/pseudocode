/*
 * XREFs of LoadEnclaveImageA @ 0x180178C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180032CB8 @ 0x180032CB8 (sub_180032CB8.c)
 *     LoadEnclaveImageW @ 0x180178C50 (LoadEnclaveImageW.c)
 */

BOOL __stdcall LoadEnclaveImageA(LPVOID lpEnclaveAddress, LPCSTR lpImageName)
{
  BOOL result; // eax
  BOOL EnclaveImageW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  result = sub_180032CB8((__int64)&UnicodeString, lpImageName);
  if ( result )
  {
    EnclaveImageW = LoadEnclaveImageW(lpEnclaveAddress, UnicodeString.Buffer);
    RtlFreeUnicodeString(&UnicodeString);
    return EnclaveImageW;
  }
  return result;
}
