/*
 * XREFs of ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x180265D84
 * Callers:
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x18025D7A0 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z @ 0x18025DC44 (-CDBurn_ShouldBindToStagingFolder@@YAHH@Z.c)
 *     SHELL32_CDBurn_OnEject @ 0x18038A9C0 (SHELL32_CDBurn_OnEject.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x18053A180 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x18019FA1C (-_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z.c)
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x180267A40 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 */

__int64 __fastcall CCDBurn::_GetCachedDriveInfoForDriveIndex(
        int a1,
        char *a2,
        unsigned int a3,
        unsigned int *a4,
        int *a5,
        int *a6)
{
  int VolumeNameForDriveIndex; // edx
  int v10; // [rsp+20h] [rbp-248h] BYREF
  int v11; // [rsp+24h] [rbp-244h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-240h] BYREF
  unsigned __int16 v13[264]; // [rsp+30h] [rbp-238h] BYREF

  VolumeNameForDriveIndex = _GetVolumeNameForDriveIndex(a1, v13, a3);
  if ( VolumeNameForDriveIndex >= 0 )
  {
    if ( !a2 || !a3 || (VolumeNameForDriveIndex = StringCchCopyW(a2, a3, (char *)v13), VolumeNameForDriveIndex >= 0) )
    {
      if ( a5 || a6 )
      {
        VolumeNameForDriveIndex = CCDBurn::_GetCachedDriveInfo(v13, &v12, &v11, &v10);
        if ( VolumeNameForDriveIndex >= 0 )
        {
          if ( a5 )
            *a5 = v11;
          if ( a6 )
            *a6 = v10;
        }
      }
    }
  }
  return (unsigned int)VolumeNameForDriveIndex;
}
