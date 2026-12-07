/*
 * XREFs of ?StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ
 * Callers:
 *     ?OnListenedPropertyChanged@CHardwareButtonFlyout@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ
 * Callees:
 *     ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXXZ
 */

void __fastcall CHardwareButtonFlyout::StopDismissTimer(HWND *this)
{
  CHardwareButtonFlyout::ChangeWindowPosition((CHardwareButtonFlyout *)this);
  ShowWindow(this[11], 8);
  RedrawWindow(this[11], 0LL, 0LL, 0x100u);
  SetLayeredWindowAttributes(this[11], 0, 0xFFu, 2u);
  KillTimer(this[12], 0x65uLL);
  KillTimer(this[12], 0x64uLL);
}
