/*
 * XREFs of ??$_Add@$$QEAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAJ$$QEAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@PEA_K@Z @ 0x1806B28D4
 * Callers:
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x1800639DC (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ.c)
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z @ 0x1806B4ED8 (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1806B6168 (-_EnsureCapacity@-$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPP.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>>::_Add<Microsoft::Windows::FileExplorer::Banners::BannerMetaData &&>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  int v4; // r9d
  __int64 v5; // rdx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rax

  v4 = 0;
  v5 = a1[1];
  if ( v5 != a1[3]
    || (v4 = CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>>::_EnsureCapacity(
               a1,
               v5 + 1,
               a3,
               0LL),
        v4 >= 0) )
  {
    ++a1[1];
    v7 = *a1 + 8 * (9LL * a1[1] - 9);
    if ( v7 )
    {
      *(_DWORD *)v7 = *(_DWORD *)a2;
      *(_QWORD *)(v7 + 16) = *(_QWORD *)(a2 + 16);
      *(_QWORD *)(v7 + 24) = *(_QWORD *)(a2 + 24);
      *(_QWORD *)(a2 + 24) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      v8 = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(v7 + 8) = v8;
      *(_QWORD *)(v7 + 32) = *(_QWORD *)(a2 + 32);
      *(_DWORD *)(v7 + 40) = *(_DWORD *)(a2 + 40);
      *(_QWORD *)(v7 + 56) = *(_QWORD *)(a2 + 56);
      *(_QWORD *)(v7 + 64) = *(_QWORD *)(a2 + 64);
      v9 = *(_QWORD *)(a2 + 48);
      *(_QWORD *)(a2 + 48) = 0LL;
      *(_QWORD *)(a2 + 64) = 0LL;
      *(_QWORD *)(a2 + 56) = 0LL;
      *(_QWORD *)(v7 + 48) = v9;
    }
  }
  return (unsigned int)v4;
}
