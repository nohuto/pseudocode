/*
 * XREFs of ?AERTCreateZoneHeap@@YAPEAX_K@Z
 * Callers:
 *     ?Initialize@CCrossProcessBaseClientEndpoint@@UEAAJPEAUICrossProcessMemory@@_KPEAUICrossProcessEvent@@2I@Z
 *     ?Initialize@CCrossProcessBaseServerEndpoint@@UEAAJPEAUtWAVEFORMATEX@@IIIPEBGPEAXI_J3W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 *     ?Initialize@CSpatialCrossProcessServerEndpoint@@UEAAJPEAUSPATIAL_AUDIO_CP_SERVER_CREATE_PARAMS@@PEAPEAUICrossProcessMemory@@@Z
 *     ?SetMapSize@CSparseIndexMapRT@@QEAAJI@Z
 * Callees:
 *     McTemplateU0pqpqqqqqq_EventWriteTransfer
 */

PVOID __fastcall AERTCreateZoneHeap(SIZE_T InitialSize)
{
  char v1; // bl
  char v2; // al
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  int v7; // [rsp+40h] [rbp-28h]
  PVOID MemoryZone; // [rsp+78h] [rbp+10h] BYREF

  MemoryZone = 0LL;
  v1 = InitialSize;
  v2 = RtlCreateMemoryZone(&MemoryZone, InitialSize, 0);
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqpqqqqqq_EventWriteTransfer(v4, v3, v5, 3, (char)MemoryZone, v1, 0, 0, v7, 0, v2);
  }
  return MemoryZone;
}
