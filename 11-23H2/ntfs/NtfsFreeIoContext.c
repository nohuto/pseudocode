/*
 * XREFs of NtfsFreeIoContext @ 0x1C00155F8
 * Callers:
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 *     NtfsFsdWrite @ 0x1C000FE10 (NtfsFsdWrite.c)
 *     NtfsWriteBytes @ 0x1C001508C (NtfsWriteBytes.c)
 *     NtfsWriteOplockPrePostIrp @ 0x1C006C5F0 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     NtfsDefragFileInternal @ 0x1C021B728 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DB3C (NtfsEncryptDecryptOnline.c)
 *     NtfsReadFromPlex @ 0x1C02234F8 (NtfsReadFromPlex.c)
 *     NtfsReadRawEncrypted @ 0x1C0239230 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C001566C (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003D7A4 (NtfsCleanupAlignedMdlContext.c)
 */

__int64 __fastcall NtfsFreeIoContext(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
  {
    if ( (**(_DWORD **)(a1 + 200) & 0x1000) != 0 )
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 11864LL) + 32LL));
    v2 = (_QWORD *)(*(_QWORD *)(a1 + 200) + 32LL);
    if ( *v2 )
      NtfsCleanupAlignedMdlContext(v2);
    result = *(unsigned int *)(a1 + 12);
    if ( (result & 0x10) != 0 )
      result = NtfsFreeNPagedPerProcessorLookaside(NtfsIoContextLookasideList, *(_QWORD *)(a1 + 200));
    *(_DWORD *)(a1 + 12) &= 0x7FFFFFEFu;
    *(_QWORD *)(a1 + 200) = 0LL;
  }
  return result;
}
