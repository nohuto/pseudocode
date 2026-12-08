/*
 * XREFs of ndisReceiveQueueingOn
 * Callers:
 *     ?ndisBindUnbindPeriodicReceives@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_M_PERIODIC_RECEIVE_ACTION@@@Z
 *     ndisSwitchMiniportReceiveFunction
 * Callees:
 *     ndisTracePeriodicRcvOnOff
 */

NTSTATUS __fastcall ndisReceiveQueueingOn(struct _NDIS_MINIPORT_BLOCK *a1)
{
  NTSTATUS result; // eax

  a1->NormalTopReceive = 0;
  a1->TopIndicateNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisMIndicateReceiveNblsWithThrottling;
  a1->PeriodicReceiveQueue.NextMiniportBlock = qword_1C00F5218;
  ++dword_1C00F5220;
  qword_1C00F5218 = a1;
  result = (a1->PeriodicReceiveQueue.Paused == 1) + 1;
  a1->PeriodicReceiveQueue.State = result;
  if ( BYTE2(dword_1C00F76B0) )
  {
    return ndisTracePeriodicRcvOnOff((__int64)a1, 1, dword_1C00F5204, qword_1C00F5228);
  }
  return result;
}
