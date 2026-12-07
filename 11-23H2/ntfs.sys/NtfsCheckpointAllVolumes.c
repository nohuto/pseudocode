/*
 * XREFs of NtfsCheckpointAllVolumes
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IoPerfCleanupPeriodicData
 *     IoPerfPrepareToSendData
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     NtfsCleanupIrpContext
 *     NtfsForEachVcb
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsTelemetryDelayedBootEvents
 *     NtfsTelemetryGuard
 *     NtfsUpdateIrpContextWithTopLevel
 */

void NtfsCheckpointAllVolumes()
{
  char v0; // r14
  const GUID *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r9
  const GUID *v4; // r15
  ULONG_PTR v5; // rax
  signed __int64 v6; // rcx
  ULONGLONG UnbiasedInterruptTime; // rsi
  char v8; // bl
  const GUID *v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r10
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  const GUID *v14; // r8
  PKDPC Dpc; // [rsp+28h] [rbp-E0h]
  PKDPC Dpca; // [rsp+28h] [rbp-E0h]
  __int64 v17; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v18[40]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+68h] [rbp-A0h]
  const GUID *v20[3]; // [rsp+70h] [rbp-98h] BYREF
  _DWORD v21[164]; // [rsp+88h] [rbp-80h] BYREF

  v19 = 0LL;
  memset(&v18[8], 0, 32);
  memset(v21, 0, 0x288uLL);
  v0 = 0;
  LOBYTE(v17) = 0;
  memset(v20, 0, sizeof(v20));
  if ( qword_1C00A8148 )
  {
    v1 = (const GUID *)&v20[1];
    *(_OWORD *)&v20[1] = *(_OWORD *)qword_1C00A8148;
  }
  else
  {
    v1 = 0LL;
  }
  v20[0] = v1;
  v4 = IoSetActivityIdThread(v1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Dpc) = 1;
    McTemplateK0pq_EtwWriteTransfer(v2, &WORKITEM_START, v20[0], v3, (__int64)Dpc);
  }
  _InterlockedExchange(&dword_1C00A80F8, 1);
  *(_QWORD *)v18 = v21;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)v18) )
  {
    *(_WORD *)(*(_QWORD *)v18 + 2LL) = 648;
  }
  v5 = NtfsInitializeTopLevelIrp((__int64)&v18[8], 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v21, v5);
  v21[4] |= 0x200u;
  while ( 1 )
  {
    v6 = _InterlockedExchangeAdd64(&qword_1C00A8588, 0LL);
    if ( !v6 || (__int64)SharedUserData.TickCountQuad < v6 )
    {
      break;
    }
    if ( v6 == _InterlockedCompareExchange64(&qword_1C00A8588, 0LL, v6) )
    {
      v21[4] |= 0x400u;
      v0 = 1;
      qword_1C00A8590 = v6;
      break;
    }
  }
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart + 36000000000LL < qword_1C00A7D08
    || *(_QWORD *)&SharedUserData.SystemTime.LowPart - qword_1C00A7D08 > qword_1C00A7D30 )
  {
    byte_1C00A7D28 = 1;
  }
  if ( UnbiasedInterruptTime - qword_1C00A7D10 > qword_1C00A7D38 )
  {
    byte_1C00A7D29 = 1;
  }
  if ( UnbiasedInterruptTime - qword_1C00A7D18 > qword_1C00A7D40 )
  {
    byte_1C00A7D2A = 1;
  }
  IoPerfPrepareToSendData(dword_1C00A85E4);
  NtfsForEachVcb(
    (__int64)v21,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckpointAllVolumesWorker,
    (__int64)&v17,
    1);
  if ( byte_1C00A7D28 )
  {
    qword_1C00A7D08 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    qword_1C00A7D20 = SharedUserData.TickCountQuad;
    byte_1C00A7D28 = 0;
    if ( !byte_1C00A7D2B )
    {
      if ( NtfsTelemetryGuard(0x200u) )
      {
        NtfsTelemetryDelayedBootEvents();
      }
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
  v8 = _InterlockedExchangeAdd(&dword_1C00A80F8, 0);
  NtfsCleanupIrpContext((__int64)v21, 1);
  if ( !(_BYTE)v17 && (v8 & 6) == 0 || byte_1C00A813C )
  {
    goto LABEL_27;
  }
  if ( _InterlockedExchange(&dword_1C00A8138, 0) != 1 )
  {
    if ( (v8 & 4) == 0 )
    {
LABEL_27:
      _InterlockedExchange(&dword_1C00A80F8, 0);
      goto LABEL_28;
    }
    _InterlockedExchange(&dword_1C00A80F8, 5);
    v9 = v20[0];
    if ( v20[0] )
    {
      v13 = (__int128)*v20[0];
      goto LABEL_51;
    }
LABEL_52:
    v14 = 0LL;
    qword_1C00A8148 = 0LL;
    goto LABEL_53;
  }
  v11 = (v8 & 2) != 0 ? 0x1C9C380 : 0;
  qword_1C00A8580 = SharedUserData.TickCountQuad - (v11 - 50000000) / (unsigned int)dword_1C00A7EB0;
  _InterlockedExchange(&dword_1C00A80F8, 0);
  if ( v20[0] )
  {
    v12 = (__int128)*v20[0];
    qword_1C00A8100 = (__int64)&xmmword_1C00A8108;
    xmmword_1C00A8108 = v12;
  }
  else
  {
    qword_1C00A8100 = 0LL;
  }
  KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)(v11 - 50000000), 0, (v8 & 2) != 0 ? 100 : 200, &::Dpc);
  if ( (v8 & 4) == 0 || (_InterlockedExchange(&dword_1C00A80F8, 5) & 1) != 0 )
  {
    goto LABEL_28;
  }
  if ( !v20[0] )
  {
    goto LABEL_52;
  }
  v13 = (__int128)*v20[0];
LABEL_51:
  v14 = (const GUID *)&xmmword_1C00A8150;
  qword_1C00A8148 = (__int64)&xmmword_1C00A8150;
  xmmword_1C00A8150 = v13;
LABEL_53:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Dpca) = 1;
    McTemplateK0pq_EtwWriteTransfer((__int64)v9, &WORKITEM_QUEUE, v14, v10, (__int64)Dpca);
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
    McTemplateK0pq_EtwWriteTransfer((__int64)v9, &WORKITEM_COMPLETE, v20[0], v10, (__int64)Dpca);
  }
  IoClearActivityIdThread(v4);
}
