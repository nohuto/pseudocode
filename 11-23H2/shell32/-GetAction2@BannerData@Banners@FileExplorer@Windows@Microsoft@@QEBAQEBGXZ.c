/*
 * XREFs of ?GetAction2@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAQEBGXZ @ 0x1806AF14C
 * Callers:
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x1806B06C0 (-RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::GetAction2(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  const unsigned __int16 *result; // rax

  result = (const unsigned __int16 *)*((_QWORD *)this + 16);
  if ( !result || !*result )
    return 0LL;
  return result;
}
