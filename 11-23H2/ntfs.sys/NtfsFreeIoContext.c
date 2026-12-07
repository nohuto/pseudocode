/*
 * XREFs of NtfsFreeIoContext
 * Callers:
 *     NtfsCommonRead
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsFsdWrite
 *     NtfsReadFromPlex
 *     NtfsReadRawEncrypted
 *     NtfsWriteBytes
 *     NtfsWriteOplockPrePostIrp
 *     NtfsZeroRangeInStream
 * Callees:
 *     NtfsCleanupAlignedMdlContext
 *     NtfsFreeNPagedPerProcessorLookaside
 */

void __fastcall NtfsFreeIoContext(__int64 a1)
{
  __int64 *v2; // rcx

  if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
  {
    if ( (**(_DWORD **)(a1 + 200) & 0x1000) != 0 )
    {
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 11864LL) + 32LL));
    }
    v2 = (__int64 *)(*(_QWORD *)(a1 + 200) + 32LL);
    if ( *v2 )
    {
      NtfsCleanupAlignedMdlContext(v2);
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x10) != 0 )
    {
      NtfsFreeNPagedPerProcessorLookaside(NtfsIoContextLookasideList, *(_QWORD *)(a1 + 200));
    }
    *(_DWORD *)(a1 + 12) &= 0x7FFFFFEFu;
    *(_QWORD *)(a1 + 200) = 0LL;
  }
}
