/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E2CE8
 * Callers:
 *     TryToResetToRecommendedApp @ 0x180030DC4 (TryToResetToRecommendedApp.c)
 *     _CIconListControl::_AddIconToList_::_1_::dtor$0 @ 0x1801B63D9 (_CIconListControl--_AddIconToList_--_1_--dtor$0.c)
 *     _CShellTreeWalker::_CallCallBacks_::_1_::dtor$0 @ 0x1801C66CC (_CShellTreeWalker--_CallCallBacks_--_1_--dtor$0.c)
 *     PathYetAnotherMakeUniqueName @ 0x1802D4CB0 (PathYetAnotherMakeUniqueName.c)
 *     ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x18040E378 (-PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z.c)
 *     _CBitBucket::PathToIDList_::_1_::dtor$2 @ 0x18040E4C1 (_CBitBucket--PathToIDList_--_1_--dtor$2.c)
 *     _CAutoplayHandler::GetActionAndProvider_::_1_::dtor$0 @ 0x1804379DA (_CAutoplayHandler--GetActionAndProvider_--_1_--dtor$0.c)
 *     _GetUserSyncRoots_::_1_::dtor$1 @ 0x1804FECAE (_GetUserSyncRoots_--_1_--dtor$1.c)
 *     _CFSTransfer::_FindUniqueName_::_1_::dtor$1 @ 0x180550983 (_CFSTransfer--_FindUniqueName_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        __int64 a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(a1);
}
