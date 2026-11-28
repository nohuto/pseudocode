/*
 * XREFs of GetFileVersionInfoA @ 0x180087930
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetFileVersionInfoExW @ 0x180088F80 (GetFileVersionInfoExW.c)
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
    SetLastError_0(v7);
    return 0;
  }
  else
  {
    FileVersionInfo = GetFileVersionInfoExW(3u, UnicodeString.Buffer, dwHandle, dwLen, lpData);
    RtlFreeUnicodeString(&UnicodeString);
    return FileVersionInfo;
  }
}
