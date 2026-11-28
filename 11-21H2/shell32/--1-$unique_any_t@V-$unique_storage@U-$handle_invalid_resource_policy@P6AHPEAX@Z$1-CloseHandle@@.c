/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802557F4
 * Callers:
 *     _GetProcessElevationStates_::_1_::dtor$0 @ 0x180150DA9 (_GetProcessElevationStates_--_1_--dtor$0.c)
 *     _SetLogonTaskAdditionalThread_::_1_::dtor$0 @ 0x18015325D (_SetLogonTaskAdditionalThread_--_1_--dtor$0.c)
 *     _IsRemovableDevicePathHelper_::_1_::dtor$0 @ 0x180258D28 (_IsRemovableDevicePathHelper_--_1_--dtor$0.c)
 *     _IsUserAdminMember_::_1_::dtor$0 @ 0x18027CEB4 (_IsUserAdminMember_--_1_--dtor$0.c)
 *     _CItemCollectionSink::GetCountOnBackgroundThread_::_1_::dtor$0 @ 0x1802C8C2F (_CItemCollectionSink--GetCountOnBackgroundThread_--_1_--dtor$0.c)
 *     _CMtPtLocal::GetBusType_::_1_::dtor$0 @ 0x1803C0F90 (_CMtPtLocal--GetBusType_--_1_--dtor$0.c)
 *     _CreateFileWithSize_::_1_::dtor$0 @ 0x1804C41C7 (_CreateFileWithSize_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        void **a1)
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(a1);
}
