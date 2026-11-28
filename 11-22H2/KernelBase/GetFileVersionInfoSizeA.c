/*
 * XREFs of GetFileVersionInfoSizeA @ 0x1800AD890
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     GetFileVersionInfoSizeExW @ 0x18003D3B0 (GetFileVersionInfoSizeExW.c)
 */

DWORD __stdcall GetFileVersionInfoSizeA(LPCSTR lptstrFilename, LPDWORD lpdwHandle)
{
  NTSTATUS v3; // eax
  DWORD FileVersionInfoSize; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitAnsiString(&DestinationString, lptstrFilename);
  v3 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v3 < 0 )
  {
    RtlSetLastWin32Error(v3);
    return 0;
  }
  else
  {
    FileVersionInfoSize = GetFileVersionInfoSizeExW(1u, UnicodeString.Buffer, lpdwHandle);
    RtlFreeUnicodeString(&UnicodeString);
    return FileVersionInfoSize;
  }
}
