/*
 * XREFs of LoadEnclaveImageA @ 0x18018C220
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180069380 (Basep8BitStringToDynamicUnicodeString.c)
 *     LoadEnclaveImageW @ 0x180114C30 (LoadEnclaveImageW.c)
 */

BOOL __stdcall LoadEnclaveImageA(LPVOID lpEnclaveAddress, LPCSTR lpImageName)
{
  BOOL result; // eax
  BOOL EnclaveImageW; // ebx
  _UNICODE_STRING lpImageNamea; // [rsp+20h] [rbp-18h] BYREF

  lpImageNamea = 0LL;
  result = Basep8BitStringToDynamicUnicodeString((__int64)&lpImageNamea, lpImageName);
  if ( result )
  {
    EnclaveImageW = LoadEnclaveImageW(lpEnclaveAddress, lpImageNamea.Buffer);
    RtlFreeUnicodeString(&lpImageNamea);
    return EnclaveImageW;
  }
  return result;
}
