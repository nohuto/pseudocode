/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800DA32C
 * Callers:
 *     _CIconCache::_IsCaseSensitiveFolder_::_1_::dtor$0 @ 0x180114F8C (_CIconCache--_IsCaseSensitiveFolder_--_1_--dtor$0.c)
 *     _GetProcessElevationStates_::_1_::dtor$0 @ 0x180187FB9 (_GetProcessElevationStates_--_1_--dtor$0.c)
 *     _IsRemovableDevicePathHelper_::_1_::dtor$0 @ 0x180188423 (_IsRemovableDevicePathHelper_--_1_--dtor$0.c)
 *     _SetLogonTaskAdditionalThread_::_1_::dtor$0 @ 0x1801890AC (_SetLogonTaskAdditionalThread_--_1_--dtor$0.c)
 *     _IsUserAdminMember_::_1_::dtor$0 @ 0x1802C28E0 (_IsUserAdminMember_--_1_--dtor$0.c)
 *     _CItemCollectionSink::GetCountOnBackgroundThread_::_1_::dtor$0 @ 0x180321622 (_CItemCollectionSink--GetCountOnBackgroundThread_--_1_--dtor$0.c)
 *     _CMtPtLocal::GetBusType_::_1_::dtor$0 @ 0x180441971 (_CMtPtLocal--GetBusType_--_1_--dtor$0.c)
 *     _CreateFileWithSize_::_1_::dtor$0 @ 0x180549211 (_CreateFileWithSize_--_1_--dtor$0.c)
 *     ?_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z @ 0x180643BC8 (-_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        void **a1)
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(a1);
}
