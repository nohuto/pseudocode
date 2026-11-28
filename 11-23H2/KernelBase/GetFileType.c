/*
 * XREFs of GetFileType @ 0x180060D30
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetFileType(HANDLE hFile)
{
  DWORD v1; // ebx
  NTSTATUS v2; // eax
  bool v4; // zf
  NTSTATUS v5; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-18h] BYREF
  __int64 FsInformation; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  if ( !hFile )
    goto LABEL_26;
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
LABEL_26:
    v5 = -1073741816;
LABEL_27:
    BaseSetLastNTError(v5);
    return v1;
  }
LABEL_5:
  v2 = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation);
  if ( v2 < 0 )
  {
    v5 = v2;
    goto LABEL_27;
  }
  if ( (unsigned int)FsInformation > 0x2B )
  {
    v4 = (_DWORD)FsInformation == 80;
LABEL_24:
    if ( !v4 )
      goto LABEL_31;
    return 2;
  }
  if ( (_DWORD)FsInformation == 43 || (_DWORD)FsInformation == 21 )
    return 2;
  if ( (unsigned int)FsInformation <= 0x15 )
  {
    if ( (unsigned int)FsInformation <= 8 )
    {
      if ( (_DWORD)FsInformation == 8
        || (_DWORD)FsInformation == 2
        || (_DWORD)FsInformation == 3
        || (_DWORD)FsInformation == 4
        || (_DWORD)FsInformation == 5
        || (unsigned int)(FsInformation - 6) <= 1 )
      {
        return 1;
      }
LABEL_31:
      RtlSetLastWin32Error(0);
      return v1;
    }
    if ( (_DWORD)FsInformation != 11 && (_DWORD)FsInformation != 15 )
    {
      if ( (_DWORD)FsInformation == 17 )
        return 3;
      goto LABEL_31;
    }
    return 2;
  }
  if ( (unsigned int)FsInformation <= 0x1D )
  {
    switch ( (_DWORD)FsInformation )
    {
      case 0x1D:
      case 0x16:
        return 2;
      case 0x17:
        goto LABEL_31;
      case 0x18:
      case 0x1B:
        return 2;
    }
    v4 = (_DWORD)FsInformation == 28;
    goto LABEL_24;
  }
  if ( (_DWORD)FsInformation != 36 )
    goto LABEL_31;
  return 1;
}
