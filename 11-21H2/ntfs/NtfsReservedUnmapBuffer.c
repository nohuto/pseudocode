/*
 * XREFs of NtfsReservedUnmapBuffer @ 0x1C004F91C
 * Callers:
 *     NtfsFillMdl @ 0x1C0001BFC (NtfsFillMdl.c)
 *     NtfsFinishBuffers @ 0x1C0002998 (NtfsFinishBuffers.c)
 *     NtfsResidentWrite @ 0x1C001C0EC (NtfsResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x1C001ED90 (NtfsNonCachedResidentRead.c)
 *     NtfsTransformUsaBlock @ 0x1C0024E80 (NtfsTransformUsaBlock.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C00254C0 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsCopyFromMdl @ 0x1C004CE94 (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C004D0C8 (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C004D2FC (NtfsDecryptBuffers.c)
 *     NtfsFixDataError @ 0x1C004DA54 (NtfsFixDataError.c)
 *     TxfLogPriorToWrite @ 0x1C0064330 (TxfLogPriorToWrite.c)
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
