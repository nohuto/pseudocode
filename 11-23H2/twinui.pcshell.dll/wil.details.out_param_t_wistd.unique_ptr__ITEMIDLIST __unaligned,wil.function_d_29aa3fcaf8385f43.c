/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@$$CFAU_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 * Callers:
 *     _BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess_::_1_::dtor$1
 *     _CPinList::_CreateTombstone_::_1_::dtor$2
 *     _CPinList::_CreateTombstone_::_1_::dtor$3
 *     _CPinList::_CreateTombstone_::_1_::dtor$5
 *     _CPinnedList::ApplyReorderTaskbarLayout_::_1_::dtor$5
 *     _CPinnedList::InternalModify_::_1_::dtor$8
 *     _CPinnedList::IsEmpty_::_1_::dtor$2
 *     _CTaskbandPin::v_IsAcceptableTarget_::_1_::dtor$8
 *     _GetPinnablePidl_::_1_::dtor$2
 *     _GetUnpackagedAppPinnableItem_::_1_::dtor$3
 *     _winrt::Windows::Internal::Shell::implementation::PinManager::CopyShortcut_::_1_::dtor$3
 *     _winrt::Windows::Internal::Shell::implementation::PinManager::IsItemPinned_::_1_::dtor$5
 * Callees:
 *     <none>
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST __unaligned,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST __unaligned,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
        __int64 a1)
{
  void *v1; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
    {
      CoTaskMemFree(v1);
    }
  }
}
