/*
 * XREFs of ?Release@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WBI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCIDGroupControl@@UEAAKXZ
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::Release(__int64 a1)
{
  return CCIDGroupControl::Release((CCIDGroupControl *)(a1 - 24));
}
