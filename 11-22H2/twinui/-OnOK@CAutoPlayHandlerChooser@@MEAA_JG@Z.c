/*
 * XREFs of ?OnOK@CAutoPlayHandlerChooser@@MEAA_JG@Z @ 0x180199640
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1801A1630 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CAutoPlayHandlerChooser::OnOK(CAutoPlayHandlerChooser *this)
{
  HWND v2; // rax
  HWND v3; // rax

  v2 = (HWND)(*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 272LL))(this);
  ShowWindow(v2, 0);
  v3 = (HWND)(*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 272LL))(this);
  return DestroyWindow(v3);
}
