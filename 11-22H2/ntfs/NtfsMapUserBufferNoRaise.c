/*
 * XREFs of NtfsMapUserBufferNoRaise @ 0x1C00163E4
 * Callers:
 *     NtfsResidentWrite @ 0x1C0015790 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0015EB4 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsFillIrpBuffer @ 0x1C001632C (NtfsFillIrpBuffer.c)
 *     NtfsNonCachedUsaWrite @ 0x1C0016AE4 (NtfsNonCachedUsaWrite.c)
 *     NtfsMapCompressionContext @ 0x1C0022108 (NtfsMapCompressionContext.c)
 *     NtfsDecryptBuffers @ 0x1C004FCD0 (NtfsDecryptBuffers.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C0050234 (NtfsEncryptPagingFileBuffer.c)
 *     NtfsFixDataError @ 0x1C0050688 (NtfsFixDataError.c)
 *     TxfLogPriorToWrite @ 0x1C0067634 (TxfLogPriorToWrite.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsMapUserBufferNoRaise(__int64 a1, int a2)
{
  int v2; // r8d
  __int64 v4; // rcx
  int v5; // r8d
  int v6; // eax

  v2 = *(_DWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = v2 & 2;
  if ( !v4 )
    return *(PVOID *)(a1 + 112);
  if ( (*(_BYTE *)(v4 + 10) & 5) != 0 )
    return *(PVOID *)(v4 + 24);
  v6 = 32;
  if ( !v5 )
    v6 = a2;
  return MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, v6 | 0x40000000u);
}
