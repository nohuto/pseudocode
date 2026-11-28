/*
 * XREFs of ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180073A3C
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180073654 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x18051BFF0 (-_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z @ 0x180073B34 (-GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z.c)
 *     ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x180073E20 (-PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z.c)
 *     ?PathGetVolumeRoot@@YAJPEBGPEAG_K@Z @ 0x1800A10FC (-PathGetVolumeRoot@@YAJPEBGPEAG_K@Z.c)
 *     ?AllowRecycleBinOnVolume@@YAHPEBG@Z @ 0x1800A1554 (-AllowRecycleBinOnVolume@@YAHPEBG@Z.c)
 *     PathComparePaths @ 0x1800B9900 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z @ 0x18016A05C (-GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z.c)
 */

__int64 __fastcall GetRecreatableRecycleBinLocation(
        const unsigned __int16 *a1,
        int a2,
        enum tagRECYCLEBIN_TYPE *a3,
        unsigned __int16 **a4)
{
  unsigned __int64 v8; // r8
  signed int RecreatableRecycleBinKF; // ebx
  unsigned __int64 v10; // rdx
  struct _GUID v12; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR psz[40]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR szVolumeName[56]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR szVolumeMountPoint[264]; // [rsp+F0h] [rbp-10h] BYREF

  *(_DWORD *)a3 = 0;
  *a4 = 0LL;
  if ( (unsigned int)PathIsNetworkOrRelativeOrSubstitutedPath(a1) )
  {
    RecreatableRecycleBinKF = GetRecreatableRecycleBinKF(a1, a2, &v12);
    if ( RecreatableRecycleBinKF >= 0 )
    {
      RecreatableRecycleBinKF = SHStringFromGUIDW(&v12, psz, 39LL);
      if ( RecreatableRecycleBinKF >= 0 )
      {
        *(_DWORD *)a3 = 1;
        return (unsigned int)SHStrDupW(psz, a4);
      }
    }
  }
  else
  {
    RecreatableRecycleBinKF = PathGetVolumeRoot(a1, szVolumeMountPoint, v8);
    if ( RecreatableRecycleBinKF >= 0 )
    {
      RecreatableRecycleBinKF = -2147467259;
      if ( !a2 || (PathComparePaths(a1, szVolumeMountPoint) & 2) != 0 )
      {
        if ( (unsigned int)AllowRecycleBinOnVolume(szVolumeMountPoint) )
        {
          if ( GetVolumeNameForVolumeMountPointW(szVolumeMountPoint, szVolumeName, 0x32u)
            || (RecreatableRecycleBinKF = ResultFromKnownLastError(), RecreatableRecycleBinKF >= 0) )
          {
            RecreatableRecycleBinKF = GetVolumeGUIDFromVolumeName(psz, v10, szVolumeName);
            if ( RecreatableRecycleBinKF >= 0 )
            {
              *(_DWORD *)a3 = 0;
              return (unsigned int)SHStrDupW(psz, a4);
            }
          }
        }
      }
    }
  }
  return (unsigned int)RecreatableRecycleBinKF;
}
