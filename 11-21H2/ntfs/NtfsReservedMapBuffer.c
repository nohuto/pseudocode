/*
 * XREFs of NtfsReservedMapBuffer @ 0x1C004F88C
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

PVOID __fastcall NtfsReservedMapBuffer(__int64 a1, struct _MDL *a2, struct _MDL *a3, int a4, ULONG Length)
{
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
  IoBuildPartialMdl(a2, a3, (char *)a2->StartVa + a4 + a2->ByteOffset, Length);
  return MmMapLockedPagesWithReservedMapping(*(PVOID *)a1, 0x6266744Eu, a3, MmCached);
}
