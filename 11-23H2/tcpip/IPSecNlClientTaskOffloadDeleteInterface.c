/*
 * XREFs of IPSecNlClientTaskOffloadDeleteInterface @ 0x1C008B2D0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C009E79C (IPSecSearchItomInterfaceOnLuid.c)
 *     IPSecDeRefItomIf @ 0x1C009E82C (IPSecDeRefItomIf.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C009E944 (IPSecSetOffloadInterfaceParams.c)
 *     WPP_SF_Dd @ 0x1C013E758 (WPP_SF_Dd.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x1C026E370 (IPsecDeleteAllSasOffloadedOnInterface.c)
 */

void __fastcall IPSecNlClientTaskOffloadDeleteInterface(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  unsigned int v9; // edi
  int v10; // ecx
  PDEVICE_OBJECT v11; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  struct _LOCK_STATE_EX v13; // [rsp+80h] [rbp+10h] BYREF
  __int64 v14; // [rsp+88h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  *(_WORD *)&v13.OldIrql = 0;
  v13.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v13);
  v3 = IPSecSearchItomInterfaceOnLuid(v1 + 16);
  v14 = v3;
  v5 = v3;
  if ( !v3 )
  {
    WfpReportSysErrorAsNtStatus(v4, (int)"IPSecNlClientTaskOffloadDeleteInterface", -1073741275);
    goto LABEL_4;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 16), &LockHandle);
  if ( (*(_DWORD *)(v5 + 196))-- != 1 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_4:
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v13);
    return;
  }
  if ( *(_QWORD *)(v5 + 32) != v5 + 32 )
    IPsecDeleteAllSasOffloadedOnInterface(v5);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v7 = *(_QWORD *)v5;
  if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 || (v8 = *(_QWORD **)(v5 + 8), *v8 != v5) )
    __fastfail(3u);
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v13);
  v9 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  IPSecSetOffloadInterfaceParams(v10, 2, 0, 0, 0, 0, 0, 0LL, v5);
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      11LL,
      &WPP_1feba27a98613f47d9152b85286f1b23_Traceguids,
      v9,
      dword_1C021E644);
  }
  IPSecDeRefItomIf(v11, &v14);
}
