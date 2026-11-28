/*
 * XREFs of NtfsLockUserBuffer @ 0x1C001806C
 * Callers:
 *     NtfsPrePostIrpInternal @ 0x1C0013144 (NtfsPrePostIrpInternal.c)
 *     NtfsCommonRead @ 0x1C00142E0 (NtfsCommonRead.c)
 *     NtfsPrepareBuffers @ 0x1C0017E40 (NtfsPrepareBuffers.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsVolumeDasdIo @ 0x1C00307B8 (NtfsVolumeDasdIo.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C004E5DC (NtfsNonCachedNonAlignedIo.c)
 *     NtfsReadRawEncrypted @ 0x1C0230380 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00570D4 (NtfsUserDataAccessExceptionFilter.c)
 */

void __fastcall NtfsLockUserBuffer(__int64 a1, __int64 Irp, LOCK_OPERATION a3, ULONG a4)
{
  struct _MDL *Mdl; // rax

  if ( !*(_QWORD *)(Irp + 8) )
  {
    Mdl = IoAllocateMdl(*(PVOID *)(Irp + 112), a4, 0, 0, (PIRP)Irp);
    if ( !Mdl )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC03FFu);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 787455LL);
      JUMPOUT(0x1C00410D8LL);
    }
    MmProbeAndLockPages(Mdl, *(_BYTE *)(Irp + 64), a3);
    *(_DWORD *)(a1 + 12) |= 0x40000u;
  }
}
