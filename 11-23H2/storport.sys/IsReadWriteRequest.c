/*
 * XREFs of IsReadWriteRequest
 * Callers:
 *     RaidAdapterMapBuffers
 *     RaidCompleteRequestEx
 *     RaidStartIoPacket
 *     RaUnitScsiIrp
 *     StorpTelemetryCollectErrorData
 *     StorpTelemetryConstructErrorEntry
 *     StorUnitStartBypassIo
 * Callees:
 *     IsReadRequest
 *     IsWriteRequest
 */

__int64 __fastcall IsReadWriteRequest(int a1, char a2)
{
  char v2; // dl
  int v3; // ecx
  unsigned int v4; // r9d

  if ( (unsigned int)IsReadRequest(a1, a2) )
  {
    return 1LL;
  }
  LOBYTE(v4) = (unsigned int)IsWriteRequest(v3, v2) != 0;
  return v4;
}
