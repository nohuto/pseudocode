/*
 * XREFs of PsReleaseProcessWakeCounter
 * Callers:
 *     AlpcMessageCleanupProcedure
 *     AlpcpAcceptConnectPort
 *     AlpcpCancelMessage
 *     AlpcpCancelMessagesByRequestor
 *     AlpcpSendMessage
 *     EtwpReleaseQueueEntry
 *     PopPowerRequestDelete
 *     PopPowerRequestSpecialRequestClear
 *     PopPowerRequestSpecialRequestSet
 *     PspCloseActivityReference
 * Callees:
 *     PspChargeProcessWakeCounter
 */

unsigned __int64 __fastcall PsReleaseProcessWakeCounter(__int64 a1, __int64 a2)
{
  int v2; // eax
  signed int v4; // r8d
  int v5; // edx

  v2 = a1 & 7;
  v4 = 0;
  if ( v2 != 7 )
  {
    v4 = a1 & 7;
  }
  v5 = 2;
  if ( v2 != 7 )
  {
    v5 = 0;
  }
  return PspChargeProcessWakeCounter(a1 & 0xFFFFFFFFFFFFFFF8uLL, v5, v4, a2, -1, 1, 0LL);
}
