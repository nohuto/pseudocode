/*
 * XREFs of NtfsVerifyVolumeRequest
 * Callers:
 *     NtfsFsdFileSystemControl
 * Callees:
 *     ClearFlagInterlocked
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsDeviceIoControlAsync
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushVolume
 *     NtfsPerformDismountOnVcb
 *     NtfsPerformVerifyOperation
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     NtfsReleaseVcbCheckDelete
 *     NtfsSendBeginDismountEvent
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 *     TxfSurpriseShutdownVolume
 */

__int64 __fastcall NtfsVerifyVolumeRequest(_LIST_ENTRY *Context1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v5; // rbx
  unsigned int *v6; // r14
  __int64 v7; // rcx
  int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  _DWORD *v13; // rsi
  int v14; // r8d
  __int64 v15; // rcx
  _DWORD *v16; // rcx
  signed int v18; // [rsp+34h] [rbp-34h]
  unsigned int v19; // [rsp+78h] [rbp+10h]
  int v20; // [rsp+80h] [rbp+18h] BYREF
  int v21; // [rsp+88h] [rbp+20h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v20 = 0;
  v5 = (__int64)&CurrentStackLocation->Parameters.QueryDirectory.FileName[24];
  NtfsAcquireCheckpointSynchronization(Context1, v5, 82);
  NtfsAcquireExclusiveVcb((__int64)Context1, v5, 1);
  v6 = (unsigned int *)(v5 + 4);
  NtfsVerifyVcbState = *(_DWORD *)(v5 + 4);
  v18 = -8;
  NtfsVerifyStatus = -8;
  NtfsAbortTxfSurpriseShutdownReason = 0;
  if ( (*(_DWORD *)(v5 + 4) & 1) != 0
    && (v18 = NtfsPerformVerifyOperation((__int64)Context1, v5, &v20), NtfsVerifyStatus = v18, v18 >= 0) )
  {
    v21 = *(_DWORD *)(v5 + 2444);
    if ( (int)NtfsDeviceIoControlAsync((__int64)Context1, *(_DEVICE_OBJECT **)(v5 + 224), 0x74800u, (_IRP *)&v21, 4u) >= 0 )
    {
      *(_DWORD *)(v5 + 2444) = v21;
    }
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 248) + 16LL) + 48LL) &= ~2u;
    v7 = *(_QWORD *)(v5 + 224);
    *(_DWORD *)(v7 + 48) &= ~2u;
    ++NtfsVerifySuccess;
    v19 = 0;
  }
  else
  {
    v8 = v20;
    NtfsAbortTxfSurpriseShutdownReason = v20;
    NtfsSetIrpContextVcb((__int64)Context1, v5);
    NtfsSendBeginDismountEvent(v10, v9, v11, 5);
    if ( (*v6 & 1) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        v12,
        v18,
        v8,
        (__int64)"NtfsVerifyVolumeRequest - NtfsPerformVerifyOperation failed");
      v13 = (_DWORD *)(v5 + 6516);
    }
    else
    {
      v13 = (_DWORD *)(v5 + 6516);
      v14 = *(_DWORD *)(v5 + 6516);
      if ( (v14 & 2) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          v12,
          *v6,
          v14,
          (__int64)"NtfsVerifyVolumeRequest - Volume not mounted; will call TxfSurpriseShutdownVolume()");
      }
    }
    if ( (*v13 & 2) != 0 && !v20 )
    {
      NtfsReleaseVcb((__int64)Context1, v5);
      NtfsReleaseCheckpointSynchronization(v15, v5, 18);
      TxfSurpriseShutdownVolume((__int64)Context1, v5);
      NtfsAcquireCheckpointSynchronization(Context1, v5, 18);
      NtfsAcquireExclusiveVcb((__int64)Context1, v5, 1);
    }
    NtfsFlushVolume((__int64)Context1, v5, 0xEu);
    SetFlagInterlocked((unsigned int *)(v5 + 4), 0x8000000u);
    ClearFlagInterlocked(v16, 0x10000);
    NtfsPerformDismountOnVcb((char *)Context1, v5, 1, 0, 5, 0LL);
    ClearFlagInterlocked((_DWORD *)(v5 + 4), 1);
    v19 = -1073741806;
    ++NtfsVerifyFail;
  }
  NtfsReleaseCheckpointSynchronization(v7, v5, 18);
  NtfsReleaseVcbCheckDelete(Context1, (_ERESOURCE *)v5);
  if ( NtfsStatusDebugFlags && v19 )
  {
    NtfsStatusTraceAndDebugInternal(Context1, v19, 0x2301ADu);
  }
  NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, v19, a2 != 0LL, (v19 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v19 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v19, 0x2301AEu);
  }
  return v19;
}
