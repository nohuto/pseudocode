/*
 * XREFs of BasepGetVolumeNameForVolumeMountPoint @ 0x1800425AC
 * Callers:
 *     GetVolumeNameForVolumeMountPointW @ 0x180077630 (GetVolumeNameForVolumeMountPointW.c)
 * Callees:
 *     BasepGetVolumeNameFromReparsePoint @ 0x1800419D0 (BasepGetVolumeNameFromReparsePoint.c)
 *     GetDriveTypeW @ 0x1800427A0 (GetDriveTypeW.c)
 *     GetVolumeNameForRoot @ 0x180042B94 (GetVolumeNameForRoot.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

__int64 __fastcall BasepGetVolumeNameForVolumeMountPoint(
        LPCWSTR lpFileName,
        LPWSTR lpszFilePath,
        DWORD cchFilePath,
        _DWORD *a4)
{
  NTSTATUS inited; // eax
  UINT DriveTypeW; // ebx
  int v10; // r15d
  int v11; // eax
  unsigned int VolumeNameFromReparsePoint; // ebx
  LPCWSTR v14; // rcx
  __int64 v15; // rcx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF

  if ( !lpszFilePath || !cchFilePath )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  if ( a4 )
    *a4 = 1;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpFileName);
  if ( inited < 0 )
  {
    v15 = (unsigned int)inited;
LABEL_35:
    BaseSetLastNTError(v15);
    return 0;
  }
  if ( DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92 )
  {
    v15 = 3221225523LL;
    goto LABEL_35;
  }
  DriveTypeW = GetDriveTypeW(lpFileName);
  v10 = _wcsicmp(lpFileName, L"\\\\");
  v11 = _wcsicmp(lpFileName, L"\\\\?\\UNC\\");
  if ( DriveTypeW == 4 && v10 && v11 )
  {
    VolumeNameFromReparsePoint = BasepGetVolumeNameFromReparsePoint(lpFileName, lpszFilePath, cchFilePath, a4);
    if ( VolumeNameFromReparsePoint )
      return VolumeNameFromReparsePoint;
    RtlSetLastWin32Error(0x57u);
    VolumeNameFromReparsePoint = 0;
LABEL_19:
    if ( cchFilePath )
      *lpszFilePath = 0;
    return VolumeNameFromReparsePoint;
  }
  if ( DestinationString.Length == 6 )
  {
    if ( DestinationString.Buffer[1] == 58 )
    {
      v14 = lpFileName;
LABEL_16:
      VolumeNameFromReparsePoint = GetVolumeNameForRoot(v14, lpszFilePath, cchFilePath);
      if ( VolumeNameFromReparsePoint )
        return VolumeNameFromReparsePoint;
      if ( a4 )
        *a4 = 0;
      goto LABEL_19;
    }
  }
  else if ( DestinationString.Length == 14
         && *DestinationString.Buffer == 92
         && DestinationString.Buffer[1] == 92
         && (DestinationString.Buffer[2] == 63 || DestinationString.Buffer[2] == 46)
         && DestinationString.Buffer[3] == 92
         && DestinationString.Buffer[5] == 58 )
  {
    v14 = lpFileName + 4;
    goto LABEL_16;
  }
  VolumeNameFromReparsePoint = GetVolumeNameForRoot(lpFileName, lpszFilePath, cchFilePath);
  if ( !VolumeNameFromReparsePoint )
  {
    VolumeNameFromReparsePoint = BasepGetVolumeNameFromReparsePoint(lpFileName, lpszFilePath, cchFilePath, a4);
    if ( VolumeNameFromReparsePoint )
      GetVolumeNameForRoot(lpszFilePath, lpszFilePath, cchFilePath);
  }
  return VolumeNameFromReparsePoint;
}
