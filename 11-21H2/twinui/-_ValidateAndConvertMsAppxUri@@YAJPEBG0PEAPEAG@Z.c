/*
 * XREFs of ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x180415830
 * Callers:
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180413B08 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     CoTaskMemFree_0 @ 0x1800A9689 (CoTaskMemFree_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180172B50 (WPP_SF_d.c)
 *     ?_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z @ 0x180415010 (-_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z.c)
 *     ?_CreatePackageInfo@@YAJPEBGPEAPEAE@Z @ 0x1804152F8 (-_CreatePackageInfo@@YAJPEBGPEAPEAE@Z.c)
 *     ?_CreateUri@@YAJPEBGPEAPEAUIUri@@@Z @ 0x18041546C (-_CreateUri@@YAJPEBGPEAPEAUIUri@@@Z.c)
 *     ?_ValidateUri@@YAJPEAUIUri@@@Z @ 0x180415970 (-_ValidateUri@@YAJPEAUIUri@@@Z.c)
 */

__int64 __fastcall _ValidateAndConvertMsAppxUri(const WCHAR *a1, const WCHAR *a2, unsigned __int16 **a3)
{
  int PackageInfo; // ebx
  int v6; // eax
  const unsigned __int16 **v7; // rdi
  __int64 v8; // rdx
  void *v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-28h]
  struct IUri *v13; // [rsp+60h] [rbp+18h] BYREF
  BSTR bstrString; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  PackageInfo = _CreatePackageInfo(a1, (unsigned __int8 **)&bstrString);
  if ( PackageInfo >= 0 )
  {
    v6 = _CreateUri(a2, &v13);
    v7 = (const unsigned __int16 **)bstrString;
    PackageInfo = v6;
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x13u,
          (__int64)&WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
          v6);
    }
    else
    {
      PackageInfo = _ValidateUri(v13);
      if ( PackageInfo < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x12u,
            (__int64)&WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
            PackageInfo);
      }
      else
      {
        PackageInfo = _AppxUriToResourceUri(v13, v7[6], (unsigned __int16 **)&bstrString);
        if ( PackageInfo >= 0 )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( bstrString[v10] );
          PackageInfo = _AllocStringWorker<CTCoAllocPolicy>(
                          v9,
                          v8,
                          (const unsigned __int16 *)bstrString,
                          v10,
                          v12,
                          (void **)a3);
          SysFreeString(bstrString);
        }
      }
      ((void (__fastcall *)(struct IUri *))v13->Release)(v13);
    }
    CoTaskMemFree_0(v7);
  }
  return (unsigned int)PackageInfo;
}
