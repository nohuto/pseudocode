/*
 * XREFs of GetEAAumidIfPresent @ 0x180190F44
 * Callers:
 *     CreateProcessInternalW @ 0x18006B760 (CreateProcessInternalW.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     GetEaAumid @ 0x180191104 (GetEaAumid.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall GetEAAumidIfPresent(const WCHAR *a1, wchar_t *a2)
{
  HANDLE FileW; // rax
  void *v4; // rsi
  int Status; // ebx
  wchar_t *String; // [rsp+50h] [rbp-B0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  int EaList; // [rsp+68h] [rbp-98h] BYREF
  char v10[42]; // [rsp+6Ch] [rbp-94h] BYREF
  _BYTE Buffer[512]; // [rsp+A0h] [rbp-60h] BYREF

  *a2 = 0;
  String = 0LL;
  IoStatusBlock = 0LL;
  FileW = CreateFileW(a1, 8u, 1u, 0LL, 3u, 0x80u, 0LL);
  v4 = FileW;
  if ( FileW != (HANDLE)-1LL )
  {
    EaList = 0;
    strcpy(v10, "(MICROSOFT.WINDOWS.SPARSEGENERATION.AUMID");
    Status = NtQueryEaFile(FileW, &IoStatusBlock, Buffer, 0x200u, 1u, &EaList, 0x31u, 0LL, 1u);
    if ( Status >= 0 )
    {
      Status = IoStatusBlock.Status;
      if ( IoStatusBlock.Status >= 0 )
      {
        Status = GetEaAumid(Buffer, LODWORD(IoStatusBlock.Information), &String);
        if ( Status < 0 )
          goto LABEL_11;
        if ( String )
        {
          if ( wcslen(String) < 0x82 )
            wcscpy_s(a2, 0x82uLL, String);
          else
            Status = -1073741789;
LABEL_11:
          if ( String )
            LocalFree(String);
        }
      }
    }
    CloseHandle(v4);
    return (unsigned int)Status;
  }
  Status = NtCurrentTeb()->LastErrorValue;
  if ( Status > 0 )
    return (unsigned __int16)Status | 0xC0070000;
  return (unsigned int)Status;
}
