/*
 * XREFs of NtfsCheckpointAllVolumes @ 0x1C0165390
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsTelemetryGuard @ 0x1C001DB30 (NtfsTelemetryGuard.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BB74 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsForEachVcb @ 0x1C00D61F4 (NtfsForEachVcb.c)
 *     IoPerfPrepareToSendData @ 0x1C0165780 (IoPerfPrepareToSendData.c)
 *     IoPerfCleanupPeriodicData @ 0x1C01658FC (IoPerfCleanupPeriodicData.c)
 *     NtfsTelemetryDelayedBootEvents @ 0x1C01DFAFA (NtfsTelemetryDelayedBootEvents.c)
 */

__int64 NtfsCheckpointAllVolumes()
{
  char v0; // r14
  const GUID *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r9
  __int64 v4; // r15
  ULONG_PTR v5; // rax
  __int64 v6; // rdi
  signed __int64 v7; // rcx
  __int64 v8; // rbx
  ULONGLONG UnbiasedInterruptTime; // rsi
  char v10; // bl
  const GUID *v11; // rcx
  __int64 v12; // r9
  __int64 v14; // r10
  __int128 v15; // xmm0
  __int128 v16; // xmm0
  const GUID *v17; // r8
  PKDPC Dpc; // [rsp+28h] [rbp-E0h]
  PKDPC Dpca; // [rsp+28h] [rbp-E0h]
  __int64 v20; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v21[40]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+68h] [rbp-A0h]
  const GUID *v23[3]; // [rsp+70h] [rbp-98h] BYREF
  _DWORD v24[164]; // [rsp+88h] [rbp-80h] BYREF

  v22 = 0LL;
  memset(&v21[8], 0, 32);
  memset(v24, 0, 0x288uLL);
  v0 = 0;
  LOBYTE(v20) = 0;
  memset(v23, 0, sizeof(v23));
  if ( qword_1C00A8148 )
  {
    v1 = (const GUID *)&v23[1];
    *(_OWORD *)&v23[1] = *(_OWORD *)qword_1C00A8148;
  }
  else
  {
    v1 = 0LL;
  }
  v23[0] = v1;
  v4 = IoSetActivityIdThread(v1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Dpc) = 1;
    McTemplateK0pq_EtwWriteTransfer(v2, &WORKITEM_START, v23[0], v3, (__int64)Dpc);
  }
  _InterlockedExchange(&dword_1C00A80F8, 1);
  *(_QWORD *)v21 = v24;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)v21) )
    *(_WORD *)(*(_QWORD *)v21 + 2LL) = 648;
  v5 = NtfsInitializeTopLevelIrp((__int64)&v21[8], 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v24, v5);
  v24[4] |= 0x200u;
  while ( 1 )
  {
    v6 = MEMORY[0xFFFFF78000000320];
    v7 = _InterlockedExchangeAdd64(&qword_1C00A8588, 0LL);
    if ( !v7 || MEMORY[0xFFFFF78000000320] < v7 )
      break;
    if ( v7 == _InterlockedCompareExchange64(&qword_1C00A8588, 0LL, v7) )
    {
      v24[4] |= 0x400u;
      v0 = 1;
      qword_1C00A8590 = v7;
      break;
    }
  }
  v8 = MEMORY[0xFFFFF78000000014];
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  if ( v8 + 36000000000LL < qword_1C00A7D08 || v8 - qword_1C00A7D08 > qword_1C00A7D30 )
    byte_1C00A7D28 = 1;
  if ( UnbiasedInterruptTime - qword_1C00A7D10 > qword_1C00A7D38 )
    byte_1C00A7D29 = 1;
  if ( UnbiasedInterruptTime - qword_1C00A7D18 > qword_1C00A7D40 )
    byte_1C00A7D2A = 1;
  IoPerfPrepareToSendData(dword_1C00A85E4);
  NtfsForEachVcb(
    (__int64)v24,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckpointAllVolumesWorker,
    (__int64)&v20,
    1);
  if ( byte_1C00A7D28 )
  {
    qword_1C00A7D08 = v8;
    qword_1C00A7D20 = v6;
    byte_1C00A7D28 = 0;
    if ( !byte_1C00A7D2B )
    {
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryDelayedBootEvents();
      byte_1C00A7D2B = 1;
      qword_1C00A7D30 = 864000000000LL;
    }
  }
  if ( byte_1C00A7D29 )
  {
    qword_1C00A7D10 = UnbiasedInterruptTime;
    byte_1C00A7D29 = 0;
  }
  if ( byte_1C00A7D2A )
  {
    qword_1C00A7D18 = UnbiasedInterruptTime;
    byte_1C00A7D2A = 0;
  }
  IoPerfCleanupPeriodicData();
  v10 = _InterlockedExchangeAdd(&dword_1C00A80F8, 0);
  NtfsCleanupIrpContext((__int64)v24, 1);
  if ( !(_BYTE)v20 && (v10 & 6) == 0 || byte_1C00A813C )
    goto LABEL_27;
  if ( _InterlockedExchange(&dword_1C00A8138, 0) != 1 )
  {
    if ( (v10 & 4) == 0 )
    {
LABEL_27:
      _InterlockedExchange(&dword_1C00A80F8, 0);
      goto LABEL_28;
    }
    _InterlockedExchange(&dword_1C00A80F8, 5);
    v11 = v23[0];
    if ( v23[0] )
    {
      v16 = (__int128)*v23[0];
      goto LABEL_51;
    }
LABEL_52:
    v17 = 0LL;
    qword_1C00A8148 = 0LL;
    goto LABEL_53;
  }
  v14 = (v10 & 2) != 0 ? 0x1C9C380 : 0;
  qword_1C00A8580 = MEMORY[0xFFFFF78000000320] - (v14 - 50000000) / (unsigned int)dword_1C00A7EB0;
  _InterlockedExchange(&dword_1C00A80F8, 0);
  if ( v23[0] )
  {
    v15 = (__int128)*v23[0];
    qword_1C00A8100 = (__int64)&xmmword_1C00A8108;
    xmmword_1C00A8108 = v15;
  }
  else
  {
    qword_1C00A8100 = 0LL;
  }
  KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)(v14 - 50000000), 0, (v10 & 2) != 0 ? 100 : 200, &::Dpc);
  if ( (v10 & 4) == 0 || (_InterlockedExchange(&dword_1C00A80F8, 5) & 1) != 0 )
    goto LABEL_28;
  if ( !v23[0] )
    goto LABEL_52;
  v16 = (__int128)*v23[0];
