/*
 * XREFs of NtfsPinMappedData
 * Callers:
 *     AddToIndex
 *     DeleteSimple
 *     InsertSimpleRoot
 *     InsertWithBufferSplit
 *     NtfsAddAttributeAllocation
 *     NtfsAddNameToParent
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeSize
 *     NtfsChangeAttributeValue
 *     NtfsCreateAttribute
 *     NtfsCreateAttributeWithAllocation
 *     NtfsDeleteAttributeAllocation
 *     NtfsEncryptStream
 *     NtfsMergeFileRecords
 *     NtfsModifyAttributeFlags
 *     NtfsMountVolume
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsReadMftRecord
 *     NtfsRedoAttribute
 *     NtfsResidentWrite
 *     NtfsSetEncryption
 *     NtfsSetTotalAllocatedField
 *     NtfsSetVolumeInformationFlags
 *     NtfsSetZeroOnDeallocate
 *     NtfsUpdateFileNameInIndex
 *     NtfsUpdateRepairConfigurationFlags
 *     NtfsUpdateVolumeInfo
 *     NtOfsPutData
 *     NtOfsUpdateRecord
 *     PruneIndex
 *     TxfAddTxfDataAttributeInternal
 * Callees:
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

BOOLEAN __fastcall NtfsPinMappedData(__int64 a1, __int64 a2, LARGE_INTEGER a3, __int64 a4, PVOID *a5)
{
  BOOLEAN result; // al
  LARGE_INTEGER v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = a3;
  if ( a3.QuadPart + (unsigned int)a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x63000505C3LL,
      a4,
      (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x505C3u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 329155LL);
    __debugbreak();
  }
  result = CcPinMappedData(*(PFILE_OBJECT *)(a2 + 272), &v8, a4, *(_DWORD *)(a1 + 12) & 1, a5);
  if ( !result )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329169LL);
    __debugbreak();
  }
  return result;
}
