/*
 * XREFs of GetVolumeNameForVolumeMountPointW @ 0x18001ECD0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetVolumeNameForRoot @ 0x18001D010 (GetVolumeNameForRoot.c)
 *     GetDriveTypeW @ 0x18001D7A0 (GetDriveTypeW.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18001DD30 (BasepGetVolumeNameFromReparsePoint.c)
 */

BOOL __stdcall GetVolumeNameForVolumeMountPointW(
        LPCWSTR lpszVolumeMountPoint,
        LPWSTR lpszVolumeName,
        DWORD cchBufferLength)
{
  const WCHAR *v5; // rbp
  NTSTATUS inited; // eax
  UINT DriveTypeW; // ebx
  int v8; // r14d
  int v9; // eax
  int VolumeNameFromReparsePoint; // ebx
  NTSTATUS v12; // ecx
  _UNICODE_STRING v13; // [rsp+20h] [rbp-28h] BYREF

  v5 = lpszVolumeMountPoint;
  if ( lpszVolumeMountPoint && lpszVolumeName && cchBufferLength )
  {
    v13 = 0LL;
    inited = RtlInitUnicodeStringEx(&v13, lpszVolumeMountPoint);
    if ( inited < 0 )
    {
      v12 = inited;
    }
    else
    {
      if ( v13.Buffer[((unsigned __int64)v13.Length >> 1) - 1] == 92 )
      {
        DriveTypeW = GetDriveTypeW(v5);
        v8 = _wcsicmp(v5, L"\\\\");
        v9 = _wcsicmp(v5, L"\\\\?\\UNC\\");
        if ( DriveTypeW == 4 && v8 && v9 )
        {
          VolumeNameFromReparsePoint = BasepGetVolumeNameFromReparsePoint(v5, lpszVolumeName, cchBufferLength, 0LL);
          if ( VolumeNameFromReparsePoint )
            goto LABEL_11;
          RtlSetLastWin32Error(0x57u);
          VolumeNameFromReparsePoint = 0;
LABEL_18:
          if ( !cchBufferLength )
            return VolumeNameFromReparsePoint;
          *lpszVolumeName = 0;
LABEL_11:
          if ( !VolumeNameFromReparsePoint )
            goto LABEL_12;
          return VolumeNameFromReparsePoint;
        }
        if ( v13.Length == 6 )
        {
          if ( v13.Buffer[1] == 58 )
            goto LABEL_17;
        }
        else if ( v13.Length == 14
               && *v13.Buffer == 92
               && v13.Buffer[1] == 92
               && (v13.Buffer[2] == 46 || v13.Buffer[2] == 63)
               && v13.Buffer[3] == 92
               && v13.Buffer[5] == 58 )
        {
          v5 += 4;
LABEL_17:
          VolumeNameFromReparsePoint = GetVolumeNameForRoot(v5, (__int64)lpszVolumeName, cchBufferLength);
          if ( VolumeNameFromReparsePoint )
            goto LABEL_11;
          goto LABEL_18;
        }
        VolumeNameFromReparsePoint = GetVolumeNameForRoot(v5, (__int64)lpszVolumeName, cchBufferLength);
        if ( !VolumeNameFromReparsePoint )
        {
          VolumeNameFromReparsePoint = BasepGetVolumeNameFromReparsePoint(v5, lpszVolumeName, cchBufferLength, 0LL);
          if ( VolumeNameFromReparsePoint )
          {
            GetVolumeNameForRoot(lpszVolumeName, (__int64)lpszVolumeName, cchBufferLength);
            return VolumeNameFromReparsePoint;
          }
        }
        goto LABEL_11;
      }
      v12 = -1073741773;
    }
    BaseSetLastNTError(v12);
    VolumeNameFromReparsePoint = 0;
LABEL_12:
    if ( cchBufferLength )
      *lpszVolumeName = 0;
    return VolumeNameFromReparsePoint;
  }
  RtlSetLastWin32Error(0x57u);
  return 0;
}
