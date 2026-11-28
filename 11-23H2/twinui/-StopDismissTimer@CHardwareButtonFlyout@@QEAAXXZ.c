/*
 * XREFs of ?StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x18011992E
 * Callers:
 *     ?OnListenedPropertyChanged@CHardwareButtonFlyout@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180118730 (-OnListenedPropertyChanged@CHardwareButtonFlyout@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x1801198AA (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXXZ @ 0x1801184E8 (-ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXXZ.c)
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
