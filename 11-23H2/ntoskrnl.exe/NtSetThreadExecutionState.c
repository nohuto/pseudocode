/*
 * XREFs of NtSetThreadExecutionState
 * Callers:
 *     <none>
 * Callees:
 *     MmGetSessionIdEx
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 *     PoEnergyContextUpdateComponentPower
 *     PopAcquireAdaptiveLock
 *     PopAcquirePolicyLock
 *     PopApplyLegacyPowerRequestFlags
 *     PopDiagTraceSetThreadExecutionState
 *     PopGetLegacyPowerRequestFlags
 *     PopNotifyConsoleUserPresent
 *     PopPowerRequestCreateCommon
 *     PopReleaseAdaptiveLock
 *     PopReleasePolicyLock
 *     PopSystemRequiredSet
 *     SessionIsInteractive
 */

NTSTATUS NtSetThreadExecutionState(EXECUTION_STATE NewFlags, EXECUTION_STATE *PreviousFlags)
{
  char PreviousMode; // dl
  struct _KTHREAD *CurrentThread; // r15
  __int64 v6; // rcx
  struct _LIST_ENTRY *Blink; // rbx
  NTSTATUS v8; // ebx
  _QWORD *v9; // rsi
  char LegacyPowerRequestFlags; // al
  bool v12; // bl
  bool v13; // di
  unsigned int SessionId; // eax
  struct _LIST_ENTRY *v15; // [rsp+30h] [rbp-38h] BYREF
  EXECUTION_STATE v16; // [rsp+80h] [rbp+18h] BYREF
  PVOID P; // [rsp+88h] [rbp+20h] BYREF

  v16 = 0;
  P = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !PreviousMode )
  {
    return STATUS_NOT_SUPPORTED;
  }
  CurrentThread = KeGetCurrentThread();
  if ( (NewFlags & 0x7FFFFFBC) != 0 || (NewFlags & 0x40) != 0 && (NewFlags & 0x80000000) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)PreviousFlags < 0x7FFFFFFF0000LL )
  {
    v6 = (__int64)PreviousFlags;
  }
  *(_DWORD *)v6 = *(_DWORD *)v6;
  Blink = CurrentThread[1].ApcState.ApcListHead[1].Blink;
  v15 = Blink;
  if ( Blink || (NewFlags & 0x80000000) == 0 )
  {
    goto LABEL_11;
  }
  v8 = PoCaptureReasonContext(0LL, PreviousMode, 0LL, 1, 0LL, (__int64 *)&P);
  if ( v8 < 0 )
  {
    return v8;
  }
  v9 = P;
  v8 = PopPowerRequestCreateCommon(P, 0, &v15);
  if ( v8 >= 0 )
  {
    Blink = v15;
    CurrentThread[1].ApcState.ApcListHead[1].Blink = v15;
LABEL_11:
    LegacyPowerRequestFlags = PopGetLegacyPowerRequestFlags(Blink, NewFlags, (int *)&v16);
    *PreviousFlags = v16;
    if ( (NewFlags & 0x80000000) == 0 )
    {
      PopDiagTraceSetThreadExecutionState((__int64)CurrentThread, NewFlags);
      if ( (NewFlags & 1) != 0 )
      {
        PopAcquirePolicyLock();
        PopSystemRequiredSet();
        PopReleasePolicyLock();
      }
      if ( (NewFlags & 2) != 0 )
      {
        PoEnergyContextUpdateComponentPower(&KeGetCurrentThread()->ApcState.Process->Header.Lock, 12, 3LL);
        PopAcquirePolicyLock();
        if ( !PopPlatformAoAc || PopLidOpened || PopConsoleExternalDisplayConnected )
        {
          PopAcquireAdaptiveLock(1);
          v12 = PopAdaptiveBootContext != 0;
          PopReleaseAdaptiveLock();
          v13 = v12;
        }
        else
        {
          v13 = 1;
        }
        PopReleasePolicyLock();
        SessionId = MmGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
        if ( SessionIsInteractive(SessionId) && !v13 )
        {
          PopNotifyConsoleUserPresent(1, 8u);
        }
      }
    }
    else
    {
      PopApplyLegacyPowerRequestFlags(Blink, NewFlags, LegacyPowerRequestFlags);
    }
    return 0;
  }
  if ( v9 )
  {
    PoDestroyReasonContext(v9);
  }
  return v8;
}
