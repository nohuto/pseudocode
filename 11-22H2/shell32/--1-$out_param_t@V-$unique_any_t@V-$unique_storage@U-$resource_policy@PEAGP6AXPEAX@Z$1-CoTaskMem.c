/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18027EB4C
 * Callers:
 *     GetPropertyKey @ 0x180106C60 (GetPropertyKey.c)
 *     _lambda_23f6988e5adb0d5e974b431bc69017ab_::operator() @ 0x1801202C4 (_lambda_23f6988e5adb0d5e974b431bc69017ab_--operator().c)
 *     _IconNameTable::WriteIcons_::_1_::dtor$2 @ 0x180186870 (_IconNameTable--WriteIcons_--_1_--dtor$2.c)
 *     _IconGridItemWorker::ToEncodedString_::_1_::dtor$1 @ 0x18018895F (_IconGridItemWorker--ToEncodedString_--_1_--dtor$1.c)
 *     _IconNameTable::ReadIcons_::_1_::dtor$2 @ 0x18018899E (_IconNameTable--ReadIcons_--_1_--dtor$2.c)
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180282AA0 (-Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     _GetVersionKey_::_1_::dtor$3 @ 0x18029A0F5 (_GetVersionKey_--_1_--dtor$3.c)
 *     _DataObj_GetEnterpriseId_::_1_::dtor$1 @ 0x1802BB5DD (_DataObj_GetEnterpriseId_--_1_--dtor$1.c)
 *     _NamespaceRestrictionHelper::GetDriveLetterForFolder_::_1_::dtor$1 @ 0x18032DAD4 (_NamespaceRestrictionHelper--GetDriveLetterForFolder_--_1_--dtor$1.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch_::_1_::dtor$2 @ 0x18032E22D (_NamespaceRestrictionHelper--GetKnownFolderIdNearestMatch_--_1_--dtor$2.c)
 *     _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$3 @ 0x18032FB71 (_NamespaceRestrictionHelper--KeyShouldAllowAccessToFolder_--_1_--dtor$3.c)
 *     _CFSIDLData::GetData_::_1_::dtor$1 @ 0x180355DC3 (_CFSIDLData--GetData_--_1_--dtor$1.c)
 *     _AllowPreviewForItem_::_1_::dtor$3 @ 0x18048A2D5 (_AllowPreviewForItem_--_1_--dtor$3.c)
 *     _DefaultLocationUtilsImpl::GetDefaultSyncRootPath_::_1_::dtor$2 @ 0x1804E39C8 (_DefaultLocationUtilsImpl--GetDefaultSyncRootPath_--_1_--dtor$2.c)
 *     _CControlPanelCategoryModuleInner::TryRedirectApplet_::_1_::dtor$1 @ 0x18051BE34 (_CControlPanelCategoryModuleInner--TryRedirectApplet_--_1_--dtor$1.c)
 *     _NarrowStringToWideStringCoTaskMemAlloc_::_1_::dtor$1 @ 0x1805E640F (_NarrowStringToWideStringCoTaskMemAlloc_--_1_--dtor$1.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800A1D70 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 */

__int64 __fastcall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
    return wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
             *(void ***)a1,
             *(void **)(a1 + 8));
  return result;
}
