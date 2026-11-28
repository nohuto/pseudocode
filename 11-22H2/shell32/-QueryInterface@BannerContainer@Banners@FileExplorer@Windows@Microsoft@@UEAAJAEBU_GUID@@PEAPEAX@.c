/*
 * XREFs of ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A310
 * Callers:
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180184BD0 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WMI@EAAJAEBU_GUID@@PEAPE.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180184BF0 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WNA@EAAJAEBU_GUID@@PEAPE.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180184C10 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WOA@EAAJAEBU_GUID@@PEAPE.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180184C30 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WOI@EAAJAEBU_GUID@@PEAPE.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180184C50 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WPI@EAAJAEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A780 (-QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::QueryInterface(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        IID *riid,
        void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1806CCA50, riid, ppv);
  if ( result < 0 )
    return CFrameModule::QueryInterface(this, riid, ppv);
  return result;
}
