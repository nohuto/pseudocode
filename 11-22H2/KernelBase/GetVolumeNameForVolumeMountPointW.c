/*
 * XREFs of GetVolumeNameForVolumeMountPointW @ 0x18007C160
 * Callers:
 *     <none>
 * Callees:
 *     sub_180028038 @ 0x180028038 (sub_180028038.c)
 */

BOOL __stdcall GetVolumeNameForVolumeMountPointW(
        LPCWSTR lpszVolumeMountPoint,
        LPWSTR lpszVolumeName,
        DWORD cchBufferLength)
{
  BOOL result; // eax

  if ( lpszVolumeMountPoint && lpszVolumeName && cchBufferLength )
  {
    result = sub_180028038(lpszVolumeMountPoint, lpszVolumeName, cchBufferLength, 0LL);
    if ( !result )
      *lpszVolumeName = 0;
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  return result;
}
