/*
 * XREFs of NtInitiatePowerAction
 * Callers:
 *     IopWarmEjectDevice
 *     PopCheckPowerSourceAfterRtcWakeTimerWorker
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopDiagTracePolicyInitiatePowerActionApiCall
 *     PopExecutePowerAction
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopThermalEventTransitionEnableDeepSleep
 *     PsIsCurrentThreadInServerSilo
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtInitiatePowerAction(
        POWER_ACTION SystemAction,
        SYSTEM_POWER_STATE LightestSystemState,
        ULONG Flags,
        BOOLEAN Asynchronous)
{
  struct _KTHREAD *CurrentThread; // rax
  int Lock; // edi
  _KEVENT *v6; // rbx
  char PreviousMode; // r12
  _KEVENT *Pool2; // rax
  char *p_WaitListHead; // rsi
  struct _LIST_ENTRY *v15; // rcx
  struct _LIST_ENTRY *Blink; // rax
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp-30h] BYREF
  int v18[4]; // [rsp+38h] [rbp-28h] BYREF
  int v19; // [rsp+48h] [rbp-18h] BYREF
  int v20; // [rsp+4Ch] [rbp-14h]
  __int128 v21; // [rsp+50h] [rbp-10h]

  CurrentThread = KeGetCurrentThread();
  Lock = 0;
  v6 = 0LL;
  Timeout.QuadPart = -1500000000LL;
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    if ( SystemAction == PowerActionWarmEject )
    {
      return STATUS_INVALID_PARAMETER;
    }
    if ( !SeSinglePrivilegeCheck(SeShutdownPrivilege, CurrentThread->PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  if ( LightestSystemState > PowerSystemMaximum
    || SystemAction > PowerActionWarmEject
    || (Flags & 0x10000000) != 0
    || SystemAction == PowerActionSleep && LightestSystemState >= PowerSystemHibernate
    || (Flags & 0xCFFFFC0) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (unsigned int)(SystemAction - 4) > 2 && PsIsCurrentThreadInServerSilo() )
  {
    return STATUS_NOT_SUPPORTED;
  }
  v18[2] = 0;
  v18[0] = SystemAction;
  v18[1] = Flags;
  v20 = 128;
  v21 = 0LL;
  if ( !PreviousMode && SystemAction == PowerActionShutdownOff && (Flags & 0x3000000) != 0 )
  {
    v19 = 15;
  }
  else
  {
    v19 = 4;
    PopDiagTracePolicyInitiatePowerActionApiCall(SystemAction, LightestSystemState);
  }
  if ( !Asynchronous )
  {
    Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'WcAP');
    v6 = Pool2;
    if ( !Pool2 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    Pool2[1].Header.LockNV = 0;
    *(_QWORD *)&Pool2[2].Header.Lock = &v19;
    KeInitializeEvent(Pool2, NotificationEvent, 0);
    v20 |= 0x20u;
    *(_QWORD *)&v21 = v6;
  }
  if ( (unsigned int)(SystemAction - 4) <= 2 && (BYTE8(PopBsdPowerTransition) & 8) == 0 )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
    BYTE8(PopBsdPowerTransition) |= 8u;
    LOBYTE(PopBsdPowerTransitionExtension) = dword_140C3D114;
    PopBsdHandleRequest(11);
    PopReleaseRwLock(&PopBsdUpdateLock);
  }
  PopAcquirePolicyLock();
  PopExecutePowerAction((__int64)&v19, 0, v18, LightestSystemState, 1u);
  PopReleasePolicyLock();
  PopThermalEventTransitionEnableDeepSleep(SystemAction);
  if ( v6 )
  {
    p_WaitListHead = (char *)&v6[1].Header.WaitListHead;
    if ( !v6[1].Header.WaitListHead.Flink )
    {
      goto LABEL_34;
    }
    Lock = KeWaitForSingleObject(v6, Suspended, 0, 1u, &Timeout);
    if ( Lock == 258 && (byte_140C3D101 & 3) != 0 )
    {
      Lock = KeWaitForSingleObject(v6, Suspended, 0, 1u, 0LL);
    }
    PopAcquirePolicyLock();
    v15 = *(struct _LIST_ENTRY **)p_WaitListHead;
    if ( *(char **)(*(_QWORD *)p_WaitListHead + 8LL) != p_WaitListHead
      || (Blink = v6[1].Header.WaitListHead.Blink, (char *)Blink->Flink != p_WaitListHead) )
    {
      __fastfail(3u);
    }
    Blink->Flink = v15;
    v15->Blink = Blink;
    PopReleasePolicyLock();
    if ( Lock >= 0 )
    {
LABEL_34:
      Lock = v6[1].Header.Lock;
      if ( Lock >= 0 )
      {
        Lock = 0;
      }
    }
    ExFreePoolWithTag(v6, 0);
  }
  return Lock;
}
