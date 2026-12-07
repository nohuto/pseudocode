/*
 * XREFs of ??1SyncProviderRecycleBinLinks@@UEAA@XZ
 * Callers:
 *     ??_ESyncProviderRecycleBinLinks@@UEAAPEAXI@Z
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ
 */

void __fastcall SyncProviderRecycleBinLinks::~SyncProviderRecycleBinLinks(SyncProviderRecycleBinLinks *this)
{
  CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 208);
  DirectUI::Button::~Button((__int64)this);
}
