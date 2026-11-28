/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18031EA28
 * Callers:
 *     _CStatusBarModuleInner::SetThemedViewIcon_::_1_::dtor$0 @ 0x1801253A3 (_CStatusBarModuleInner--SetThemedViewIcon_--_1_--dtor$0.c)
 *     _CProperTreeHost::SetupPinnedImageList_::_1_::dtor$2 @ 0x1801861F9 (_CProperTreeHost--SetupPinnedImageList_--_1_--dtor$2.c)
 *     _CPinPropertyControl::EnsureImageList_::_1_::dtor$2 @ 0x1801863A6 (_CPinPropertyControl--EnsureImageList_--_1_--dtor$2.c)
 *     _CIconCache::ExtractIconW_::_1_::dtor$2 @ 0x180186438 (_CIconCache--ExtractIconW_--_1_--dtor$2.c)
 *     _SyncProviderRecycleBinLinks::UpdateLocation_::_1_::dtor$3 @ 0x180187C10 (_SyncProviderRecycleBinLinks--UpdateLocation_--_1_--dtor$3.c)
 *     _CIconListControl::_AddIconToList_::_1_::dtor$1 @ 0x1801B63E5 (_CIconListControl--_AddIconToList_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>(
        HICON *a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>(a1);
}