LABEL_51:
  v17 = (const GUID *)&xmmword_1C00A8150;
  qword_1C00A8148 = (__int64)&xmmword_1C00A8150;
  xmmword_1C00A8150 = v16;
LABEL_53:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Dpca) = 1;
    McTemplateK0pq_EtwWriteTransfer((__int64)v11, &WORKITEM_QUEUE, v17, v12, (__int64)Dpca);
  }
  ExQueueWorkItem(&stru_1C00A8118, CriticalWorkQueue);
LABEL_28:
  if ( v0 )
  {
    KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
    if ( NtfsMcbCleanupDelayed )
    {
      if ( PoolType == PagedPool && !NtfsMcbCleanupInProgress )
      {
        KeAcquireGuardedMutex(&NtfsMcbMutex);
        if ( NtfsMcbCleanupDelayed && !NtfsMcbCleanupInProgress )
        {
          NtfsMcbCleanupInProgress = 1;
          ExQueueWorkItem(&NtfsMcbWorkItem, CriticalWorkQueue);
        }
        KeReleaseGuardedMutex(&NtfsMcbMutex);
      }
    }
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Dpca) = 1;
    McTemplateK0pq_EtwWriteTransfer((__int64)v11, &WORKITEM_COMPLETE, v23[0], v12, (__int64)Dpca);
  }
  return IoClearActivityIdThread(v4);
}
