/*
 * XREFs of SetFilePointer @ 0x18004C1D0
 * Callers:
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 *     M_SeekAndRead @ 0x180122A18 (M_SeekAndRead.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

DWORD __stdcall SetFilePointer(HANDLE hFile, LONG lDistanceToMove, PLONG lpDistanceToMoveHigh, DWORD dwMoveMethod)
{
  __int64 v6; // rbx
  DWORD v7; // r9d
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // eax
  DWORD result; // eax
  ULONG v13; // ecx
  __int64 FileInformation; // [rsp+30h] [rbp-40h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-38h] BYREF
  char v16[8]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h]

  if ( lpDistanceToMoveHigh )
  {
    HIDWORD(FileInformation) = *lpDistanceToMoveHigh;
    LODWORD(FileInformation) = lDistanceToMove;
    v6 = FileInformation;
  }
  else
  {
    v6 = lDistanceToMove;
  }
  if ( dwMoveMethod )
  {
    v7 = dwMoveMethod - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
        goto LABEL_25;
      v8 = NtQueryInformationFile(hFile, &IoStatusBlock, v16, 0x18u, FileStandardInformation);
      if ( v8 >= 0 )
      {
        v9 = v17;
        goto LABEL_7;
      }
    }
    else
    {
      v8 = NtQueryInformationFile(hFile, &IoStatusBlock, &FileInformation, 8u, FilePositionInformation);
      if ( v8 >= 0 )
      {
        v9 = FileInformation;
LABEL_7:
        v10 = v6 + v9;
        FileInformation = v10;
        goto LABEL_8;
      }
    }
    BaseSetLastNTError(v8);
    return -1;
  }
  v10 = v6;
  FileInformation = v6;
LABEL_8:
  if ( v10 < 0 )
  {
    v13 = 131;
LABEL_22:
    RtlSetLastWin32Error(v13);
    return -1;
  }
  if ( !lpDistanceToMoveHigh && (FileInformation & 0x7FFFFFFF00000000LL) != 0 )
  {
LABEL_25:
    v13 = 87;
    goto LABEL_22;
  }
  v11 = NtSetInformationFile(hFile, &IoStatusBlock, &FileInformation, 8u, FilePositionInformation);
  if ( v11 < 0 )
  {
    BaseSetLastNTError(v11);
    if ( lpDistanceToMoveHigh )
      *lpDistanceToMoveHigh = -1;
    return -1;
  }
  if ( lpDistanceToMoveHigh )
    *lpDistanceToMoveHigh = HIDWORD(FileInformation);
  result = FileInformation;
  if ( (_DWORD)FileInformation == -1 )
  {
    RtlSetLastWin32Error(0);
    return FileInformation;
  }
  return result;
}
