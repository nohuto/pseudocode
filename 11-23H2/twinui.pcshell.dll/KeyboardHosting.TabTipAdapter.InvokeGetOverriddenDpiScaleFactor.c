/*
 * XREFs of ?InvokeGetOverriddenDpiScaleFactor@TabTipAdapter@KeyboardHosting@@AEAANXZ
 * Callers:
 *     ?SetOverrideMonitorSizeForSIP@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

double __fastcall KeyboardHosting::TabTipAdapter::InvokeGetOverriddenDpiScaleFactor(
        KeyboardHosting::TabTipAdapter *this)
{
  double v2; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, double *))(**((_QWORD **)this + 16) + 280LL))(*((_QWORD *)this + 16), &v2);
  return v2;
}
