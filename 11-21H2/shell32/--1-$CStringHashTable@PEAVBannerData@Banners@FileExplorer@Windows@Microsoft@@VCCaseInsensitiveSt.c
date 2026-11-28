/*
 * XREFs of ??1?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAA@XZ @ 0x18003A9A0
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1800111F0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 *     ??1?$CCaseInsensitiveStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@QEAA@XZ @ 0x1805FFD88 (--1-$CCaseInsensitiveStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@QE.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18003AA0C (-RemoveAll@-$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseI.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$s_EnumAdaptor@V_lambda_e7b0eda57dec3d6b13b17f5a31e7eb5e_@@@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_e7b0eda57dec3d6b13b17f5a31e7eb5e_@@AEBQEBGAEAPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@Z @ 0x1805FFBC0 (--$s_EnumAdaptor@V_lambda_e7b0eda57dec3d6b13b17f5a31e7eb5e_@@@-$CSimpleHashTable@PEBGPEAVBannerD.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStringHashTable<Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::~CStringHashTable<Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>(
        __int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v5; // rdi
  __int64 v6; // rax
  char v7; // [rsp+20h] [rbp-28h] BYREF
  char *v8; // [rsp+28h] [rbp-20h] BYREF

  v8 = &v7;
  v2 = 1LL;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *(_DWORD *)(a1 + 4) )
        break;
      v6 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        v2 = (unsigned int)CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_e7b0eda57dec3d6b13b17f5a31e7eb5e_>(
                             &v8,
                             v6 + 8 + 24 * v5,
                             v6 + 16 + 24 * v5);
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (_DWORD)v2 );
  }
  CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    a1,
    v2);
  return CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
           a1,
           v3);
}
