/*
 * XREFs of StorIsIoGatewayPaused
 * Callers:
 *     RaidAdapterPostScatterGatherExecute
 *     RaidStartIoPacket
 *     StorNextIoGatewayItem
 *     StorRemoveIoGatewayItem
 *     StorReset
 *     StorSubmitIoGatewayItem
 * Callees:
 *     <none>
 */

bool __fastcall StorIsIoGatewayPaused(__int64 a1)
{
  return a1 && *(_DWORD *)(*(_QWORD *)(a1 + 48) + 924LL) != 0;
}
