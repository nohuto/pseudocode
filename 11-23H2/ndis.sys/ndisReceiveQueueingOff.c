/*
 * XREFs of ndisReceiveQueueingOff
 * Callers:
 *     ?ndisBindUnbindPeriodicReceives@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_M_PERIODIC_RECEIVE_ACTION@@@Z
 *     ndisSwitchMiniportReceiveFunction
 * Callees:
 *     ndisTracePeriodicRcvOnOff
 */

bool __fastcall ndisReceiveQueueingOff(struct _NDIS_MINIPORT_BLOCK *a1)
{
  unsigned __int8 InitMode; // al
  void (__fastcall *v3)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int); // rcx
  unsigned __int8 v4; // zf
  bool result; // al

  a1->PeriodicReceiveQueue.State = PeriodicReceivesOff;
  if ( BYTE2(dword_1C00F76B0) )
  {
    ndisTracePeriodicRcvOnOff((__int64)a1, 0, 0, 0LL);
  }
  InitMode = a1->InitMode;
  v3 = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisMDispatchReceiveNetBufferListsWithLock;
  v4 = InitMode == 0;
  if ( !InitMode )
  {
    v3 = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisMDispatchReceiveNetBufferLists;
  }
  result = InitMode == 0;
  a1->NormalTopReceive = v4;
  a1->TopIndicateNetBufferListsHandler = v3;
  a1->TopIndicateLoopbackNetBufferListsHandler = v3;
  --dword_1C00F5220;
  return result;
}
