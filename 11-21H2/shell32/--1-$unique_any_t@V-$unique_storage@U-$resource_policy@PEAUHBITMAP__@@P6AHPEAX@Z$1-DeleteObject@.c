/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18027726C
 * Callers:
 *     _OOPContextMenuWrapper::StoreHBITMAPsCreatedDuringRemoteCalls_::_1_::dtor$0 @ 0x1801178A3 (_OOPContextMenuWrapper--StoreHBITMAPsCreatedDuringRemoteCalls_--_1_--dtor$0.c)
 *     __ExtactIconFromImage_::_1_::dtor$2 @ 0x180150AB4 (__ExtactIconFromImage_--_1_--dtor$2.c)
 *     _CDesktopBrowser::_WndProcBS_::_1_::dtor$2 @ 0x1801524AA (_CDesktopBrowser--_WndProcBS_--_1_--dtor$2.c)
 *     _CFolderThumbnail::Extract_::_1_::dtor$5 @ 0x18050D34E (_CFolderThumbnail--Extract_--_1_--dtor$5.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages_::_1_::dtor$0 @ 0x1805FE21A (_Microsoft--Windows--FileExplorer--Banners--BannerV1--UpdateImages_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages_::_1_::dtor$2 @ 0x1805FE232 (_Microsoft--Windows--FileExplorer--Banners--BannerV1--UpdateImages_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>(
        void **a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(a1);
}
