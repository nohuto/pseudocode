/*
 * XREFs of ?GetRecreatableRecycleBinLocation@@YAJPEBGH0PEAHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z
 * Callees:
 *     ?AllowRecycleBinOnVolume@@YAHPEBG@Z
 *     ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z
 *     ?GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z
 *     ?PathGetVolumeRoot@@YAJPEBG0PEAHPEAG_K@Z
 *     ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z
 *     __security_check_cookie
 *     PathComparePaths
 *     ResultFromKnownLastError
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
  __int64 v12; // rdx
  struct _GUID v13; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR psz[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR szVolumeName[56]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR szVolumeMountPoint[264]; // [rsp+100h] [rbp+0h] BYREF

  *(_DWORD *)a5 = 0;
  *ppwsz = 0LL;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( (unsigned int)PathIsNetworkOrRelativeOrSubstitutedPath(a1) )
  {
    RecreatableRecycleBinKF = GetRecreatableRecycleBinKF(a1, a2, &v13);
    if ( RecreatableRecycleBinKF < 0 )
    {
      return (unsigned int)RecreatableRecycleBinKF;
    }
    RecreatableRecycleBinKF = SHStringFromGUIDW((__int64)&v13, (__int64)psz, 39LL);
    if ( RecreatableRecycleBinKF < 0 )
    {
      return (unsigned int)RecreatableRecycleBinKF;
    }
    *(_DWORD *)a5 = 1;
    return (unsigned int)SHStrDupW(psz, ppwsz);
  }
  RecreatableRecycleBinKF = PathGetVolumeRoot((char *)a1, lpString2, a4, (char *)szVolumeMountPoint);
  if ( RecreatableRecycleBinKF >= 0 )
  {
    if ( a4 && *a4 )
    {
      return 0LL;
    }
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
