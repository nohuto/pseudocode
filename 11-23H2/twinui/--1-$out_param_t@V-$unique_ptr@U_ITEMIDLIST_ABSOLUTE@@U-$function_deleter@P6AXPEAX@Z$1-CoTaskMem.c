/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180330FA8
 * Callers:
 *     _lambda_277bb8059980d2c4b3656d87168d71a8_::operator() @ 0x1800C11DC (_lambda_277bb8059980d2c4b3656d87168d71a8_--operator().c)
 *     __lambda_277bb8059980d2c4b3656d87168d71a8_::operator()_::_1_::dtor$1 @ 0x1800C128D (__lambda_277bb8059980d2c4b3656d87168d71a8_--operator()_--_1_--dtor$1.c)
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1803344A8 (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$2 @ 0x1803347E1 (_NamespaceRestrictionHelper--GetKnownFolderIdFromItem_--_1_--dtor$2.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$4 @ 0x1803347F9 (_NamespaceRestrictionHelper--GetKnownFolderIdFromItem_--_1_--dtor$4.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$6 @ 0x180334811 (_NamespaceRestrictionHelper--GetKnownFolderIdFromItem_--_1_--dtor$6.c)
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x18033E898 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 *     _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$5 @ 0x18033ED72 (_NamespaceRestrictionHelper--KeyShouldAllowAccessToFolder_--_1_--dtor$5.c)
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
