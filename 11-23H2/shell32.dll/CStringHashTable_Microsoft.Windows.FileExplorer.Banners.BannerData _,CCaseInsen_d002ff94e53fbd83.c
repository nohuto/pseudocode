/*
 * XREFs of ??1?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAA@XZ
 * Callers:
 *     ??1?$CCaseInsensitiveStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@QEAA@XZ
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_e7b0eda57dec3d6b13b17f5a31e7eb5e_@@@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_e7b0eda57dec3d6b13b17f5a31e7eb5e_@@AEBQEBGAEAPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@Z
 *     ?RemoveAll@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
HLOCAL __fastcall CStringHashTable<Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::~CStringHashTable<Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>(
        __int64 a1)
{
  int v2; // r8d
  __int64 v3; // rcx
  __int64 v5; // rdi
  char v6; // [rsp+20h] [rbp-28h] BYREF
  char *v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = &v6;
  v2 = 1;
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *(_DWORD *)(a1 + 4) )
      {
        break;
      }
      if ( *(_DWORD *)(v3 + 24 * v5) == 1 )
      {
        v2 = CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_e7b0eda57dec3d6b13b17f5a31e7eb5e_>(
               (__int64)&v7,
               (LPVOID *)(v3 + 8 + 24 * v5),
               v3 + 8 * (3 * v5 + 2));
        v3 = *(_QWORD *)(a1 + 16);
      }
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v2 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
  return CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
