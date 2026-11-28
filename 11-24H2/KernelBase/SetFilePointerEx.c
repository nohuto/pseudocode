/*
 * XREFs of SetFilePointerEx @ 0x18001CE70
 * Callers:
 *     hgets @ 0x1800E4920 (hgets.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall SetFilePointerEx(
        HANDLE hFile,
        LARGE_INTEGER liDistanceToMove,
        PLARGE_INTEGER lpNewFilePointer,
        DWORD dwMoveMethod)
{
  DWORD v7; // r9d
  int v8; // eax
  LARGE_INTEGER v9; // rax
  LARGE_INTEGER FileInformation; // [rsp+30h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-50h] BYREF
  __int128 v13; // [rsp+48h] [rbp-40h] BYREF
  __int64 v14; // [rsp+58h] [rbp-30h]

  FileInformation.QuadPart = 0LL;
  v14 = 0LL;
  IoStatusBlock = 0LL;
  v13 = 0LL;
  if ( dwMoveMethod )
  {
    v7 = dwMoveMethod - 1;
    if ( !v7 )
    {
      v8 = NtQueryInformationFile(hFile, &IoStatusBlock, &FileInformation, 8u, FilePositionInformation);
      if ( v8 >= 0 )
      {
        v9.QuadPart = liDistanceToMove.QuadPart + FileInformation.QuadPart;
        FileInformation.QuadPart += liDistanceToMove.QuadPart;
        goto LABEL_6;
      }
LABEL_11:
      BaseSetLastNTError(v8);
      return 0;
    }
    if ( v7 != 1 )
    {
      RtlSetLastWin32Error(0x57u);
      return 0;
    }
    v8 = NtQueryInformationFile(hFile, &IoStatusBlock, &v13, 0x18u, FileStandardInformation);
    if ( v8 < 0 )
      goto LABEL_11;
    v9.QuadPart = liDistanceToMove.QuadPart + *((_QWORD *)&v13 + 1);
    FileInformation.QuadPart = liDistanceToMove.QuadPart + *((_QWORD *)&v13 + 1);
  }
  else
  {
    FileInformation = liDistanceToMove;
    v9 = liDistanceToMove;
  }
LABEL_6:
  if ( v9.QuadPart < 0 )
  {
    RtlSetLastWin32Error(0x83u);
    return 0;
  }
  v8 = NtSetInformationFile(hFile, &IoStatusBlock, &FileInformation, 8u, FilePositionInformation);
  if ( v8 < 0 )
    goto LABEL_11;
  if ( lpNewFilePointer )
    *lpNewFilePointer = FileInformation;
  return 1;
}
