/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180331518
 * Callers:
 *     _lambda_277bb8059980d2c4b3656d87168d71a8_::operator() @ 0x1800C132C (_lambda_277bb8059980d2c4b3656d87168d71a8_--operator().c)
 *     __lambda_277bb8059980d2c4b3656d87168d71a8_::operator()_::_1_::dtor$1 @ 0x1800C13DD (__lambda_277bb8059980d2c4b3656d87168d71a8_--operator()_--_1_--dtor$1.c)
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180334A18 (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$2 @ 0x180334D51 (_NamespaceRestrictionHelper--GetKnownFolderIdFromItem_--_1_--dtor$2.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$4 @ 0x180334D69 (_NamespaceRestrictionHelper--GetKnownFolderIdFromItem_--_1_--dtor$4.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$6 @ 0x180334D81 (_NamespaceRestrictionHelper--GetKnownFolderIdFromItem_--_1_--dtor$6.c)
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x18033EE08 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 *     _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$5 @ 0x18033F2E2 (_NamespaceRestrictionHelper--KeyShouldAllowAccessToFolder_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
        __int64 a1)
{
  void *v1; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
      CoTaskMemFree(v1);
  }
}
