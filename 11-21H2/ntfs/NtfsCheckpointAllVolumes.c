/*
 * XREFs of NtfsCheckpointAllVolumes @ 0x1C0112050
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsTelemetryGuard @ 0x1C0011BB8 (NtfsTelemetryGuard.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsTelemetryDelayedBootEvents @ 0x1C00CB6E4 (NtfsTelemetryDelayedBootEvents.c)
 *     FsLibIoPerfPrepareToSendData @ 0x1C0111ED8 (FsLibIoPerfPrepareToSendData.c)
 *     FsLibIoPerfCleanupPeriodicData @ 0x1C01124A4 (FsLibIoPerfCleanupPeriodicData.c)
 *     NtfsForEachVcb @ 0x1C0112A60 (NtfsForEachVcb.c)
 */

__int64 __fastcall NtfsCheckpointAllVolumes(__int64 a1)
{
  char v2; // r14
  const GUID *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r12
  ULONG_PTR v6; // rax
  __int64 v7; // rdi
  signed __int64 v8; // rcx
  __int64 v9; // rbx
  ULONGLONG UnbiasedInterruptTime; // rsi
  char v11; // bl
  const GUID *v12; // rcx
  __int64 v14; // r10
  __int128 v15; // xmm0
  __int128 v16; // xmm0
  const GUID *v17; // r8
  PKDPC Dpc; // [rsp+28h] [rbp-E0h]
  __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v20[40]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+78h] [rbp-90h]
  const GUID *v22[3]; // [rsp+80h] [rbp-88h] BYREF
  _DWORD v23[160]; // [rsp+98h] [rbp-70h] BYREF

  v21 = 0LL;
  memset(&v20[8], 0, 32);
  memset(v23, 0, sizeof(v23));
  v2 = 0;
  LOBYTE(v19) = 0;
  memset(v22, 0, sizeof(v22));
  if ( qword_1C00A4160 )
  {
    v3 = (const GUID *)&v22[1];
    *(_OWORD *)&v22[1] = *(_OWORD *)qword_1C00A4160;
  }
  else
  {
    v3 = 0LL;
  }
  v22[0] = v3;
  v5 = IoSetActivityIdThread(v3);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v4, &WORKITEM_START, v22[0], a1, 1);
  _InterlockedExchange(&dword_1C00A4110, 1);
  *(_QWORD *)v20 = v23;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)v20) )
    *(_WORD *)(*(_QWORD *)v20 + 2LL) = 640;
  v6 = NtfsInitializeTopLevelIrp((__int64)&v20[8], 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v23, v6);
  v23[4] |= 0x200u;
  while ( 1 )
  {
    v7 = MEMORY[0xFFFFF78000000320];
    v8 = _InterlockedExchangeAdd64(&qword_1C00A45A0, 0LL);
    if ( !v8 || MEMORY[0xFFFFF78000000320] < v8 )
      break;
    if ( v8 == _InterlockedCompareExchange64(&qword_1C00A45A0, 0LL, v8) )
    {
      v23[4] |= 0x400u;
      v2 = 1;
      qword_1C00A45A8 = v8;
      break;
    }
  }
  v9 = MEMORY[0xFFFFF78000000014];
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  if ( v9 + 36000000000LL < qword_1C00A3D28 || v9 - qword_1C00A3D28 > qword_1C00A3D50 )
    byte_1C00A3D48 = 1;
  if ( UnbiasedInterruptTime - qword_1C00A3D30 > qword_1C00A3D58 )
    byte_1C00A3D49 = 1;
  if ( UnbiasedInterruptTime - qword_1C00A3D38 > qword_1C00A3D60 )
    byte_1C00A3D4A = 1;
  FsLibIoPerfPrepareToSendData(dword_1C00A45FC);
  NtfsForEachVcb((unsigned int)v23, 0, 0, (unsigned int)NtfsCheckpointAllVolumesWorker, (__int64)&v19, 1, 0);
  if ( byte_1C00A3D48 )
  {
    qword_1C00A3D28 = v9;
    qword_1C00A3D40 = v7;
    byte_1C00A3D48 = 0;
    if ( !byte_1C00A3D4B )
    {
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryDelayedBootEvents();
      byte_1C00A3D4B = 1;
      qword_1C00A3D50 = 864000000000LL;
    }
  }
  if ( byte_1C00A3D49 )
  {
    qword_1C00A3D30 = UnbiasedInterruptTime;
    byte_1C00A3D49 = 0;
  }
  if ( byte_1C00A3D4A )
  {
    qword_1C00A3D38 = UnbiasedInterruptTime;
    byte_1C00A3D4A = 0;
  }
  FsLibIoPerfCleanupPeriodicData();
  v11 = _InterlockedExchangeAdd(&dword_1C00A4110, 0);
  NtfsCleanupIrpContext((__int64)v23, 1);
  if ( !(_BYTE)v19 && (v11 & 6) == 0 || byte_1C00A4154 )
    goto LABEL_27;
  if ( _InterlockedExchange(&dword_1C00A4150, 0) != 1 )
  {
    if ( (v11 & 4) == 0 )
    {
LABEL_27:
      _InterlockedExchange(&dword_1C00A4110, 0);
      goto LABEL_28;
    }
    _InterlockedExchange(&dword_1C00A4110, 5);
    v12 = v22[0];
    if ( v22[0] )
    {
      v16 = (__int128)*v22[0];
      goto LABEL_51;
    }
LABEL_52:
    v17 = 0LL;
    qword_1C00A4160 = 0LL;
    goto LABEL_53;
  }
  v14 = (v11 & 2) != 0 ? 0x1C9C380 : 0;
  qword_1C00A4598 = MEMORY[0xFFFFF78000000320] - (v14 - 50000000) / (unsigned int)dword_1C00A3ED0;
  _InterlockedExchange(&dword_1C00A4110, 0);
  if ( v22[0] )
  {
    v15 = (__int128)*v22[0];
    qword_1C00A4118 = (__int64)&xmmword_1C00A4120;
    xmmword_1C00A4120 = v15;
  }
  else
  {
    qword_1C00A4118 = 0LL;
  }
  KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)(v14 - 50000000), 0, (v11 & 2) != 0 ? 100 : 200, &::Dpc);
  if ( (v11 & 4) == 0 || (_InterlockedExchange(&dword_1C00A4110, 5) & 1) != 0 )
    goto LABEL_28;
  if ( !v22[0] )
    goto LABEL_52;
  v16 = (__int128)*v22[0];
LABEL_51:
  v17 = (const GUID *)&xmmword_1C00A4168;
  qword_1C00A4160 = (__int64)&xmmword_1C00A4168;
  xmmword_1C00A4168 = v16;
LABEL_53:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Dpc) = 1;
    McTemplateK0pq_EtwWriteTransfer((__int64)v12, &WORKITEM_QUEUE, v17, &stru_1C00A4130, Dpc);
  }
  ExQueueWorkItem(&stru_1C00A4130, CriticalWorkQueue);
LABEL_28:
  if ( v2 )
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
    LODWORD(Dpc) = 1;
    McTemplateK0pq_EtwWriteTransfer((__int64)v12, &WORKITEM_COMPLETE, v22[0], a1, Dpc);
  }
  return IoClearActivityIdThread(v5);
}
