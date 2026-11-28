/*
 * XREFs of ?GetRecreatableRecycleBinLocation@@YAJPEBGH0PEAHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x1800B559C
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180050254 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1805B4318 (-_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ?PathGetVolumeRoot@@YAJPEBG0PEAHPEAG_K@Z @ 0x1800B1420 (-PathGetVolumeRoot@@YAJPEBG0PEAHPEAG_K@Z.c)
 *     ?AllowRecycleBinOnVolume@@YAHPEBG@Z @ 0x1800B166C (-AllowRecycleBinOnVolume@@YAHPEBG@Z.c)
 *     ?GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z @ 0x1800B571C (-GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z.c)
 *     ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x1800B5908 (-PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z.c)
 *     PathComparePaths @ 0x1800CF0F0 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z @ 0x1801B4DE0 (-GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z.c)
 */

__int64 __fastcall GetRecreatableRecycleBinLocation(
        unsigned __int16 *a1,
        int a2,
        LPCWCH lpString2,
        int *a4,
        enum tagRECYCLEBIN_TYPE *a5,
        LPWSTR *ppwsz)
{
  int RecreatableRecycleBinKF; // ebx
  unsigned __int64 v12; // rdx
  struct _GUID v13; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR psz[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR szVolumeName[56]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR szVolumeMountPoint[264]; // [rsp+100h] [rbp+0h] BYREF

  *(_DWORD *)a5 = 0;
  *ppwsz = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( (unsigned int)PathIsNetworkOrRelativeOrSubstitutedPath(a1) )
  {
    RecreatableRecycleBinKF = GetRecreatableRecycleBinKF(a1, a2, &v13);
    if ( RecreatableRecycleBinKF < 0 )
      return (unsigned int)RecreatableRecycleBinKF;
    RecreatableRecycleBinKF = SHStringFromGUIDW(&v13, psz, 39LL);
    if ( RecreatableRecycleBinKF < 0 )
      return (unsigned int)RecreatableRecycleBinKF;
    *(_DWORD *)a5 = 1;
    return (unsigned int)SHStrDupW(psz, ppwsz);
  }
  RecreatableRecycleBinKF = PathGetVolumeRoot((char *)a1, lpString2, a4, (char *)szVolumeMountPoint);
  if ( RecreatableRecycleBinKF >= 0 )
  {
    if ( a4 && *a4 )
      return 0LL;
    RecreatableRecycleBinKF = -2147467259;
    if ( !a2 || (PathComparePaths(a1, szVolumeMountPoint) & 2) != 0 )
    {
      if ( (unsigned int)AllowRecycleBinOnVolume((char *)szVolumeMountPoint) )
      {
        if ( GetVolumeNameForVolumeMountPointW(szVolumeMountPoint, szVolumeName, 0x32u)
          || (RecreatableRecycleBinKF = ResultFromKnownLastError(), RecreatableRecycleBinKF >= 0) )
        {
          RecreatableRecycleBinKF = GetVolumeGUIDFromVolumeName(psz, v12, szVolumeName);
          if ( RecreatableRecycleBinKF >= 0 )
          {
            *(_DWORD *)a5 = 0;
            return (unsigned int)SHStrDupW(psz, ppwsz);
          }
        }
      }
    }
  }
  return (unsigned int)RecreatableRecycleBinKF;
}
