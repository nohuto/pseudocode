/*
 * XREFs of GetFileType @ 0x1800622D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetFileType(HANDLE hFile)
{
  DWORD v1; // ebx
  NTSTATUS v2; // eax
  NTSTATUS v4; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-18h] BYREF
  __int64 FsInformation; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  if ( !hFile )
    goto LABEL_22;
  switch ( (_DWORD)hFile )
  {
    case 0xFFFFFFF4:
      hFile = NtCurrentPeb()->ProcessParameters->StandardError;
      break;
    case 0xFFFFFFF5:
      hFile = NtCurrentPeb()->ProcessParameters->StandardOutput;
      break;
    case 0xFFFFFFF6:
      hFile = NtCurrentPeb()->ProcessParameters->StandardInput;
      break;
    default:
      goto LABEL_5;
  }
  if ( !hFile )
  {
LABEL_22:
    v4 = -1073741816;
LABEL_23:
    BaseSetLastNTError(v4);
    return v1;
  }
LABEL_5:
  v2 = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation);
  if ( v2 < 0 )
  {
    v4 = v2;
    goto LABEL_23;
  }
  if ( (unsigned int)FsInformation > 0x18 )
  {
    if ( (unsigned int)FsInformation < 0x1B )
      goto LABEL_21;
    if ( (_DWORD)FsInformation != 80 && (unsigned int)FsInformation > 0x1D )
    {
      if ( (_DWORD)FsInformation == 36 )
        return 1;
      if ( (_DWORD)FsInformation != 43 )
      {
LABEL_21:
        RtlSetLastWin32Error(0);
        return v1;
      }
    }
    return 2;
  }
  if ( (_DWORD)FsInformation == 24 )
    return 2;
  if ( (unsigned int)FsInformation < 2 )
    goto LABEL_21;
  if ( (unsigned int)FsInformation > 8 )
  {
    if ( (_DWORD)FsInformation == 17 )
      return 3;
    if ( (_DWORD)FsInformation != 11
      && (_DWORD)FsInformation != 15
      && ((unsigned int)FsInformation <= 0x14 || (unsigned int)FsInformation > 0x16) )
    {
      goto LABEL_21;
    }
    return 2;
  }
  return 1;
}
