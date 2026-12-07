/*
 * XREFs of SmpNtSerializeBoot
 * Callers:
 *     SmpAsyncMemoryConfiguration
 *     SmpLoadDataFromRegistry
 *     SmscpLoadSubSystemsForMuSession
 * Callees:
 *     SmpEventWrite
 *     SmpEventWriteULONG
 */

__int64 SmpNtSerializeBoot()
{
  unsigned __int32 v0; // ebx

  SmpEventWrite(&SmssEvt_SerializeBoot_Start);
  v0 = NtSerializeBoot();
  SmpEventWriteULONG(&SmssEvt_SerializeBoot_Stop, v0);
  return v0;
}
