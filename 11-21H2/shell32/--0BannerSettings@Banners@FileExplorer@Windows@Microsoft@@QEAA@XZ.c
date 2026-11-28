/*
 * XREFs of ??0BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x180086274
 * Callers:
 *     _dynamic_initializer_for__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings__ @ 0x1800027C0 (_dynamic_initializer_for__Microsoft--Windows--FileExplorer--Banners--BannerDataModel--s_bannerSe.c)
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerSettings(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  void *result; // rax

  Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings = 14400;
  qword_180757688 = 0LL;
  dword_180757654 = 604800;
  result = &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings;
  byte_180757658 = 0;
  *(_OWORD *)&pv = 0LL;
  unk_180757670 = 0LL;
  byte_180757680 = 1;
  return result;
}
