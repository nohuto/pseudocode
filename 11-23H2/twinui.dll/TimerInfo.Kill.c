/*
 * XREFs of ?Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z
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
