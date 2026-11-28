/*
 * XREFs of WluiAbort @ 0x140032DF0
 * Callers:
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x140009D80 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x14000A930 (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     WluiShutdown @ 0x140032D24 (WluiShutdown.c)
 * Callees:
 *     _IsServerRunning @ 0x140032E8C (_IsServerRunning.c)
 */

__int64 WluiAbort()
{
  unsigned int Pointer; // ebx
  BOOL v1; // edi

  Pointer = 1937;
  v1 = TryEnterCriticalSection(&stru_1400CBC38);
  if ( (unsigned int)IsServerRunning() )
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0, 0LL, Binding).Pointer;
  if ( v1 )
    LeaveCriticalSection(&stru_1400CBC38);
  return Pointer;
}
