/*
 * XREFs of NtfsLockUserBuffer
 * Callers:
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsNonCachedNonAlignedIo
 *     NtfsPrepareBuffers
 *     NtfsPrePostIrpInternal
 *     NtfsReadRawEncrypted
 *     NtfsVolumeDasdIo
 * Callees:
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

void __fastcall NtfsLockUserBuffer(__int64 a1, _IRP *Irp, LOCK_OPERATION a3, ULONG a4)
{
  _MDL *Mdl; // rax

  if ( !Irp->MdlAddress )
  {
    Mdl = IoAllocateMdl(Irp->UserBuffer, a4, 0, 0, Irp);
    if ( !Mdl )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xC03FFu);
      }
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 787455LL);
      JUMPOUT(0x1C0046FE8LL);
    }
    MmProbeAndLockPages(Mdl, Irp->RequestorMode, a3);
    *(_DWORD *)(a1 + 12) |= 0x40000u;
  }
}
