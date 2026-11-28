/*
 * XREFs of NtfsVerifyVolumeRequest @ 0x1C006B828
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00F4D20 (NtfsFsdFileSystemControl.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001D444 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0025FBC (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029380 (NtfsReleaseVcbCheckDelete.c)
 *     TxfSurpriseShutdownVolume @ 0x1C0063A64 (TxfSurpriseShutdownVolume.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C0072C00 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E35C (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C0177120 (NtfsFlushVolume.c)
 *     NtfsSendBeginDismountEvent @ 0x1C017BDE0 (NtfsSendBeginDismountEvent.c)
 *     NtfsDeviceIoControlAsync @ 0x1C02A0D44 (NtfsDeviceIoControlAsync.c)
 *     NtfsPerformVerifyOperation @ 0x1C02A139C (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsVerifyVolumeRequest(_DWORD *a1, _IRP *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rcx
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // rdx
  _DWORD *v10; // rsi
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  _DWORD *v14; // rcx
  __int64 v15; // r9
  int v17; // [rsp+34h] [rbp-34h]
  unsigned int v18; // [rsp+78h] [rbp+10h]
  int v19; // [rsp+88h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(*((_QWORD *)a2 + 23) + 16LL) + 384LL;
  NtfsAcquireCheckpointSynchronization((__int64)a1, v4, 82);
  LOBYTE(v5) = 1;
  NtfsAcquireExclusiveVcb(a1, v4, v5);
  NtfsVerifyVcbState = *(_DWORD *)(v4 + 4);
  v17 = -8;
  NtfsVerifyStatus = -8;
  NtfsAbortTxfSurpriseShutdownReason = 0;
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 && (v17 = NtfsPerformVerifyOperation((int)a1), NtfsVerifyStatus = v17, v17 >= 0) )
  {
    v19 = *(_DWORD *)(v4 + 2444);
    if ( (int)NtfsDeviceIoControlAsync(a1, *(_QWORD *)(v4 + 224), 477184LL, &v19, 4) >= 0 )
      *(_DWORD *)(v4 + 2444) = v19;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 248) + 16LL) + 48LL) &= ~2u;
    v6 = *(_QWORD *)(v4 + 224);
    *(_DWORD *)(v6 + 48) &= ~2u;
    ++NtfsVerifySuccess;
    v18 = 0;
  }
  else
  {
    NtfsAbortTxfSurpriseShutdownReason = 0;
    NtfsSetIrpContextVcb((__int64)a1, v4);
    NtfsSendBeginDismountEvent(v7);
    v9 = *(unsigned int *)(v4 + 4);
    if ( (v9 & 1) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        v8,
        (unsigned int)v17,
        0LL,
        "NtfsVerifyVolumeRequest - NtfsPerformVerifyOperation failed");
      v10 = (_DWORD *)(v4 + 6516);
    }
    else
    {
      v10 = (_DWORD *)(v4 + 6516);
      v11 = *(unsigned int *)(v4 + 6516);
      if ( (v11 & 2) != 0 )
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          v8,
          v9,
          v11,
          "NtfsVerifyVolumeRequest - Volume not mounted; will call TxfSurpriseShutdownVolume()");
    }
    if ( (*v10 & 2) != 0 )
    {
      NtfsReleaseVcb((__int64)a1, v4);
      NtfsReleaseCheckpointSynchronization(v12, v4, 18);
      TxfSurpriseShutdownVolume((__int64)a1, v4);
      NtfsAcquireCheckpointSynchronization((__int64)a1, v4, 18);
      LOBYTE(v13) = 1;
      NtfsAcquireExclusiveVcb(a1, v4, v13);
    }
    NtfsFlushVolume(a1, v4, 14LL);
    SetFlagInterlocked((unsigned int *)(v4 + 4), 0x8000000u);
    ClearFlagInterlocked(v14, 0x10000);
    NtfsPerformDismountOnVcb((_DWORD)a1, 5, 0LL);
    ClearFlagInterlocked((_DWORD *)(v4 + 4), 1);
    v18 = -1073741806;
    ++NtfsVerifyFail;
  }
  NtfsReleaseCheckpointSynchronization(v6, v4, 18);
  NtfsReleaseVcbCheckDelete(a1, v4);
  if ( NtfsStatusDebugFlags && v18 )
    NtfsStatusTraceAndDebugInternal((__int64)a1, v18, 0x2301ADu);
  LOBYTE(v15) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v18, v15, (v18 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v18 )
    NtfsStatusTraceAndDebugInternal(0LL, v18, 0x2301AEu);
  return v18;
}
