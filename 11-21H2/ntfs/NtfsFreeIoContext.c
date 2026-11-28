/*
 * XREFs of NtfsFreeIoContext @ 0x1C0010DC4
 * Callers:
 *     NtfsCommonRead @ 0x1C00142E0 (NtfsCommonRead.c)
 *     NtfsWriteBytes @ 0x1C001C6A8 (NtfsWriteBytes.c)
 *     NtfsFsdWrite @ 0x1C001FB60 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsWriteOplockPrePostIrp @ 0x1C00692C0 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsReadFromPlex @ 0x1C0219E90 (NtfsReadFromPlex.c)
 *     NtfsReadRawEncrypted @ 0x1C0230380 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C0010E28 (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C004CC58 (NtfsCleanupAlignedMdlContext.c)
 */

__int64 __fastcall NtfsFreeIoContext(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 12);
  if ( (v1 & 0x80000010) != 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 200) + 32LL) )
    {
      result = NtfsCleanupAlignedMdlContext();
      v1 = *(_DWORD *)(a1 + 12);
    }
    if ( (v1 & 0x10) != 0 )
    {
      result = NtfsFreeNPagedPerProcessorLookaside(NtfsIoContextLookasideList, *(_QWORD *)(a1 + 200));
      v1 = *(_DWORD *)(a1 + 12);
    }
    *(_QWORD *)(a1 + 200) = 0LL;
    *(_DWORD *)(a1 + 12) = v1 & 0x7FFFFFEF;
  }
  return result;
}
