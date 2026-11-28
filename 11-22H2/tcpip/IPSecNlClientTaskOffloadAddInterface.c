/*
 * XREFs of IPSecNlClientTaskOffloadAddInterface @ 0x1C009DDD0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0056B58 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C009E01C (IPSecSearchItomInterfaceOnLuid.c)
 *     WfpPoolAllocQualified @ 0x1C009E04C (WfpPoolAllocQualified.c)
 *     IPSecDeRefItomIf @ 0x1C009E0AC (IPSecDeRefItomIf.c)
 *     IPSecTraceCapabilitiesV1 @ 0x1C009E100 (IPSecTraceCapabilitiesV1.c)
 *     IPSecTraceCapabilitiesV2 @ 0x1C009E164 (IPSecTraceCapabilitiesV2.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C009E1C4 (IPSecSetOffloadInterfaceParams.c)
 *     WPP_SF_dd @ 0x1C013DC38 (WPP_SF_dd.c)
 */

void __fastcall IPSecNlClientTaskOffloadAddInterface(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // r9d
  unsigned int v12; // edi
  int v13; // r8d
  char v14; // cl
  char v15; // dl
  __int64 *v16; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  struct _LOCK_STATE_EX v18; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+48h] BYREF

  v19 = 0LL;
  *(_WORD *)&v18.OldIrql = 0;
  v18.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !gItomIfdbInitialized )
  {
    WfpReportSysErrorAsNtStatus(a1, (int)"IPSecNlClientTaskOffloadAddInterface", -1073741823);
    return;
  }
  if ( WfpPoolAllocQualified(200LL, 64LL, 1299149897LL, &v19) )
  {
    v6 = v19;
LABEL_5:
    if ( v6 )
      IPSecDeRefItomIf(v4, &v19);
    return;
  }
  v5 = v19;
  *(_DWORD *)(v19 + 24) = 0;
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 24));
  v6 = v19;
  KeInitializeSpinLock((PKSPIN_LOCK)(v19 + 16));
  *(_DWORD *)(v6 + 136) = 1;
  *(_QWORD *)(v6 + 144) = 0LL;
  *(_DWORD *)(v6 + 152) = 0;
  KeInitializeEvent((PRKEVENT)(v6 + 160), SynchronizationEvent, 0);
  *(_QWORD *)(v6 + 40) = v6 + 32;
  *(_QWORD *)(v6 + 32) = v6 + 32;
  *(_DWORD *)(v6 + 196) = 1;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v18);
  v7 = IPSecSearchItomInterfaceOnLuid(*(_QWORD *)(a1 + 8) + 16LL);
  v8 = v7;
  if ( v7 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 16), &LockHandle);
    ++*(_DWORD *)(v8 + 196);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    WfpReportSysErrorAsNtStatus(v9, (int)"IPSecNlClientTaskOffloadAddInterface", -1073741271);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v18);
    goto LABEL_5;
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v18);
  v10 = *(_QWORD *)(a2 + 40);
  v11 = v10 + 200;
  v12 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v13 = v10 + 140;
  if ( *(_BYTE *)(v10 + 89) < 2u )
    v11 = 0;
  if ( byte_1C021D97F )
  {
    v15 = 1;
    LOBYTE(v10) = 1;
  }
  else
  {
    v14 = *(_BYTE *)(v10 + 196);
    v15 = v14 & 4;
    LOBYTE(v10) = v14 & 2;
  }
  *(_DWORD *)(v6 + 68) = 0;
  IPSecSetOffloadInterfaceParams(v10, 0, v13, v11, v15, v10, 1, *(_QWORD *)(a1 + 8), v6);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10LL,
      &WPP_1feba27a98613f47d9152b85286f1b23_Traceguids,
      v12,
      dword_1C021D684);
  }
  IPSecTraceCapabilitiesV1(v6);
  IPSecTraceCapabilitiesV2(v6);
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v18);
  v16 = (__int64 *)qword_1C021D968;
  if ( *(__int64 **)qword_1C021D968 != &gIPSecItomIfDb )
    __fastfail(3u);
  *(_QWORD *)v6 = &gIPSecItomIfDb;
  *(_QWORD *)(v6 + 8) = v16;
  *v16 = v6;
  qword_1C021D968 = v6;
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v18);
}
