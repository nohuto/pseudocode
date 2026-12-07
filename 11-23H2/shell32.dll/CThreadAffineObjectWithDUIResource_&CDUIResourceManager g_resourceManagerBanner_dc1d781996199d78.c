/*
 * XREFs of ??1?$CThreadAffineObjectWithDUIResource@$1?g_resourceManagerBannersDUI@@3VCDUIResourceManager@@A@@QEAA@XZ
 * Callers:
 *     _Microsoft::Windows::FileExplorer::Banners::BannerContainer::BannerContainer_::_1_::dtor$0
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 */

void __fastcall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resourceManagerBannersDUI>::~CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resourceManagerBannersDUI>(
        int *a1)
{
  if ( *a1 >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resourceManagerBannersDUI);
    *a1 = -2147024875;
  }
}
