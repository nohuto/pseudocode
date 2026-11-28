/*
 * XREFs of NtfsMapUserBuffer @ 0x1C000E274
 * Callers:
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsResidentWrite @ 0x1C0015790 (NtfsResidentWrite.c)
 *     TxfLogPriorToWrite @ 0x1C0067634 (TxfLogPriorToWrite.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00E614C (NtfsWriteUsnCloseRecord.c)
 *     NtfsReadUsnJournal @ 0x1C00F195C (NtfsReadUsnJournal.c)
 *     NtfsCommonQueryEa @ 0x1C00F4530 (NtfsCommonQueryEa.c)
 *     NtfsGetRetrievalPointers @ 0x1C00F6C24 (NtfsGetRetrievalPointers.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00F7C70 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsCommonSetEa @ 0x1C0148FA0 (NtfsCommonSetEa.c)
 *     NtfsQueryAllocatedRanges @ 0x1C01645F0 (NtfsQueryAllocatedRanges.c)
 *     NtfsQueryViewIndex @ 0x1C01A7324 (NtfsQueryViewIndex.c)
 *     NtfsGetVolumeBitmap @ 0x1C01DD9E4 (NtfsGetVolumeBitmap.c)
 *     NtfsReadFromPlex @ 0x1C02236F8 (NtfsReadFromPlex.c)
 *     NtfsEncryptionFsctl @ 0x1C022E81C (NtfsEncryptionFsctl.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C0236488 (NtfsQueryDirectAccessExtents.c)
 *     NtfsReadRawEncrypted @ 0x1C0239430 (NtfsReadRawEncrypted.c)
 *     NtfsSetEncryption @ 0x1C02403F4 (NtfsSetEncryption.c)
 *     NtfsCommonQueryQuota @ 0x1C0250F80 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C02514C0 (NtfsCommonSetQuota.c)
 *     TxfReadVersion @ 0x1C0285F9C (TxfReadVersion.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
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
    return *(PVOID *)(a1 + 112);
  if ( (*(_BYTE *)(v4 + 10) & 5) != 0 )
  {
    result = *(PVOID *)(v4 + 24);
  }
  else
  {
    v7 = 32;
    if ( !v5 )
      v7 = a2;
    result = MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, v7 | 0x40000000u);
  }
  if ( !result )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787593LL);
    ExRaiseStatus(-1073741670);
  }
  return result;
}
