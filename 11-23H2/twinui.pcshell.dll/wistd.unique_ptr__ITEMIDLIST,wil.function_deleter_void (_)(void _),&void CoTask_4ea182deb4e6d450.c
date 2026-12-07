/*
 * XREFs of ??1?$unique_ptr@U_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 * Callers:
 *     _BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess_::_1_::dtor$0
 *     _CBackupLocationManager::CreateTombstoneLnk_::_1_::dtor$0
 *     _CBackupLocationManager::CreateTombstoneLnk_::_1_::dtor$2
 *     _CBackupLocationManager::CreateTombstoneLnk_::_1_::dtor$4
 *     _CPinList::_CreateTombstone_::_1_::dtor$1
 *     _CPinList::_CreateTombstone_::_1_::dtor$4
 *     _CPinnedList::ApplyReorderTaskbarLayout_::_1_::dtor$4
 *     _CPinnedList::InternalModify_::_1_::dtor$7
 *     _CPinnedList::IsEmpty_::_1_::dtor$1
 *     _CTaskbandPin::v_IsAcceptableTarget_::_1_::dtor$6
 *     _CTaskbandPin::v_IsAcceptableTarget_::_1_::dtor$7
 *     _GetPinnablePidl_::_1_::dtor$1
 *     _GetUnpackagedAppPinnableItem_::_1_::dtor$2
 *     _winrt::Windows::Internal::Shell::implementation::PinManager::CopyShortcut_::_1_::dtor$2
 *     _winrt::Windows::Internal::Shell::implementation::PinManager::IsItemPinned_::_1_::dtor$4
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(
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
