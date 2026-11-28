/*
 * XREFs of SetFilePointer @ 0x180086F40
 * Callers:
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 *     BasepCopyFileExW @ 0x180063440 (BasepCopyFileExW.c)
 *     M_SeekAndRead @ 0x180086EC4 (M_SeekAndRead.c)
 *     BasepWriteRestartState @ 0x1800FA184 (BasepWriteRestartState.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

DWORD __stdcall SetFilePointer(HANDLE hFile, LONG lDistanceToMove, PLONG lpDistanceToMoveHigh, DWORD dwMoveMethod)
{
  __int64 v4; // rsi
  unsigned __int64 v7; // rdi
  DWORD v8; // r9d
  int v9; // eax
  signed __int64 v10; // rax
  int v11; // eax
  DWORD result; // eax
  signed __int64 FileInformation; // [rsp+30h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v15[8]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v16; // [rsp+50h] [rbp-38h]

  v4 = (unsigned int)lDistanceToMove;
  if ( lpDistanceToMoveHigh )
    LODWORD(v7) = *lpDistanceToMoveHigh;
  else
    v7 = (unsigned __int64)lDistanceToMove >> 32;
  if ( dwMoveMethod )
  {
    v8 = dwMoveMethod - 1;
    if ( !v8 )
    {
      v9 = NtQueryInformationFile(hFile, &IoStatusBlock, &FileInformation, 8u, FilePositionInformation);
      if ( v9 >= 0 )
      {
        v10 = (v4 | ((unsigned __int64)(unsigned int)v7 << 32)) + FileInformation;
        goto LABEL_7;
      }
LABEL_22:
      BaseSetLastNTError(v9);
      return -1;
    }
    if ( v8 != 1 )
      goto LABEL_23;
    v9 = NtQueryInformationFile(hFile, &IoStatusBlock, v15, 0x18u, FileStandardInformation);
    if ( v9 < 0 )
      goto LABEL_22;
    v10 = v16 + (v4 | ((unsigned __int64)(unsigned int)v7 << 32));
  }
  else
  {
    v10 = (unsigned int)lDistanceToMove | ((unsigned __int64)(unsigned int)v7 << 32);
  }
LABEL_7:
  FileInformation = v10;
  if ( v10 < 0 )
  {
    RtlSetLastWin32Error(0x83u);
    return -1;
  }
  if ( !lpDistanceToMoveHigh && (FileInformation & 0x7FFFFFFF00000000LL) != 0 )
  {
LABEL_23:
    RtlSetLastWin32Error(0x57u);
    return -1;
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
