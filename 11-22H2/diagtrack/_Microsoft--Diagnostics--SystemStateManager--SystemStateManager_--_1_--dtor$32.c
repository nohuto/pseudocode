/*
 * XREFs of _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$32 @ 0x1803598EB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor_32(__int64 a1, __int64 a2)
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)(*(_QWORD *)(a2 + 72) + 64LL));
}
