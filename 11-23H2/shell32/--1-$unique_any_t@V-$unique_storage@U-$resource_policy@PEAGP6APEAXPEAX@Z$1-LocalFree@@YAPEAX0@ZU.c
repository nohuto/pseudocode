/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E2FDC
 * Callers:
 *     TryToResetToRecommendedApp @ 0x18004B14C (TryToResetToRecommendedApp.c)
 *     _CIconListControl::_AddIconToList_::_1_::dtor$0 @ 0x1801B6849 (_CIconListControl--_AddIconToList_--_1_--dtor$0.c)
 *     _CShellTreeWalker::_CallCallBacks_::_1_::dtor$0 @ 0x1801C6B3C (_CShellTreeWalker--_CallCallBacks_--_1_--dtor$0.c)
 *     PathYetAnotherMakeUniqueName @ 0x1802D4B10 (PathYetAnotherMakeUniqueName.c)
 *     ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x18040DB58 (-PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z.c)
 *     _CBitBucket::PathToIDList_::_1_::dtor$2 @ 0x18040DCA1 (_CBitBucket--PathToIDList_--_1_--dtor$2.c)
 *     _CAutoplayHandler::GetActionAndProvider_::_1_::dtor$0 @ 0x1804371BA (_CAutoplayHandler--GetActionAndProvider_--_1_--dtor$0.c)
 *     _GetUserSyncRoots_::_1_::dtor$1 @ 0x1804FE61E (_GetUserSyncRoots_--_1_--dtor$1.c)
 *     _CFSTransfer::_FindUniqueName_::_1_::dtor$1 @ 0x1805500A3 (_CFSTransfer--_FindUniqueName_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        __int64 a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(a1);
}
