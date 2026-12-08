/*
 * XREFs of NtfsMapUserBuffer
 * Callers:
 *     NtfsCommonQueryEa
 *     NtfsCommonQueryQuota
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonSetEa
 *     NtfsCommonSetQuota
 *     NtfsCommonWrite
 *     NtfsEncryptionFsctl
 *     NtfsGetRetrievalPointers
 *     NtfsGetVolumeBitmap
 *     NtfsQueryAllocatedRanges
 *     NtfsQueryDirectAccessExtents
 *     NtfsQueryDirectory
 *     NtfsQueryViewIndex
 *     NtfsReadFromPlex
 *     NtfsReadRawEncrypted
 *     NtfsReadUsnJournal
 *     NtfsResidentWrite
 *     NtfsSetEncryption
 *     NtfsWriteUsnCloseRecord
 *     TxfLogPriorToWrite
 *     TxfReadVersion
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

PVOID __fastcall NtfsMapUserBuffer(_IRP *a1, int a2)
{
  ULONG Flags; // r8d
  PMDL MdlAddress; // rcx
  int v5; // r8d
  PVOID result; // rax
  int v7; // eax

  Flags = a1->Flags;
  MdlAddress = a1->MdlAddress;
  v5 = Flags & 2;
  if ( !MdlAddress )
  {
    return a1->UserBuffer;
  }
  if ( (MdlAddress->MdlFlags & 5) != 0 )
  {
    result = MdlAddress->MappedSystemVa;
  }
  else
  {
    v7 = 32;
    if ( !v5 )
    {
      v7 = a2;
    }
    result = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, v7 | 0x40000000u);
  }
  if ( !result )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC0489u);
    }
    ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  return result;
}
