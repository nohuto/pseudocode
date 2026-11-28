/*
 * XREFs of ?_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x180048040
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800480B8 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x18034F250 (-NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CPlayToReceiverManager::_RestartRegistryMonitor(CPlayToReceiverManager *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 && *((_QWORD *)this + 6) && *((_QWORD *)this + 8) )
  {
    ResetEvent(v2);
    if ( !RegNotifyChangeKeyValue(*((HKEY *)this + 6), 1, 0x10000004u, *((HANDLE *)this + 7), 1) )
      SetThreadpoolWait(*((PTP_WAIT *)this + 8), *((HANDLE *)this + 7), 0LL);
  }
}
