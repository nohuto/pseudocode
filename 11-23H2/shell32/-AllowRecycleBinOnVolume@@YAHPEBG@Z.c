/*
 * XREFs of ?AllowRecycleBinOnVolume@@YAHPEBG@Z @ 0x18008B0DC
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGH0PEAHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180088A0C (-GetRecreatableRecycleBinLocation@@YAJPEBGH0PEAHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x180089814 (-_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHRestricted @ 0x1800AA6C0 (SHRestricted.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall AllowRecycleBinOnVolume(const unsigned __int16 *a1)
{
  unsigned int v1; // edi
  int v3; // ebx
  DWORD FileSystemFlags[4]; // [rsp+40h] [rbp-278h] BYREF
  WCHAR FileSystemNameBuffer[32]; // [rsp+50h] [rbp-268h] BYREF
  WCHAR pszPath[264]; // [rsp+90h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)StringCchCopyW(pszPath, 0x104uLL, a1) >= 0 && PathCchAddBackslash(pszPath, 0x104uLL) >= 0 )
  {
    if ( GetDriveTypeW(pszPath) == 3 )
    {
      if ( GetVolumeInformationW(pszPath, 0LL, 0, 0LL, 0LL, FileSystemFlags, FileSystemNameBuffer, 0x20u)
        && StrCmpICW(FileSystemNameBuffer, L"RAW") )
      {
        return (FileSystemFlags[0] & 0x80000) == 0;
      }
    }
    else
    {
      v3 = 1 << PathGetDriveNumberW(pszPath);
      return (SHRestricted(REST_ALLOWBITBUCKDRIVES) & v3) != 0;
    }
  }
  return v1;
}
