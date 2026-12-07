/*
 * XREFs of ndisReceiveQueueingOn
 * Callers:
 *     ?ndisBindUnbindPeriodicReceives@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_M_PERIODIC_RECEIVE_ACTION@@@Z
 *     ndisSwitchMiniportReceiveFunction
 * Callees:
 *     ndisTracePeriodicRcvOnOff
 */

NTSTATUS __fastcall ndisReceiveQueueingOn(__int64 a1)
{
  NTSTATUS result; // eax

  *(_BYTE *)(a1 + 2665) = 0;
  *(_QWORD *)(a1 + 2136) = ndisMIndicateReceiveNblsWithThrottling;
  *(_QWORD *)(a1 + 3160) = qword_1C00F5218;
  ++dword_1C00F5220;
  qword_1C00F5218 = (struct _NDIS_MINIPORT_BLOCK *)a1;
  result = (*(_BYTE *)(a1 + 3220) == 1) + 1;
  *(_DWORD *)(a1 + 3168) = result;
  if ( BYTE2(dword_1C00F76B0) )
  {
    return ndisTracePeriodicRcvOnOff(a1, 1, dword_1C00F5204, qword_1C00F5228);
  }
  return result;
}
