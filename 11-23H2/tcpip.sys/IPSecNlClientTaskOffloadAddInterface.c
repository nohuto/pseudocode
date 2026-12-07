/*
 * XREFs of IPSecNlClientTaskOffloadAddInterface
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDeRefItomIf
 *     IPSecSearchItomInterfaceOnLuid
 *     IPSecSetOffloadInterfaceParams
 *     IPSecTraceCapabilitiesV1
 *     IPSecTraceCapabilitiesV2
 *     WfpAcquireFastReadLock
 *     WfpAcquireFastWriteLock
 *     WfpPoolAllocQualified
 *     WfpReleaseFastWriteLock
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_Dd
 */

void __fastcall IPSecNlClientTaskOffloadAddInterface(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rax
  KSPIN_LOCK *v6; // rbx
  __int64 *v7; // rax
  __int64 *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r9
  int v12; // edi
  __int64 v13; // r8
  char v14; // cl
  char v15; // dl
  KSPIN_LOCK **v16; // rax
  __int64 v17; // [rsp+20h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  _LOCK_STATE_EX v19; // [rsp+B0h] [rbp+40h] BYREF
  KSPIN_LOCK *v20; // [rsp+B8h] [rbp+48h] BYREF

  v20 = 0LL;
  *(_WORD *)&v19.OldIrql = 0;
  v19.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !gItomIfdbInitialized )
  {
    WfpReportSysErrorAsNtStatus(a1, "IPSecNlClientTaskOffloadAddInterface", -1073741823);
    return;
  }
  if ( WfpPoolAllocQualified(0xC8uLL, POOL_FLAG_NON_PAGED, 0x4D6F7449u, &v20) )
  {
    v6 = v20;
LABEL_5:
    if ( v6 )
    {
      IPSecDeRefItomIf(v4, (PVOID *)&v20);
    }
    return;
  }
  v5 = (volatile signed __int32 *)v20;
  *((_DWORD *)v20 + 6) = 0;
  _InterlockedIncrement(v5 + 6);
  v6 = v20;
  KeInitializeSpinLock(v20 + 2);
  *((_DWORD *)v6 + 34) = 1;
  v6[18] = 0LL;
  *((_DWORD *)v6 + 38) = 0;
  KeInitializeEvent((PRKEVENT)(v6 + 20), SynchronizationEvent, 0);
  v6[5] = (KSPIN_LOCK)(v6 + 4);
  v6[4] = (KSPIN_LOCK)(v6 + 4);
  *((_DWORD *)v6 + 49) = 1;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v19);
  v7 = IPSecSearchItomInterfaceOnLuid((__int64 *)(*(_QWORD *)(a1 + 8) + 16LL));
  v8 = v7;
  if ( v7 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7 + 2, &LockHandle);
    ++*((_DWORD *)v8 + 49);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    WfpReportSysErrorAsNtStatus(v9, "IPSecNlClientTaskOffloadAddInterface", -1073741271);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v19);
    goto LABEL_5;
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v19);
  v10 = *(_QWORD *)(a2 + 40);
  v11 = v10 + 200;
  v12 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v13 = v10 + 140;
  if ( *(_BYTE *)(v10 + 89) < 2u )
  {
    v11 = 0LL;
  }
  if ( byte_1C021E94B )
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
  *((_DWORD *)v6 + 17) = 0;
  IPSecSetOffloadInterfaceParams(v10, 0, v13, v11, v15, v10, 1, *(_QWORD *)(a1 + 8), (__int64)v6);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    LODWORD(v17) = dword_1C021E644;
    WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_1feba27a98613f47d9152b85286f1b23_Traceguids, v12, v17);
  }
  IPSecTraceCapabilitiesV1((__int64)v6);
  IPSecTraceCapabilitiesV2((__int64)v6);
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v19);
  v16 = (KSPIN_LOCK **)qword_1C021E938;
  if ( *(__int64 **)qword_1C021E938 != &gIPSecItomIfDb )
  {
    __fastfail(3u);
  }
  *v6 = (KSPIN_LOCK)&gIPSecItomIfDb;
  v6[1] = (KSPIN_LOCK)v16;
  *v16 = v6;
  qword_1C021E938 = (__int64)v6;
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v19);
}
