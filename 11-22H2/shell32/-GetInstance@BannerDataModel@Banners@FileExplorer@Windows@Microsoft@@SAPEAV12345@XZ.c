/*
 * XREFs of ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x180045AFC
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x1800455E0 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJK@Z @ 0x180166B5C (-EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJK@Z.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Windows::FileExplorer::Banners::BannerDataModel *Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance(
        void)
{
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *v0; // rbx
  _QWORD *v1; // rax

  AcquireSRWLockExclusive(&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_srwLockInstance);
  v0 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance;
  if ( !Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance )
  {
    v1 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v1 )
    {
      *v1 = &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::`vftable';
      v1[1] = 0LL;
      v1[2] = 0LL;
      v1[3] = 0LL;
      v1[4] = 0LL;
      v1[5] = 0LL;
      v1[6] = 0LL;
      v1[7] = 0LL;
      v1[8] = 0LL;
      *((_WORD *)v1 + 36) = 0;
      *((_DWORD *)v1 + 19) = -1;
      *((_DWORD *)v1 + 20) = 150;
      v1[11] = 0LL;
      *((_WORD *)v1 + 48) = 0;
      Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance = (Microsoft::Windows::FileExplorer::Banners::BannerDataModel *)v1;
      Microsoft::Windows::FileExplorer::Banners::BannerDataModel::EnsureReady(
        (Microsoft::Windows::FileExplorer::Banners::BannerDataModel *)v1,
        0);
      v0 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance;
    }
    else
    {
      v0 = 0LL;
      Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance = 0LL;
    }
  }
  ReleaseSRWLockExclusive(&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_srwLockInstance);
  return v0;
}
