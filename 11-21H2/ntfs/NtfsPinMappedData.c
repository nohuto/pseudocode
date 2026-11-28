/*
 * XREFs of NtfsPinMappedData @ 0x1C00E73B8
 * Callers:
 *     NtfsResidentWrite @ 0x1C001C0EC (NtfsResidentWrite.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00347CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsEncryptStream @ 0x1C0053210 (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C005BED4 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00CE644 (NtfsDeleteAttributeAllocation.c)
 *     NtfsAddNameToParent @ 0x1C00E41C4 (NtfsAddNameToParent.c)
 *     NtfsCreateAttribute @ 0x1C00E4C18 (NtfsCreateAttribute.c)
 *     InsertSimpleAllocation @ 0x1C00E71F8 (InsertSimpleAllocation.c)
 *     NtfsChangeAttributeSize @ 0x1C00E7430 (NtfsChangeAttributeSize.c)
 *     DeleteSimple @ 0x1C00E74D0 (DeleteSimple.c)
 *     NtfsReadMftRecord @ 0x1C00F1980 (NtfsReadMftRecord.c)
 *     NtfsSetTotalAllocatedField @ 0x1C010DFE0 (NtfsSetTotalAllocatedField.c)
 *     NtfsChangeAttributeCompression @ 0x1C010E550 (NtfsChangeAttributeCompression.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C0122B10 (NtfsUpdateFileNameInIndex.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     PruneIndex @ 0x1C0130834 (PruneIndex.c)
 *     InsertWithBufferSplit @ 0x1C0133984 (InsertWithBufferSplit.c)
 *     NtOfsPutData @ 0x1C013F120 (NtOfsPutData.c)
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C01454A4 (NtfsCreateAttributeWithAllocation.c)
 *     InsertSimpleRoot @ 0x1C014EF10 (InsertSimpleRoot.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C016BA38 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01AABA4 (NtfsUpdateVolumeInfo.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01F39E8 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsMergeFileRecords @ 0x1C01F7410 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F9448 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01FA090 (NtfsRedoAttribute.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C023B124 (NtfsSetZeroOnDeallocate.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0254400 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C025824C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtOfsUpdateRecord @ 0x1C02946CC (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
