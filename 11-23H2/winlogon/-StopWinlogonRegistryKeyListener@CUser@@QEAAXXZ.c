/*
 * XREFs of ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ @ 0x14002BB50
 * Callers:
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140006E50 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ @ 0x140026B90 (-StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ.c)
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x14002B7C8 (-LogoffCleanup@CUser@@QEAAXXZ.c)
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x14002B868 (-CleanUp@CUser@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CUser::StopWinlogonRegistryKeyListener(CUser *this)
{
  void *v2; // rcx
  void *v3; // rcx
  HKEY v4; // rcx

  *((_DWORD *)this + 158) = 0;
  v2 = (void *)*((_QWORD *)this + 77);
  if ( v2 )
  {
    UnregisterWaitEx(v2, 0LL);
    *((_QWORD *)this + 77) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 76);
  if ( v3 )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 76) = 0LL;
  }
  v4 = (HKEY)*((_QWORD *)this + 75);
  if ( v4 )
  {
    RegCloseKey(v4);
    *((_QWORD *)this + 75) = 0LL;
  }
}
