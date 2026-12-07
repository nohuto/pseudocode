/*
 * XREFs of ??1?$unique_ptr@$$BY0A@UtagRECT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 * Callers:
 *     ?GetGutterRects@TabletModeController@@UEAAJPEAIPEAPEAUtagRECT@@@Z
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?GetServiceIds@AgileProfferServiceImpl@@UEAAJPEAKPEAPEAU_GUID@@@Z
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 *     __lambda_277bb8059980d2c4b3656d87168d71a8_::operator()_::_1_::dtor$0
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$0
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$3
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$5
 *     _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$4
 *     _TabletModeController::GetGutterRects_::_1_::dtor$2
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CoTaskMemFree(v1);
  }
}
