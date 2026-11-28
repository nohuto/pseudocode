/*
 * XREFs of NtfsMapUserBufferNoRaise @ 0x1C001D26C
 * Callers:
 *     NtfsMapCompressionContext @ 0x1C0003A98 (NtfsMapCompressionContext.c)
 *     NtfsResidentWrite @ 0x1C001C0EC (NtfsResidentWrite.c)
 *     NtfsFillIrpBuffer @ 0x1C001CD3C (NtfsFillIrpBuffer.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C001CDF4 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsNonCachedUsaWrite @ 0x1C001F0A4 (NtfsNonCachedUsaWrite.c)
 *     NtfsDecryptBuffers @ 0x1C004D2FC (NtfsDecryptBuffers.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C004D86C (NtfsEncryptPagingFileBuffer.c)
 *     NtfsFixDataError @ 0x1C004DA54 (NtfsFixDataError.c)
 *     TxfLogPriorToWrite @ 0x1C0064330 (TxfLogPriorToWrite.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsMapUserBufferNoRaise(__int64 a1, int a2)
{
  int v2; // r8d
  __int64 v4; // rcx
  int v5; // r8d
  int v7; // eax

  v2 = *(_DWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = v2 & 2;
  if ( !v4 )
    return *(PVOID *)(a1 + 112);
  if ( (*(_BYTE *)(v4 + 10) & 5) != 0 )
    return *(PVOID *)(v4 + 24);
  v7 = 32;
  if ( !v5 )
    v7 = a2;
  return MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, v7 | 0x40000000u);
}
