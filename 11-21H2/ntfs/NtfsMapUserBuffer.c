/*
 * XREFs of NtfsMapUserBuffer @ 0x1C0009B6C
 * Callers:
 *     NtfsResidentWrite @ 0x1C001C0EC (NtfsResidentWrite.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     TxfLogPriorToWrite @ 0x1C0064330 (TxfLogPriorToWrite.c)
 *     NtfsGetRetrievalPointers @ 0x1C00C6414 (NtfsGetRetrievalPointers.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00EAB20 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00EB940 (NtfsQueryDirectory.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00FDC64 (NtfsWriteUsnCloseRecord.c)
 *     NtfsCommonSetEa @ 0x1C010EE20 (NtfsCommonSetEa.c)
 *     NtfsCommonQueryEa @ 0x1C011AC90 (NtfsCommonQueryEa.c)
 *     NtfsReadUsnJournal @ 0x1C011BAC8 (NtfsReadUsnJournal.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0153A78 (NtfsQueryAllocatedRanges.c)
 *     NtfsQueryViewIndex @ 0x1C019FC24 (NtfsQueryViewIndex.c)
 *     NtfsGetVolumeBitmap @ 0x1C01D0890 (NtfsGetVolumeBitmap.c)
 *     NtfsReadFromPlex @ 0x1C0219E90 (NtfsReadFromPlex.c)
 *     NtfsEncryptionFsctl @ 0x1C02253DC (NtfsEncryptionFsctl.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C022D4B4 (NtfsQueryDirectAccessExtents.c)
 *     NtfsReadRawEncrypted @ 0x1C0230380 (NtfsReadRawEncrypted.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 *     NtfsCommonQueryQuota @ 0x1C0247B20 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0248050 (NtfsCommonSetQuota.c)
 *     TxfReadVersion @ 0x1C0278B5C (TxfReadVersion.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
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
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC0489u);
    ExRaiseStatus(-1073741670);
  }
  return result;
}
