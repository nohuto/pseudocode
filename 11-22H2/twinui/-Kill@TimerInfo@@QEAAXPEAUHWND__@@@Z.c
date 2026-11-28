/*
 * XREFs of ?Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z @ 0x180435480
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1804382A8 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180438950 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall TimerInfo::Kill(UINT_PTR *this, HWND a2)
{
  if ( *this )
  {
    KillTimer(a2, *this);
    *this = 0LL;
    *((_BYTE *)this + 8) = 1;
  }
}
