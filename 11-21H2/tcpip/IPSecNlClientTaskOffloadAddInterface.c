/*
 * XREFs of IPSecNlClientTaskOffloadAddInterface @ 0x1C0094A10
 * Callers:
 *     <none>
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0062308 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecDeRefItomIf @ 0x1C00949B8 (IPSecDeRefItomIf.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C0094C5C (IPSecSearchItomInterfaceOnLuid.c)
 *     WfpPoolAllocQualified @ 0x1C0094C8C (WfpPoolAllocQualified.c)
 *     IPSecTraceCapabilitiesV2 @ 0x1C0094CD4 (IPSecTraceCapabilitiesV2.c)
 *     IPSecTraceCapabilitiesV1 @ 0x1C0094D34 (IPSecTraceCapabilitiesV1.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C0094D98 (IPSecSetOffloadInterfaceParams.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 */

__int64 __fastcall IPSecNlClientTaskOffloadAddInterface(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rax
  KSPIN_LOCK *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // r9d
  unsigned int v13; // edi
  int v14; // r8d
  char v15; // cl
  char v16; // dl
  KSPIN_LOCK **v17; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  struct _LOCK_STATE_EX v19; // [rsp+B0h] [rbp+40h] BYREF
  KSPIN_LOCK *v20; // [rsp+B8h] [rbp+48h] BYREF

  v20 = 0LL;
  *(_WORD *)&v19.OldIrql = 0;
  v19.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !gItomIfdbInitialized )
    return WfpReportSysErrorAsNtStatus(a1, (int)"IPSecNlClientTaskOffloadAddInterface", -1073741823);
  result = WfpPoolAllocQualified(200LL, 64LL, 1299149897LL, &v20);
  if ( result )
  {
    v7 = v20;
LABEL_5:
    if ( v7 )
      return IPSecDeRefItomIf(v5, (PVOID *)&v20);
    return result;
  }
  v6 = (volatile signed __int32 *)v20;
  *((_DWORD *)v20 + 6) = 0;
  _InterlockedIncrement(v6 + 6);
  v7 = v20;
  KeInitializeSpinLock(v20 + 2);
  *((_DWORD *)v7 + 34) = 1;
  v7[18] = 0LL;
  *((_DWORD *)v7 + 38) = 0;
  KeInitializeEvent((PRKEVENT)(v7 + 20), SynchronizationEvent, 0);
  v7[5] = (KSPIN_LOCK)(v7 + 4);
  v7[4] = (KSPIN_LOCK)(v7 + 4);
  *((_DWORD *)v7 + 49) = 1;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v19);
  v8 = IPSecSearchItomInterfaceOnLuid(*(_QWORD *)(a1 + 8) + 16LL);
  v9 = v8;
  if ( v8 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 16), &LockHandle);
    ++*(_DWORD *)(v9 + 196);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    WfpReportSysErrorAsNtStatus(v10, (int)"IPSecNlClientTaskOffloadAddInterface", -1073741271);
    result = WfpReleaseFastWriteLock(&gItomIfdbLock, &v19);
    goto LABEL_5;
  }
  WfpReleaseFastWriteLock(&gItomIfdbLock, &v19);
  v11 = *(_QWORD *)(a2 + 40);
  v12 = v11 + 200;
  v13 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v14 = v11 + 140;
  if ( *(_BYTE *)(v11 + 89) < 2u )
    v12 = 0;
  if ( byte_1C0215233 )
  {
    v16 = 1;
    LOBYTE(v11) = 1;
  }
  else
  {
    v15 = *(_BYTE *)(v11 + 196);
    v16 = v15 & 4;
    LOBYTE(v11) = v15 & 2;
  }
  *((_DWORD *)v7 + 17) = 0;
  IPSecSetOffloadInterfaceParams(v11, 0, v14, v12, v16, v11, 1, *(_QWORD *)(a1 + 8), (__int64)v7);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10LL,
      &WPP_1feba27a98613f47d9152b85286f1b23_Traceguids,
      v13,
      dword_1C0214F24);
  }
  IPSecTraceCapabilitiesV1(v7);
  IPSecTraceCapabilitiesV2(v7);
  WfpAcquireFastWriteLock(&gItomIfdbLock, &v19);
  v17 = (KSPIN_LOCK **)qword_1C0215218;
  if ( *(__int64 **)qword_1C0215218 != &gIPSecItomIfDb )
    __fastfail(3u);
  *v7 = (KSPIN_LOCK)&gIPSecItomIfDb;
  v7[1] = (KSPIN_LOCK)v17;
  *v17 = v7;
  qword_1C0215218 = (__int64)v7;
  return WfpReleaseFastWriteLock(&gItomIfdbLock, &v19);
}
