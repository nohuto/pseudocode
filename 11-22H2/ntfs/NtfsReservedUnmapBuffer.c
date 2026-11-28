/*
 * XREFs of NtfsReservedUnmapBuffer @ 0x1C0052568
 * Callers:
 *     NtfsCopyFromMdl @ 0x1C00019F0 (NtfsCopyFromMdl.c)
 *     NtfsNonCachedResidentRead @ 0x1C000F434 (NtfsNonCachedResidentRead.c)
 *     NtfsResidentWrite @ 0x1C0015790 (NtfsResidentWrite.c)
 *     NtfsFinishBuffers @ 0x1C001FD50 (NtfsFinishBuffers.c)
 *     NtfsTransformUsaBlock @ 0x1C00255A0 (NtfsTransformUsaBlock.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0026078 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsCopyIntoMdl @ 0x1C003D7F6 (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C004FCD0 (NtfsDecryptBuffers.c)
 *     NtfsFillMdl @ 0x1C0050424 (NtfsFillMdl.c)
 *     NtfsFixDataError @ 0x1C0050688 (NtfsFixDataError.c)
 *     TxfLogPriorToWrite @ 0x1C0067634 (TxfLogPriorToWrite.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReservedUnmapBuffer(__int64 a1, __int64 a2)
{
  MmUnmapReservedMapping(*(PVOID *)a1, 0x6266744Eu, (PMDL)a2);
  if ( (*(_BYTE *)(a2 + 10) & 0x20) != 0 )
    MmUnmapLockedPages(*(PVOID *)(a2 + 24), (PMDL)a2);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
}
