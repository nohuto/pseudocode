/*
 * XREFs of NtfsQueryVolumeCorruptionState
 * Callers:
 *     NtfsCorruptionHandling
 * Callees:
 *     NtfsAcquireSharedVcb
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryVolumeCorruptionState(__int64 a1, _IRP *a2)
{
  _IRP *MasterIrp; // rbx
  __int64 v5; // r14
  __int64 v6; // rdi
  LONG v7; // ecx

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length < 0x20 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x127A04u);
    }
    return 3221225507LL;
  }
  else
  {
    v5 = *(__int64 *)((char *)&MasterIrp->MdlAddress + 4);
    v6 = *(_QWORD *)(a1 + 96);
    NtfsAcquireSharedVcb(a1, v6, 1);
    if ( (*(_DWORD *)(v6 + 4) & 1) != 0 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v6 + 6880), 1u);
      *(_OWORD *)&MasterIrp->Type = 0LL;
      *(_OWORD *)&MasterIrp->Flags = 0LL;
      *(_DWORD *)&MasterIrp->Type = 32;
      if ( (v5 & 4) != 0 )
      {
        v7 = *(_DWORD *)(v6 + 6988);
        if ( (*(_DWORD *)(v6 + 6984) & 0x1000) != 0 && (v7 & 0xE) != 0 )
        {
          v7 |= 1u;
          if ( (v7 & 7) != 0 )
          {
            v7 |= 0x10u;
          }
        }
      }
      else
      {
        v7 = *(_DWORD *)(v6 + 6992);
      }
      MasterIrp->AssociatedIrp.IrpCount = v7;
      if ( (*(_DWORD *)(v6 + 6984) & 2) != 0 )
      {
        HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) |= 1u;
      }
      if ( (*(_DWORD *)(v6 + 24) & 0x20) != 0 )
      {
        HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) |= 2u;
      }
      if ( (*(_DWORD *)(v6 + 24) & 0x40) != 0 )
      {
        HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) |= 4u;
      }
      ExReleaseResourceLite((PERESOURCE)(v6 + 6880));
      NtfsReleaseVcb(a1, v6);
      a2->IoStatus.Information = 32LL;
      return 0LL;
    }
    else
    {
      NtfsReleaseVcb(a1, v6);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127A1Cu);
      }
      return 3221226094LL;
    }
  }
}
