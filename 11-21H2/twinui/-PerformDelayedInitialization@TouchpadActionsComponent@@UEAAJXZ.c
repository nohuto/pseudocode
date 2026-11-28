/*
 * XREFs of ?PerformDelayedInitialization@TouchpadActionsComponent@@UEAAJXZ @ 0x18009C130
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadActionsComponent::PerformDelayedInitialization(TouchpadActionsComponent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 24LL))(
    *((_QWORD *)this + 13),
    *((_QWORD *)this + 15));
  return 0LL;
}
