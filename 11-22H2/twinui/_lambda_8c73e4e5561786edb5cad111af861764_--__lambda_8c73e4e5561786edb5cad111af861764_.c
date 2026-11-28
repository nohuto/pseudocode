/*
 * XREFs of _lambda_8c73e4e5561786edb5cad111af861764_::__lambda_8c73e4e5561786edb5cad111af861764_ @ 0x1800C2684
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8c73e4e5561786edb5cad111af861764___::_CTaskWrapper__lambda_8c73e4e5561786edb5cad111af861764___ @ 0x1800C270C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8c73e4e5561786edb5cad111af861764___--_CTask.c)
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D83DC (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_8c73e4e5561786edb5cad111af861764_::__lambda_8c73e4e5561786edb5cad111af861764_(__int64 a1)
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
