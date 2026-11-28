/*
 * XREFs of ?UnsubscribeFromServices@TouchpadActionsComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180092F30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadActionsComponent::UnsubscribeFromServices(
        TouchpadActionsComponent *this,
        struct IServiceProvider *a2)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 15) + 32LL))(*((_QWORD *)this + 15), 0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 14) + 24LL))(*((_QWORD *)this + 14), 0LL);
  return 0LL;
}
