/*
 * XREFs of ?OnDesktopVisibilityChanged@CDesktopVisibilityChangeHelper@@UEAAJPEAUIImmersiveMonitor@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDesktopVisibilityChangeHelper::OnDesktopVisibilityChanged(
        CDesktopVisibilityChangeHelper *this,
        struct IImmersiveMonitor *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveMonitor *))(**((_QWORD **)this + 2) + 24LL))(
           *((_QWORD *)this + 2),
           a2);
}
