/*
 * XREFs of ??1SyncProviderRecycleBinLinks@@UEAA@XZ @ 0x18006C734
 * Callers:
 *     ??_ESyncProviderRecycleBinLinks@@UEAAPEAXI@Z @ 0x18006C700 (--_ESyncProviderRecycleBinLinks@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18006A82C (-RemoveAll@-$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseI.c)
 */

void __fastcall SyncProviderRecycleBinLinks::~SyncProviderRecycleBinLinks(SyncProviderRecycleBinLinks *this)
{
  CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 208);
  DirectUI::Button::~Button(this);
}
