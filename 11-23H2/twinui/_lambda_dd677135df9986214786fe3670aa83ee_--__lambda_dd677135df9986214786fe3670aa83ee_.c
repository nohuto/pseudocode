/*
 * XREFs of _lambda_dd677135df9986214786fe3670aa83ee_::__lambda_dd677135df9986214786fe3670aa83ee_ @ 0x1800C2490
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee___::_CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee___ @ 0x1800C2518 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dd677135df9986214786fe3670aa83ee___--_CTask.c)
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D7E5C (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_dd677135df9986214786fe3670aa83ee_::__lambda_dd677135df9986214786fe3670aa83ee_(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)(a1 + 8));
}
