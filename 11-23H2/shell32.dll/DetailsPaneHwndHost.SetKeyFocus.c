/*
 * XREFs of ?SetKeyFocus@DetailsPaneHwndHost@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall DetailsPaneHwndHost::SetKeyFocus(DetailsPaneHwndHost *this)
{
  DirectUI::HWNDHost::SetKeyFocus(this);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 41) + 72LL))(*((_QWORD *)this + 41), 1LL);
}
