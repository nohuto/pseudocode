/*
 * XREFs of IPSecNlClientTaskOffloadDeleteInterface
 * Callers:
 *     <none>
 * Callees:
 *     IPsecDeleteAllSasOffloadedOnInterface
 *     IPSecDeRefItomIf
 *     IPSecSearchItomInterfaceOnLuid
 *     IPSecSetOffloadInterfaceParams
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_Dd
 */

void __fastcall IPSecNlClientTaskOffloadDeleteInterface(__int64 a1)
{
  __int64 v1; // rbx
  KSPIN_LOCK *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  int v9; // edi
  __int64 v10; // rcx
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  _LOCK_STATE_EX v14; // [rsp+80h] [rbp+10h] BYREF
  KSPIN_LOCK *v15; // [rsp+88h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  *(_WORD *)&v14.OldIrql = 0;
  v14.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v14);
  v3 = (KSPIN_LOCK *)IPSecSearchItomInterfaceOnLuid((__int64 *)(v1 + 16));
  v15 = v3;
  v5 = (__int64)v3;
  if ( !v3 )
  {
    WfpReportSysErrorAsNtStatus(v4, "IPSecNlClientTaskOffloadDeleteInterface", -1073741275);
    goto LABEL_4;
  }
  KeAcquireInStackQueuedSpinLock(v3 + 2, &LockHandle);
  if ( (*(_DWORD *)(v5 + 196))-- != 1 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_4:
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v14);
    return;
  }
  if ( *(_QWORD *)(v5 + 32) != v5 + 32 )
  {
    IPsecDeleteAllSasOffloadedOnInterface(v5);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v7 = *(_QWORD *)v5;
  if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 || (v8 = *(_QWORD **)(v5 + 8), *v8 != v5) )
  {
    __fastfail(3u);
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v14);
  v9 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  IPSecSetOffloadInterfaceParams(v10, 2, 0LL, 0LL, 0, 0, 0, 0LL, v5);
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    LODWORD(v12) = dword_1C021E644;
    WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_1feba27a98613f47d9152b85286f1b23_Traceguids, v9, v12);
  }
  IPSecDeRefItomIf((__int64)v11, (PVOID *)&v15);
}
