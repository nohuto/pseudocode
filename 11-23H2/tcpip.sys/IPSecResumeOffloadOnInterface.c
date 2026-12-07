/*
 * XREFs of IPSecResumeOffloadOnInterface
 * Callers:
 *     IPSecNlClientTaskOffloadChangeIndication
 * Callees:
 *     IPSecDeRefItomIf
 *     IPSecSearchItomInterfaceOnLuid
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportSysErrorAsNtStatus
 */

void __fastcall IPSecResumeOffloadOnInterface(__int64 *a1)
{
  volatile signed __int32 *v2; // rax
  __int64 v3; // rcx
  volatile signed __int32 *v4; // rbx
  __int64 v5; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  _LOCK_STATE_EX v7; // [rsp+58h] [rbp+10h] BYREF
  volatile signed __int32 *v8; // [rsp+60h] [rbp+18h] BYREF

  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v7);
  v2 = (volatile signed __int32 *)IPSecSearchItomInterfaceOnLuid(a1);
  v8 = v2;
  v4 = v2;
  if ( v2 )
  {
    _InterlockedIncrement(v2 + 6);
    ++gIPSecIfdbEpoch;
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v7);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4 + 2, &LockHandle);
    *((_DWORD *)v4 + 27) = gIPSecIfdbEpoch;
    *((_DWORD *)v4 + 28) = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IPSecDeRefItomIf(v5, (PVOID *)&v8);
  }
  else
  {
    WfpReportSysErrorAsNtStatus(v3, "IPSecResumeOffloadOnInterface", -1073741823);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v7);
  }
}
