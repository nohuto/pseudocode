/*
 * XREFs of IPSecNlClientTaskOffloadDeleteInterface @ 0x1C0093520
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecDeRefItomIf @ 0x1C00949B8 (IPSecDeRefItomIf.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C0094C5C (IPSecSearchItomInterfaceOnLuid.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C0094D98 (IPSecSetOffloadInterfaceParams.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x1C02631CC (IPsecDeleteAllSasOffloadedOnInterface.c)
 */

__int64 __fastcall IPSecNlClientTaskOffloadDeleteInterface(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  unsigned int v10; // edi
  int v11; // ecx
  PDEVICE_OBJECT v12; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  __int16 v14; // [rsp+80h] [rbp+10h] BYREF
  char v15; // [rsp+82h] [rbp+12h]
  __int64 v16; // [rsp+88h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v14 = 0;
  v15 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireFastWriteLock(&gItomIfdbLock, &v14);
  v3 = IPSecSearchItomInterfaceOnLuid(v1 + 16);
  v16 = v3;
  v5 = v3;
  if ( !v3 )
  {
    WfpReportSysErrorAsNtStatus(v4, (int)"IPSecNlClientTaskOffloadDeleteInterface", -1073741275);
    return WfpReleaseFastWriteLock(&gItomIfdbLock, &v14);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 16), &LockHandle);
  if ( (*(_DWORD *)(v5 + 196))-- != 1 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return WfpReleaseFastWriteLock(&gItomIfdbLock, &v14);
  }
  if ( *(_QWORD *)(v5 + 32) != v5 + 32 )
    IPsecDeleteAllSasOffloadedOnInterface(v5);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v8 = *(_QWORD *)v5;
  if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 || (v9 = *(_QWORD **)(v5 + 8), *v9 != v5) )
    __fastfail(3u);
  *v9 = v8;
  *(_QWORD *)(v8 + 8) = v9;
  WfpReleaseFastWriteLock(&gItomIfdbLock, &v14);
  v10 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  IPSecSetOffloadInterfaceParams(v11, 2, 0, 0, 0, 0, 0, 0LL, v5);
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      11LL,
      &WPP_1feba27a98613f47d9152b85286f1b23_Traceguids,
      v10,
      dword_1C0214F24);
  }
  return IPSecDeRefItomIf(v12, &v16);
}
