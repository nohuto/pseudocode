/*
 * XREFs of _Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo::_LateThreadInfo @ 0x1801D4D9C
 * Callers:
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_1_::dtor$3 @ 0x18035973F (_Microsoft--Diagnostics--UtcWatchdog--CheckForDynamicTimeout_--_1_--dtor$3.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18011A94C (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 */

int __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo::_LateThreadInfo(
        void **a1)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(a1);
}
