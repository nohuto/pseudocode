/*
 * XREFs of ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ
 * Callers:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ
 * Callees:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z
 *     ?AllowRecycleBinOnVolume@@YAHPEBG@Z
 *     ?GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z
 *     ?GetVolumeMountPath@@YAJPEBGPEAG_K@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall CRecycleBinManager::_EnsureVolumeRootRBs(CRecycleBinManager *this)
{
  HANDLE FirstVolumeW; // rbx
  __int64 v3; // rdx
  signed int Error; // eax
  unsigned __int16 v6[40]; // [rsp+20h] [rbp-488h] BYREF
  WCHAR szVolumeName[264]; // [rsp+70h] [rbp-438h] BYREF
  char v8[528]; // [rsp+280h] [rbp-228h] BYREF

  FirstVolumeW = FindFirstVolumeW(szVolumeName, 0x104u);
  if ( FirstVolumeW != (HANDLE)-1LL )
  {
    do
    {
      if ( (int)GetVolumeMountPath(szVolumeName, v8) >= 0
        && (unsigned int)AllowRecycleBinOnVolume(v8)
        && (int)GetVolumeGUIDFromVolumeName(v6, v3, szVolumeName) >= 0 )
      {
        CRecycleBinManager::_CreateRecycleBin((__int64)this, 0LL, (__int64)v6, 0LL);
      }
      if ( FindNextVolumeW(FirstVolumeW, szVolumeName, 0x104u) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
    }
    while ( Error >= 0 );
    FindVolumeClose(FirstVolumeW);
  }
  return 0LL;
}
