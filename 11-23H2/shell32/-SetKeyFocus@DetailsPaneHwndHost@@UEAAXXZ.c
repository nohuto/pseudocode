/*
 * XREFs of ?SetKeyFocus@DetailsPaneHwndHost@@UEAAXXZ @ 0x180539110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DetailsPaneHwndHost::SetKeyFocus(DetailsPaneHwndHost *this)
{
  DirectUI::HWNDHost::SetKeyFocus(this);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 41) + 72LL))(*((_QWORD *)this + 41), 1LL);
}
