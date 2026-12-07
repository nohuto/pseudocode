/*
 * XREFs of IPSecConfirmAndSetOffloadState
 * Callers:
 *     IPSecAttemptOffload
 * Callees:
 *     IPSecIsValidOffloadStateChange
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecConfirmAndSetOffloadState(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int v4; // ebp
  __int64 v8; // rbx
  __int64 v9; // rcx
  int v10; // r8d
  __int64 v11; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v4 = gIPSecIfdbEpoch;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = 0LL;
  if ( IPSecIsValidOffloadStateChange(0, a3) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
    if ( !*(_DWORD *)(a1 + 868) )
    {
      *(_DWORD *)(a1 + 868) = a3;
      *(_QWORD *)(a1 + 872) = *a4;
      *(_DWORD *)(a1 + 864) = v4;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return v8;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v10 = -1071513573;
  }
  else
  {
    v10 = -1073741811;
  }
  v11 = WfpReportAppErrorAsNtStatus(v9, "IPSecConfirmAndSetOffloadState", v10);
  v8 = v11;
  if ( v11 )
  {
    WfpReportErrorIPSec(v11, "IPSecConfirmAndSetOffloadState", 1428LL);
  }
  return v8;
}
