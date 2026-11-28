/*
 * XREFs of ??1?$CCaseInsensitiveStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@QEAA@XZ @ 0x1805FFD88
 * Callers:
 *     _Microsoft::Windows::FileExplorer::Banners::BannerDataModel::LoadSchema_::_1_::dtor$3 @ 0x180150B7A (_Microsoft--Windows--FileExplorer--Banners--BannerDataModel--LoadSchema_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCaseInsensitiveStringHashTable<Microsoft::Windows::FileExplorer::Banners::BannerData *>::~CCaseInsensitiveStringHashTable<Microsoft::Windows::FileExplorer::Banners::BannerData *>(
        __int64 a1)
{
  return CStringHashTable<Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::~CStringHashTable<Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>(a1);
}
