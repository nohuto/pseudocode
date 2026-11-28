/*
 * XREFs of ?OnCancel@CAutoPlayHandlerChooser@@MEAA_JG@Z @ 0x1801990D0
 * Callers:
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x18019DB50 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CAutoPlayHandlerChooser::OnCancel(CAutoPlayHandlerChooser *this)
{
  HWND v2; // rax
  HWND v3; // rax

  v2 = (HWND)(*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 272LL))(this);
  ShowWindow(v2, 0);
  v3 = (HWND)(*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 272LL))(this);
  return DestroyWindow(v3);
}
