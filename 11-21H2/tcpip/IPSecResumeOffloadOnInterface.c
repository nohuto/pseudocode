/*
 * XREFs of IPSecResumeOffloadOnInterface @ 0x1C0094900
 * Callers:
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C0094880 (IPSecNlClientTaskOffloadChangeIndication.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecDeRefItomIf @ 0x1C00949B8 (IPSecDeRefItomIf.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C0094C5C (IPSecSearchItomInterfaceOnLuid.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 */

__int64 __fastcall IPSecResumeOffloadOnInterface(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  __int16 v9; // [rsp+58h] [rbp+18h] BYREF
  char v10; // [rsp+5Ah] [rbp+1Ah]
  __int64 v11; // [rsp+60h] [rbp+20h] BYREF

  v9 = 0;
  v10 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireFastWriteLock(&gItomIfdbLock, &v9);
  v2 = IPSecSearchItomInterfaceOnLuid(a1);
  v11 = v2;
  v4 = v2;
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 24));
    ++gIPSecIfdbEpoch;
    WfpReleaseFastWriteLock(&gItomIfdbLock, &v9);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 16), &LockHandle);
    v5 = v11;
    *(_DWORD *)(v11 + 108) = gIPSecIfdbEpoch;
    *(_DWORD *)(v5 + 112) = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return IPSecDeRefItomIf(v6, &v11);
  }
  else
  {
    WfpReportSysErrorAsNtStatus(v3, (int)"IPSecResumeOffloadOnInterface", -1073741823);
    return WfpReleaseFastWriteLock(&gItomIfdbLock, &v9);
  }
}
