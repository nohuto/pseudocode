/*
 * XREFs of PsSuspendThread
 * Callers:
 *     DbgkpPostFakeThreadMessages
 *     DbgkQueueUserExceptionReport
 *     NtChangeThreadState
 *     NtSuspendThread
 *     PsSuspendProcess
 * Callees:
 *     EtwTiLogSuspendResumeThread
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegionThread
 *     KeSuspendThread
 */

__int64 __fastcall PsSuspendThread(__int64 a1, _DWORD *a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  _EX_RUNDOWN_REF *v5; // r15
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-38h]

  v8 = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (_EX_RUNDOWN_REF *)(a1 + 1352);
  if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1352)) )
  {
    if ( (*(_DWORD *)(a1 + 1376) & 1) != 0 )
    {
      v6 = -1073741749;
    }
    else
    {
      v8 = KeSuspendThread((struct _KTHREAD *)a1);
      v6 = 0;
    }
    ExReleaseRundownProtection_0(v5);
  }
  else
  {
    v6 = -1073741749;
  }
  if ( a2 )
  {
    *a2 = v8;
    if ( !v8 && (*(_DWORD *)(*(_QWORD *)(a1 + 544) + 2172LL) & 0x100000) != 0 )
    {
      EtwTiLogSuspendResumeThread(v6, CurrentThread, a1, 1);
    }
  }
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return v6;
}
