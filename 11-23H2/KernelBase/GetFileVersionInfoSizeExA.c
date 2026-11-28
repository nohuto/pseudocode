/*
 * XREFs of GetFileVersionInfoSizeExA @ 0x180123080
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetFileVersionInfoSizeExW @ 0x18003D3B0 (GetFileVersionInfoSizeExW.c)
 */

DWORD __stdcall GetFileVersionInfoSizeExA(DWORD dwFlags, LPCSTR lpwstrFilename, LPDWORD lpdwHandle)
{
  NTSTATUS v5; // eax
  DWORD FileVersionInfoSize; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitAnsiString(&DestinationString, lpwstrFilename);
  v5 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v5 >= 0 )
  {
    FileVersionInfoSize = GetFileVersionInfoSizeExW(dwFlags, UnicodeString.Buffer, lpdwHandle);
    RtlFreeUnicodeString(&UnicodeString);
    return FileVersionInfoSize;
  }
  else
  {
    SetLastError_0(v5);
    return 0;
  }
}
