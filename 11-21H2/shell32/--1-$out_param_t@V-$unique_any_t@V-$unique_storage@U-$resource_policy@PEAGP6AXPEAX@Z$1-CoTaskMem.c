/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18021FF9C
 * Callers:
 *     ?NarrowStringToWideStringCoTaskMemAlloc@@YAJPEBDPEAPEAG@Z @ 0x180122448 (-NarrowStringToWideStringCoTaskMemAlloc@@YAJPEBDPEAPEAG@Z.c)
 *     _NarrowStringToWideStringCoTaskMemAlloc_::_1_::dtor$1 @ 0x180122596 (_NarrowStringToWideStringCoTaskMemAlloc_--_1_--dtor$1.c)
 *     _IconNameTable::ReadIcons_::_1_::dtor$2 @ 0x18014FCE6 (_IconNameTable--ReadIcons_--_1_--dtor$2.c)
 *     _IconNameTable::WriteIcons_::_1_::dtor$2 @ 0x180152110 (_IconNameTable--WriteIcons_--_1_--dtor$2.c)
 *     _IconGridItemWorker::ToEncodedString_::_1_::dtor$1 @ 0x180152FA3 (_IconGridItemWorker--ToEncodedString_--_1_--dtor$1.c)
 *     _DataObj_GetEnterpriseId_::_1_::dtor$1 @ 0x18022380D (_DataObj_GetEnterpriseId_--_1_--dtor$1.c)
 *     _GetVersionKey_::_1_::dtor$3 @ 0x180257C55 (_GetVersionKey_--_1_--dtor$3.c)
 *     _NamespaceRestrictionHelper::GetDriveLetterForFolder_::_1_::dtor$1 @ 0x1802DACD2 (_NamespaceRestrictionHelper--GetDriveLetterForFolder_--_1_--dtor$1.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch_::_1_::dtor$2 @ 0x1802DB3E1 (_NamespaceRestrictionHelper--GetKnownFolderIdNearestMatch_--_1_--dtor$2.c)
 *     _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$3 @ 0x1802DCEA2 (_NamespaceRestrictionHelper--KeyShouldAllowAccessToFolder_--_1_--dtor$3.c)
 *     _CFSIDLData::GetData_::_1_::dtor$1 @ 0x180301AA5 (_CFSIDLData--GetData_--_1_--dtor$1.c)
 *     _AllowPreviewForItem_::_1_::dtor$3 @ 0x18040541D (_AllowPreviewForItem_--_1_--dtor$3.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097678 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 */

void __fastcall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      *(void ***)a1,
      *(void **)(a1 + 8));
}
