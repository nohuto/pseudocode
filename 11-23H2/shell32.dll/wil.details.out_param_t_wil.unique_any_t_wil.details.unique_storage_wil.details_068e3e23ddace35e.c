/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 *     _AllowPreviewForItem_::_1_::dtor$3
 *     _CControlPanelCategoryModuleInner::TryRedirectApplet_::_1_::dtor$1
 *     _CFSIDLData::GetData_::_1_::dtor$1
 *     _DataObj_GetEnterpriseId_::_1_::dtor$1
 *     _DefaultLocationUtilsImpl::GetDefaultSyncRootPath_::_1_::dtor$2
 *     _GetVersionKey_::_1_::dtor$3
 *     _IconGridItemWorker::ToEncodedString_::_1_::dtor$1
 *     _IconNameTable::ReadIcons_::_1_::dtor$2
 *     _IconNameTable::WriteIcons_::_1_::dtor$2
 *     _lambda_23f6988e5adb0d5e974b431bc69017ab_::operator()
 *     _NamespaceRestrictionHelper::GetDriveLetterForFolder_::_1_::dtor$1
 *     _NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch_::_1_::dtor$2
 *     _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$3
 *     _NarrowStringToWideStringCoTaskMemAlloc_::_1_::dtor$1
 *     GetPropertyKey
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 */

void __fastcall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      *(void ***)a1,
      *(void **)(a1 + 8));
  }
}
