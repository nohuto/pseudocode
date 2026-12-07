/*
 * XREFs of ??1BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ
 * Callers:
 *     ?FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAXXZ
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z
 *     ?RemoveAll@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXXZ
 *     _Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize_::_1_::dtor$3
 *     _Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerShow_::_1_::dtor$1
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerMetaData::~BannerMetaData(
        Microsoft::Windows::FileExplorer::Banners::BannerMetaData *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 8);
}
