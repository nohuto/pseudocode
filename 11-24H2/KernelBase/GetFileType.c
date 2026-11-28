/*
 * XREFs of GetFileType @ 0x1800C7760
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetFileType(HANDLE hFile)
{
  int v1; // eax
  DWORD result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-18h] BYREF
  __int64 FsInformation; // [rsp+50h] [rbp+8h] BYREF

  FsInformation = 0LL;
  IoStatusBlock = 0LL;
  if ( !hFile )
    goto LABEL_13;
  switch ( (_DWORD)hFile )
  {
    case 0xFFFFFFF5:
      hFile = NtCurrentPeb()->ProcessParameters->StandardOutput;
      break;
    case 0xFFFFFFF4:
      hFile = NtCurrentPeb()->ProcessParameters->StandardError;
      break;
    case 0xFFFFFFF6:
      hFile = NtCurrentPeb()->ProcessParameters->StandardInput;
      break;
    default:
      goto LABEL_8;
  }
  if ( !hFile )
  {
LABEL_13:
    BaseSetLastNTError(-1073741816);
    return 0;
  }
LABEL_8:
  v1 = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation);
  if ( v1 < 0 )
  {
    BaseSetLastNTError(v1);
    return 0;
  }
  else if ( (_DWORD)FsInformation == 80 )
  {
    return 2;
  }
  else
  {
    switch ( (int)FsInformation )
    {
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 36:
        result = 1;
        break;
      case 11:
      case 15:
      case 21:
      case 22:
      case 24:
      case 27:
      case 28:
      case 29:
      case 43:
        return 2;
      case 17:
        result = 3;
        break;
      default:
        RtlSetLastWin32Error(0);
        result = 0;
        break;
    }
  }
  return result;
}
