/*
 * XREFs of NtfsDeleteMdlAndBuffer
 * Callers:
 *     NtfsAllocateCompressionBuffer
 *     NtfsCreateMdlAndBuffer
 *     NtfsDeallocateCompressionBuffer
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsNonCachedIo
 *     NtfsPrepareSimpleBuffers
 *     NtfsPurgeKernelEA
 *     NtfsZeroEndOfSectorNonCached
 * Callees:
 *     NtfsFreeReservedBuffer
 */

void __fastcall NtfsDeleteMdlAndBuffer(__int64 a1, PMDL a2, void *a3)
{
  __int64 v6; // rax

  if ( a2 )
  {
    if ( a2 != (PMDL)qword_1C00A8480
      && a2 != (PMDL)qword_1C00A8498
      && a2 != (PMDL)qword_1C00A84B0
      && a2 != (PMDL)qword_1C00A84C8 )
    {
      v6 = *(_QWORD *)(a1 + 5592);
      if ( a2 != *(PMDL *)(v6 + 136) || v6 == -128 )
      {
        if ( (a2->MdlFlags & 1) != 0 )
        {
          MmUnmapLockedPages(a2->MappedSystemVa, a2);
        }
        IoFreeMdl(a2);
      }
    }
  }
  if ( a3 )
  {
    if ( !NtfsFreeReservedBuffer(a1, (__int64)a3) )
    {
      ExFreePoolWithTag(a3, 0);
    }
  }
}
