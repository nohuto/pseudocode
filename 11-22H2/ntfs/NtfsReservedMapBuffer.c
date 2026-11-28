/*
 * XREFs of NtfsReservedMapBuffer @ 0x1C00524D8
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

PVOID __fastcall NtfsReservedMapBuffer(__int64 a1, struct _MDL *a2, struct _MDL *a3, int a4, ULONG Length)
{
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
  IoBuildPartialMdl(a2, a3, (char *)a2->StartVa + a4 + a2->ByteOffset, Length);
  return MmMapLockedPagesWithReservedMapping(*(PVOID *)a1, 0x6266744Eu, a3, MmCached);
}
