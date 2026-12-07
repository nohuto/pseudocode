/*
 * XREFs of PubSebRegisterRpc
 * Callers:
 *     ?CheckForMajorityScreenVideoNotifications@CLegacyRenderTarget@@AEAAXXZ
 *     ?CheckForMajorityScreenVideoNotificationsWithCompSurfInfo@CFSVPProvider@@QEAAXPEAVCCompositionSurfaceInfo@@@Z
 * Callees:
 *     ?Insert@ContextTable@@QEAAKPEAU_SEB_RPC_PUBLISH_DATA@@PEAX@Z
 *     ?PubSebiGetRpcBindingHandle@@YAJPEAPEAX@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

__int64 __fastcall PubSebRegisterRpc(__int64 a1, struct _SEB_RPC_PUBLISH_DATA **a2)
{
  int RpcBindingHandle; // ebx
  _RTL_SRWLOCK *Heap; // rax
  struct _SEB_RPC_PUBLISH_DATA *v6; // rsi
  CLIENT_CALL_RETURN v7; // rcx
  void *v8; // r8
  void *v10; // [rsp+60h] [rbp+18h] BYREF
  void *v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0LL;
  RpcBindingHandle = PubSebiGetRpcBindingHandle(&v10);
  if ( !RpcBindingHandle )
  {
    Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
    v6 = (struct _SEB_RPC_PUBLISH_DATA *)Heap;
    if ( !Heap )
    {
      LOWORD(RpcBindingHandle) = 8;
      return (unsigned __int16)RpcBindingHandle | 0x80070000;
    }
    *(_OWORD *)&Heap->Ptr = 0LL;
    RtlInitializeSRWLock(Heap);
    RpcBindingHandle = (unsigned int)NdrClientCall3(
                                       (MIDL_STUBLESS_PROXY_INFO *)&CSystemEventBrokerPublisher_ProxyInfo,
                                       0,
                                       0LL,
                                       v10,
                                       a1,
                                       &v11).Pointer;
    if ( RpcBindingHandle )
    {
      goto LABEL_14;
    }
    v8 = v11;
    if ( !v11 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
      v8 = v11;
    }
    RpcBindingHandle = ContextTable::Insert((ContextTable *)v7.Pointer, v6, v8);
    if ( !RpcBindingHandle )
    {
      *a2 = v6;
      goto LABEL_8;
    }
    RpcBindingHandle = (unsigned int)NdrClientCall3(
                                       (MIDL_STUBLESS_PROXY_INFO *)&CSystemEventBrokerPublisher_ProxyInfo,
                                       2u,
                                       0LL,
                                       v10,
                                       &v11).Pointer;
    if ( RpcBindingHandle )
    {
LABEL_14:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    }
  }
LABEL_8:
  if ( RpcBindingHandle > 0 )
  {
    return (unsigned __int16)RpcBindingHandle | 0x80070000;
  }
  return (unsigned int)RpcBindingHandle;
}
