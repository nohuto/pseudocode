/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z
 *     _CIconCache::_IsCaseSensitiveFolder_::_1_::dtor$0
 *     _CItemCollectionSink::GetCountOnBackgroundThread_::_1_::dtor$0
 *     _CMtPtLocal::GetBusType_::_1_::dtor$0
 *     _CreateFileWithSize_::_1_::dtor$0
 *     _GetProcessElevationStates_::_1_::dtor$0
 *     _IsRemovableDevicePathHelper_::_1_::dtor$0
 *     _IsUserAdminMember_::_1_::dtor$0
 *     _SetLogonTaskAdditionalThread_::_1_::dtor$0
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ
 */

// attributes: thunk
int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        void **a1)
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(a1);
}
