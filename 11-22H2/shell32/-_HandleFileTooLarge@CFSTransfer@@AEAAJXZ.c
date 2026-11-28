/*
 * XREFs of ?_HandleFileTooLarge@CFSTransfer@@AEAAJXZ @ 0x1805516C4
 * Callers:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x1805513C8 (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetVolumeLimit@@YA_KPEBG@Z @ 0x1805511D8 (-_GetVolumeLimit@@YA_KPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSTransfer::_HandleFileTooLarge(CFSTransfer *this, __int64 a2)
{
  unsigned int v3; // edi
  const WCHAR *v4; // r8
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rsi
  unsigned __int64 VolumeLimit; // rax
  LPDWORD lpTotalNumberOfClusters; // [rsp+20h] [rbp-48h]
  LPWSTR pszPath; // [rsp+30h] [rbp-38h] BYREF
  DWORD SectorsPerCluster; // [rsp+38h] [rbp-30h] BYREF
  DWORD BytesPerSector; // [rsp+3Ch] [rbp-2Ch] BYREF
  DWORD TotalNumberOfClusters; // [rsp+40h] [rbp-28h] BYREF
  DWORD NumberOfFreeClusters; // [rsp+44h] [rbp-24h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+48h] [rbp-20h] BYREF

  v3 = 2555907;
  v4 = (const WCHAR *)*((_QWORD *)this + 34);
  if ( v4 )
  {
    pszPath = 0LL;
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
                (__int64)this,
                a2,
                v4,
                v5,
                (__int64)lpTotalNumberOfClusters,
                (char **)&pszPath) >= 0 )
    {
      PathStripToRootW(pszPath);
      if ( GetDiskFreeSpaceW(
             pszPath,
             &SectorsPerCluster,
             &BytesPerSector,
             &NumberOfFreeClusters,
             &TotalNumberOfClusters) )
      {
        if ( GetDiskFreeSpaceExW(pszPath, 0LL, &TotalNumberOfBytes, 0LL) )
        {
          v6 = BytesPerSector * SectorsPerCluster
             + *((_QWORD *)this + 29)
             - 1LL
             - ((unsigned __int64)(BytesPerSector * SectorsPerCluster) + *((_QWORD *)this + 29) - 1LL)
             % (BytesPerSector * SectorsPerCluster);
          VolumeLimit = _GetVolumeLimit((char *)pszPath);
          if ( VolumeLimit )
          {
            if ( v6 > VolumeLimit )
              v3 = -2144927731;
          }
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
  }
  return v3;
}
