/*
 * XREFs of WheaInitializeRecordHeader
 * Callers:
 *     HalpCreateMcaMemoryErrorRecord
 *     HalpCreateMcaProcessorErrorRecord
 *     HalpCreateNMIErrorRecord
 *     WheapCreateRecordFromGenericErrorData
 * Callees:
 *     memset
 *     WheapGetTimestamp
 */

NTSTATUS WheaInitializeRecordHeader(PWHEA_ERROR_RECORD_HEADER Header)
{
  __int64 v2; // rdx
  LARGE_INTEGER v3; // r8

  memset(Header, 0, sizeof(_WHEA_ERROR_RECORD_HEADER));
  Header->SignatureEnd = -1;
  Header->ValidBits.AsULONG |= 2u;
  Header->CreatorId = WHEA_RECORD_CREATOR_GUID;
  Header->Signature = 1380274243;
  Header->Revision.AsUSHORT = 528;
  Header->Severity = WheaErrSevInformational;
  WheapGetTimestamp(&Header->Timestamp, v2, v3);
  Header->RecordId = _InterlockedIncrement64(&WheapErrorRecordId);
  return 0;
}
