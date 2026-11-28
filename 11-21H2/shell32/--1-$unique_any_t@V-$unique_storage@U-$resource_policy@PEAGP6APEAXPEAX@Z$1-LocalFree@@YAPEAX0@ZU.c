/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802742E4
 * Callers:
 *     _CShellTreeWalker::_CallCallBacks_::_1_::dtor$0 @ 0x1801701DC (_CShellTreeWalker--_CallCallBacks_--_1_--dtor$0.c)
 *     _CIconListControl::_AddIconToList_::_1_::dtor$0 @ 0x18035DE2A (_CIconListControl--_AddIconToList_--_1_--dtor$0.c)
 *     _CBitBucket::PathToIDList_::_1_::dtor$2 @ 0x18038D355 (_CBitBucket--PathToIDList_--_1_--dtor$2.c)
 *     _CAutoplayHandler::GetActionAndProvider_::_1_::dtor$0 @ 0x1803B655A (_CAutoplayHandler--GetActionAndProvider_--_1_--dtor$0.c)
 *     _GetBusType_::_1_::dtor$0 @ 0x1803C0E7B (_GetBusType_--_1_--dtor$0.c)
 *     _CFSTransfer::_FindUniqueName_::_1_::dtor$1 @ 0x1804CA7A6 (_CFSTransfer--_FindUniqueName_--_1_--dtor$1.c)
 *     _CModifiedState::NotifyImageRendered_::_1_::dtor$0 @ 0x18055B105 (_CModifiedState--NotifyImageRendered_--_1_--dtor$0.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x18055B9A0 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     _CModifiedState::SetWallpaper_::_1_::dtor$0 @ 0x18055BB48 (_CModifiedState--SetWallpaper_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        void **a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(a1);
}
