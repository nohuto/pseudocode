/*
 * XREFs of ?OnClose@CDwmAppHost@@AEAAXXZ
 * Callers:
 *     ?NotifyWndProc@CDwmAppHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?Run@CDwmAppHost@@QEAAJXZ
 * Callees:
 *     IsRegisterHotKeyPresent
 */

void __fastcall CDwmAppHost::OnClose(CDwmAppHost *this)
{
  if ( IsRegisterHotKeyPresent() )
  {
    UnregisterHotKey(hwnd, 0);
  }
  DestroyWindow(hwnd);
  hwnd = 0LL;
}
