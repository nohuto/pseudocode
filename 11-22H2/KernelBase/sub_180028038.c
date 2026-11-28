/*
 * XREFs of sub_180028038 @ 0x180028038
 * Callers:
 *     GetVolumeNameForVolumeMountPointW @ 0x18007C160 (GetVolumeNameForVolumeMountPointW.c)
 * Callees:
 *     GetDriveTypeW @ 0x180028230 (GetDriveTypeW.c)
 *     sub_1800293F0 @ 0x1800293F0 (sub_1800293F0.c)
 *     sub_18002AA9C @ 0x18002AA9C (sub_18002AA9C.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

__int64 __fastcall sub_180028038(LPCWSTR lpFileName, LPWSTR lpszFilePath, DWORD cchFilePath, _DWORD *a4)
{
  NTSTATUS inited; // eax
  UINT DriveTypeW; // ebx
  int v10; // r15d
  int v11; // eax
  unsigned int v12; // ebx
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
    sub_18002BF60(v15);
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
    v12 = sub_1800293F0(lpFileName, lpszFilePath, cchFilePath);
    if ( v12 )
      return v12;
    RtlSetLastWin32Error(0x57u);
    v12 = 0;
LABEL_19:
    if ( cchFilePath )
      *lpszFilePath = 0;
    return v12;
  }
  if ( DestinationString.Length == 6 )
  {
    if ( DestinationString.Buffer[1] == 58 )
    {
      v14 = lpFileName;
LABEL_16:
      v12 = sub_18002AA9C(v14, lpszFilePath, cchFilePath);
      if ( v12 )
        return v12;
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
  v12 = sub_18002AA9C(lpFileName, lpszFilePath, cchFilePath);
  if ( !v12 )
  {
    v12 = sub_1800293F0(lpFileName, lpszFilePath, cchFilePath);
    if ( v12 )
      sub_18002AA9C(lpszFilePath, lpszFilePath, cchFilePath);
  }
  return v12;
}
