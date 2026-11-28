/*
 * XREFs of ??_G?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@QEAAPEAXI@Z @ 0x1806001CC
 * Callers:
 *     ??1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAA@XZ @ 0x1805FFDEC (--1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAA@XZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardCompareHelper@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardMergeHelper@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@@@QEAAJ_K@Z @ 0x180602554 (-RemoveAt@-$CTSimpleArray@V-$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U-$d.c)
 * Callees:
 *     ??1BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x180011620 (--1BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Windows::FileExplorer::Banners::BannerData **__fastcall wistd::unique_ptr<Microsoft::Windows::FileExplorer::Banners::BannerData,wistd::default_delete<Microsoft::Windows::FileExplorer::Banners::BannerData>>::`scalar deleting destructor'(
        Microsoft::Windows::FileExplorer::Banners::BannerData **a1)
{
  Microsoft::Windows::FileExplorer::Banners::BannerData *v1; // rdi

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    Microsoft::Windows::FileExplorer::Banners::BannerData::~BannerData(v1);
    operator delete(v1);
  }
  return a1;
}
