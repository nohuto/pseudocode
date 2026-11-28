/*
 * XREFs of _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$9 @ 0x18030F1B1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((void **)(*(_QWORD *)(a2 + 120) + 1840LL));
}
