/*
 * XREFs of NtfsPinMappedData @ 0x1C0125DD0
 * Callers:
 *     NtfsResidentWrite @ 0x1C0015790 (NtfsResidentWrite.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0034080 (NtfsSetVolumeInformationFlags.c)
 *     NtfsEncryptStream @ 0x1C0055CA0 (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C005E0DC (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsReadMftRecord @ 0x1C00FF230 (NtfsReadMftRecord.c)
 *     NtOfsPutData @ 0x1C0115808 (NtOfsPutData.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C011B340 (NtfsDeleteAttributeAllocation.c)
 *     InsertWithBufferSplit @ 0x1C011BB30 (InsertWithBufferSplit.c)
 *     NtfsCreateAttribute @ 0x1C011FF48 (NtfsCreateAttribute.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0121AF4 (NtfsCreateAttributeWithAllocation.c)
 *     InsertSimpleRoot @ 0x1C01224B0 (InsertSimpleRoot.c)
 *     NtfsAddNameToParent @ 0x1C01229D4 (NtfsAddNameToParent.c)
 *     AddToIndex @ 0x1C01231A4 (AddToIndex.c)
 *     DeleteSimple @ 0x1C0124188 (DeleteSimple.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     PruneIndex @ 0x1C0125E48 (PruneIndex.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C012CF70 (NtfsUpdateFileNameInIndex.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsChangeAttributeSize @ 0x1C013F888 (NtfsChangeAttributeSize.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0140FC8 (NtfsSetTotalAllocatedField.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142CD8 (NtfsChangeAttributeCompression.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C018C460 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01B38C8 (NtfsUpdateVolumeInfo.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01FE4C4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsMergeFileRecords @ 0x1C0201F14 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C0202AA4 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C02037EC (NtfsRedoAttribute.c)
 *     NtfsSetEncryption @ 0x1C02403F4 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0244330 (NtfsSetZeroOnDeallocate.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C025BE4C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C025FEC0 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtOfsUpdateRecord @ 0x1C02A2194 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

BOOLEAN __fastcall NtfsPinMappedData(__int64 a1, __int64 a2, LARGE_INTEGER a3, ULONG a4, PVOID *a5)
{
  BOOLEAN result; // al
  LARGE_INTEGER v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = a3;
  if ( a3.QuadPart + a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329155, a4, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505C3u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 329155LL);
  }
  result = CcPinMappedData(*(PFILE_OBJECT *)(a2 + 272), &v8, a4, *(_DWORD *)(a1 + 12) & 1, a5);
  if ( !result )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329169LL);
  return result;
}
