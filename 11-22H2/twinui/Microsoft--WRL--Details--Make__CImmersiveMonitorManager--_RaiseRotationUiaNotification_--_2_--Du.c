/*
 * XREFs of Microsoft::WRL::Details::Make__CImmersiveMonitorManager::_RaiseRotationUiaNotification_::_2_::DummyProvider_ @ 0x1802DA4D8
 * Callers:
 *     ?_RaiseRotationUiaNotification@CImmersiveMonitorManager@@AEAAXXZ @ 0x1802DC62C (-_RaiseRotationUiaNotification@CImmersiveMonitorManager@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     _CImmersiveMonitorManager::_RaiseRotationUiaNotification_::_2_::DummyProvider::DummyProvider @ 0x1802DA75C (_CImmersiveMonitorManager--_RaiseRotationUiaNotification_--_2_--DummyProvider--DummyProvider.c)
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
    v3 = CImmersiveMonitorManager::_RaiseRotationUiaNotification_::_2_::DummyProvider::DummyProvider(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
