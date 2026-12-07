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

PVOID __fastcall NtfsMapUserBuffer(__int64 a1, int a2)
{
  int v2; // r8d
  __int64 v4; // rcx
  int v5; // r8d
  PVOID result; // rax
  int v7; // eax

  v2 = *(_DWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = v2 & 2;
  if ( !v4 )
  {
    return *(PVOID *)(a1 + 112);
  }
  if ( (*(_BYTE *)(v4 + 10) & 5) != 0 )
  {
    result = *(PVOID *)(v4 + 24);
  }
  else
  {
    v7 = 32;
    if ( !v5 )
    {
      v7 = a2;
    }
    result = MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, v7 | 0x40000000u);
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
