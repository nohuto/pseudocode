/*
 * XREFs of ?HideFlyout@CHardwareButtonFlyout@@QEAAXXZ @ 0x180118CF2
 * Callers:
 *     ?TimerProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18011A040 (-TimerProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CHardwareButtonFlyout::HideFlyout(HWND *this)
{
  if ( IsWindowVisible(this[11]) )
  {
    ShowWindow(this[11], 0);
    KillTimer(this[12], 0x64uLL);
    KillTimer(this[12], 0x65uLL);
  }
}
