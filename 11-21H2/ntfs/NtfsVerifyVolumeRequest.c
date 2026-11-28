/*
 * XREFs of NtfsVerifyVolumeRequest @ 0x1C0068588
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00E8590 (NtfsFsdFileSystemControl.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00118C8 (NtfsReleaseCheckpointSynchronization.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029CB0 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0035428 (NtfsAcquireCheckpointSynchronization.c)
 *     TxfSurpriseShutdownVolume @ 0x1C00606B8 (TxfSurpriseShutdownVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     NtfsSendBeginDismountEvent @ 0x1C0170F2C (NtfsSendBeginDismountEvent.c)
 *     NtfsDeviceIoControlAsync @ 0x1C02935F8 (NtfsDeviceIoControlAsync.c)
 *     NtfsPerformVerifyOperation @ 0x1C0293C4C (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsVerifyVolumeRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rcx
  int v7; // ecx
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r8
  _DWORD *v11; // rcx
  __int64 v12; // r9
  unsigned int v14; // [rsp+78h] [rbp+10h]
  int v15; // [rsp+80h] [rbp+18h] BYREF
  __int64 v16; // [rsp+88h] [rbp+20h]

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 16LL) + 384LL;
  v16 = v4;
  NtfsAcquireCheckpointSynchronization(a1, v4, 18);
  LOBYTE(v5) = 1;
  NtfsAcquireExclusiveVcb(a1, v4, v5);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 && (int)NtfsPerformVerifyOperation(a1) >= 0 )
  {
    v15 = *(_DWORD *)(v4 + 2428);
    if ( (int)NtfsDeviceIoControlAsync(a1, *(_QWORD *)(v4 + 224), 477184LL, &v15, 4) >= 0 )
      *(_DWORD *)(v4 + 2428) = v15;
    v6 = *(_QWORD *)(*(_QWORD *)(v4 + 248) + 16LL);
    *(_DWORD *)(v6 + 48) &= ~2u;
    *(_DWORD *)(*(_QWORD *)(v4 + 224) + 48LL) &= ~2u;
    ++NtfsVerifySuccess;
    v14 = 0;
  }
  else
  {
    NtfsSetIrpContextVcb(a1, v4);
    NtfsSendBeginDismountEvent(v7);
    if ( (*(_DWORD *)(v4 + 6500) & 2) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v4 + 2160));
      NtfsReleaseCheckpointSynchronization(v9, v4, 18);
      TxfSurpriseShutdownVolume(a1, v4);
      NtfsAcquireCheckpointSynchronization(a1, v4, 18);
      LOBYTE(v10) = 1;
      NtfsAcquireExclusiveVcb(a1, v4, v10);
    }
    NtfsFlushVolume(a1, v4, 14LL, v8);
    SetFlagInterlocked((unsigned int *)(v4 + 4), 0x8000000u);
    ClearFlagInterlocked(v11, 0x10000);
    NtfsPerformDismountOnVcb(a1, 5, 0LL);
    ClearFlagInterlocked((_DWORD *)(v4 + 4), 1);
    v14 = -1073741806;
    ++NtfsVerifyFail;
  }
  NtfsReleaseCheckpointSynchronization(v6, v4, 18);
  NtfsReleaseVcbCheckDelete(a1, v4);
  if ( NtfsStatusDebugFlags && v14 )
    NtfsStatusTraceAndDebugInternal(a1, v14, 0x23013Du);
  LOBYTE(v12) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v14, v12, (v14 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v14 )
    NtfsStatusTraceAndDebugInternal(0LL, v14, 0x23013Eu);
  return v14;
}
