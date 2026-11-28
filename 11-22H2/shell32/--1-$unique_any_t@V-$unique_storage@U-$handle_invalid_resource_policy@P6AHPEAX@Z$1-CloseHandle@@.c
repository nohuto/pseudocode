/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800D9B8C
 * Callers:
 *     _CIconCache::_IsCaseSensitiveFolder_::_1_::dtor$0 @ 0x18011357C (_CIconCache--_IsCaseSensitiveFolder_--_1_--dtor$0.c)
 *     _IsRemovableDevicePathHelper_::_1_::dtor$0 @ 0x180187405 (_IsRemovableDevicePathHelper_--_1_--dtor$0.c)
 *     _GetProcessElevationStates_::_1_::dtor$0 @ 0x1801875F4 (_GetProcessElevationStates_--_1_--dtor$0.c)
 *     _SetLogonTaskAdditionalThread_::_1_::dtor$0 @ 0x180188B40 (_SetLogonTaskAdditionalThread_--_1_--dtor$0.c)
 *     _IsUserAdminMember_::_1_::dtor$0 @ 0x1802C2A80 (_IsUserAdminMember_--_1_--dtor$0.c)
 *     _CItemCollectionSink::GetCountOnBackgroundThread_::_1_::dtor$0 @ 0x180321E12 (_CItemCollectionSink--GetCountOnBackgroundThread_--_1_--dtor$0.c)
 *     _CMtPtLocal::GetBusType_::_1_::dtor$0 @ 0x180442191 (_CMtPtLocal--GetBusType_--_1_--dtor$0.c)
 *     _CreateFileWithSize_::_1_::dtor$0 @ 0x180549AF1 (_CreateFileWithSize_--_1_--dtor$0.c)
 *     ?_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z @ 0x18064460C (-_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        void **a1)
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(a1);
}
