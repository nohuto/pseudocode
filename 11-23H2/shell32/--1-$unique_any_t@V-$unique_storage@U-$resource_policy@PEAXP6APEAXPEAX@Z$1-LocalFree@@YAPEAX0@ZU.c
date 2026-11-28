/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18033A3E0
 * Callers:
 *     _CModifiedState::NotifyImageRendered_::_1_::dtor$0 @ 0x1801DADB9 (_CModifiedState--NotifyImageRendered_--_1_--dtor$0.c)
 *     _GetBusType_::_1_::dtor$0 @ 0x18044185F (_GetBusType_--_1_--dtor$0.c)
 *     _GetUserSyncRoots_::_1_::dtor$0 @ 0x1804FE612 (_GetUserSyncRoots_--_1_--dtor$0.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x18060F470 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     _CModifiedState::SetWallpaper_::_1_::dtor$0 @ 0x18060F642 (_CModifiedState--SetWallpaper_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(
        void **a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(a1);
}
