/*
 * XREFs of GetFileVersionInfoA @ 0x1800AD7F0
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     GetFileVersionInfoExW @ 0x18003D140 (GetFileVersionInfoExW.c)
 */

BOOL __stdcall GetFileVersionInfoA(LPCSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  NTSTATUS v7; // eax
  BOOL FileVersionInfo; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  RtlInitAnsiString(&DestinationString, lptstrFilename);
  v7 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v7 < 0 )
  {
    RtlSetLastWin32Error(v7);
    return 0;
  }
  else
  {
    FileVersionInfo = GetFileVersionInfoExW(3u, UnicodeString.Buffer, dwHandle, dwLen, lpData);
    RtlFreeUnicodeString(&UnicodeString);
    return FileVersionInfo;
  }
}
