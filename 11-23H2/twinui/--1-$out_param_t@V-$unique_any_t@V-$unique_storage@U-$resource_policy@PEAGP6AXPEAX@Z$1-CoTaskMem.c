/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180150788
 * Callers:
 *     _UserAwareCallerIdentity::GetAppIdFromProcessId_::_1_::dtor$2 @ 0x1802414C8 (_UserAwareCallerIdentity--GetAppIdFromProcessId_--_1_--dtor$2.c)
 *     _IsOneDriveProvider_::_1_::dtor$1 @ 0x1802FFDF4 (_IsOneDriveProvider_--_1_--dtor$1.c)
 *     _IsOneDriveProvider_::_1_::dtor$4 @ 0x1802FFE18 (_IsOneDriveProvider_--_1_--dtor$4.c)
 *     _GetAllowedOverrideFolderParsingName_::_1_::dtor$3 @ 0x18033333F (_GetAllowedOverrideFolderParsingName_--_1_--dtor$3.c)
 *     _NamespaceRestrictionHelper::GetDriveLetterForFolder_::_1_::dtor$1 @ 0x180333F27 (_NamespaceRestrictionHelper--GetDriveLetterForFolder_--_1_--dtor$1.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch_::_1_::dtor$2 @ 0x180334A35 (_NamespaceRestrictionHelper--GetKnownFolderIdNearestMatch_--_1_--dtor$2.c)
 *     _CFilePickerController::GetPickerOverrideFolder_::_1_::dtor$1 @ 0x180335778 (_CFilePickerController--GetPickerOverrideFolder_--_1_--dtor$1.c)
 *     _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$3 @ 0x18033ED5A (_NamespaceRestrictionHelper--KeyShouldAllowAccessToFolder_--_1_--dtor$3.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003CE28 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 */

void __fastcall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      *(void ***)a1,
      *(void **)(a1 + 8));
}
