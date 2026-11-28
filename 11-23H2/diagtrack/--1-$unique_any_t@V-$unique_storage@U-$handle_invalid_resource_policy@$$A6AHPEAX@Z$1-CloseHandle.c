/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@$$A6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18011A958
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithExeName_::_1_::dtor$0 @ 0x18035ECDE (_Microsoft--Diagnostics--Utils--Os--GetRunningPidsWithExeName_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithModuleRegex_::_1_::dtor$1 @ 0x18036202E (_Microsoft--Diagnostics--Utils--Os--GetRunningPidsWithModuleRegex_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithModuleRegex_::_1_::dtor$0 @ 0x18036C772 (_Microsoft--Diagnostics--Utils--Os--GetRunningPidsWithModuleRegex_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>(
        void **a1)
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>(a1);
}
