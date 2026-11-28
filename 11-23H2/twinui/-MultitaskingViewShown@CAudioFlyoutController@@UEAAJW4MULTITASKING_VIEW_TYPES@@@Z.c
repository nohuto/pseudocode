/*
 * XREFs of ?MultitaskingViewShown@CAudioFlyoutController@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1803D97A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAudioFlyoutController::MultitaskingViewShown(__int64 a1)
{
  __int64 v2; // rcx
  _TP_TIMER *v3; // rcx

  v2 = *(_QWORD *)(a1 + 120);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 112LL))(v2);
    v3 = *(_TP_TIMER **)(a1 + 144);
    if ( v3 )
      SetThreadpoolTimer(v3, 0LL, 0, 0);
  }
  return 0LL;
}
