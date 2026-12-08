/*
 * XREFs of NtfsReservedUnmapBuffer
 * Callers:
 *     NtfsCopyFromMdl
 *     NtfsCopyIntoMdl
 *     NtfsDecryptBuffers
 *     NtfsFillMdl
 *     NtfsFinishBuffers
 *     NtfsFixDataError
 *     NtfsNonCachedResidentRead
 *     NtfsResidentWrite
 *     NtfsTransformUsaBlock
 *     NtfsVerifyAndRevertUsaBlock
 *     TxfLogPriorToWrite
 * Callees:
 *     <none>
 */

void __fastcall NtfsReservedUnmapBuffer(__int64 a1, _MDL *a2)
{
  MmUnmapReservedMapping(*(PVOID *)a1, 'bftN', a2);
  if ( (a2->MdlFlags & 0x20) != 0 )
  {
    MmUnmapLockedPages(a2->MappedSystemVa, a2);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
}
