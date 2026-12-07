/*
 * XREFs of Microsoft::WRL::Details::Make__CImmersiveMonitorManager::_RaiseRotationUiaNotification_::_2_::DummyProvider_
 * Callers:
 *     ?_RaiseRotationUiaNotification@CImmersiveMonitorManager@@AEAAXXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _CImmersiveMonitorManager::_RaiseRotationUiaNotification_::_2_::DummyProvider::DummyProvider
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::WRL::Details::Make__CImmersiveMonitorManager::_RaiseRotationUiaNotification_::_2_::DummyProvider_(
        __int64 *a1)
{
  _OWORD *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
    v3 = CImmersiveMonitorManager::_RaiseRotationUiaNotification_::_2_::DummyProvider::DummyProvider((__int64)v2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v3;
  }
  return a1;
}
