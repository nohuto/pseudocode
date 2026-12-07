/*
 * XREFs of ?IsViewPinnedInternal@VirtualPinnedAppsHandler@@UEAAHPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall VirtualPinnedAppsHandler::IsViewPinnedInternal(
        VirtualPinnedAppsHandler *this,
        struct IApplicationView *a2)
{
  return (*(unsigned __int8 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD))(**((_QWORD **)this + 8) + 120LL))(
           *((_QWORD *)this + 8),
           a2,
           0LL);
}
