/*
 * XREFs of RtlComputeCrc32
 * Callers:
 *     ?ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAVGPT_ENTRY@@@Z
 *     ?ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 *     ?VerifyPartitionTable@SC_GPT@@QEAAJE@Z
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z
 *     ExpSingleStringCheck
 *     PoClearTransitionMarker
 *     PopUpdateBsdPowerTransitionReferenceTime
 *     SmDecompressBuffer
 *     SmKmStoreFileWriteHeader
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
ULONG32 RtlComputeCrc32(ULONG32 PartialCrc, PVOID Buffer, ULONG Length)
{
  ULONG32 v4; // ecx
  char v5; // al

  v4 = ~PartialCrc;
  if ( Length )
  {
    *(_QWORD *)&Length = Length;
    do
    {
      v5 = *(_BYTE *)Buffer;
      Buffer = (char *)Buffer + 1;
      v4 = *((_DWORD *)RtlCrc32Table + (unsigned __int8)(v5 ^ v4)) ^ (v4 >> 8);
      --*(_QWORD *)&Length;
    }
    while ( *(_QWORD *)&Length );
  }
  return ~v4;
}
