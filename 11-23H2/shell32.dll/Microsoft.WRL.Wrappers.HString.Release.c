/*
 * XREFs of ?Release@HString@Wrappers@WRL@Microsoft@@QEAAXXZ
 * Callers:
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HString::Release(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
