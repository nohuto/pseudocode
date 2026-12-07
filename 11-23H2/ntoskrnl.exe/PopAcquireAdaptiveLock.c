/*
 * XREFs of PopAcquireAdaptiveLock
 * Callers:
 *     NtSetThreadExecutionState
 *     PopActiveLockScreenPowerRequest
 *     PopAdaptiveGetSystemInitiatedRebootTargetState
 *     PopAdaptivePowerSettingCallback
 *     PopAdaptiveSetSystemInitiatedRebootTargetStateOverride
 *     PopAdaptiveWnfCallback
 *     PopIsLockConsoleTimeoutActive
 *     PopPowerInformationInternal
 *     PopSessionConnectionChange
 *     PopSessionWinlogonNotification
 *     PopSetDisplayStatus
 *     PopSystemIdleEventHandler
 *     PopUpdateSystemIdleContext
 *     PopUserPresentOverride
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceExclusiveLite
 *     KeDelayExecutionThread
 *     PoBlockConsoleSwitch
 */

struct _KTHREAD *__fastcall PopAcquireAdaptiveLock(char a1)
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *result; // rax
  ULONG v4; // edi
  LARGE_INTEGER Interval; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]

  v7 = 0LL;
  v6 = 0LL;
  if ( !a1 )
  {
    v4 = PoBlockConsoleSwitch(&v6);
    Interval.QuadPart = -100000LL;
    while ( v4 != dword_140C39DD8 )
    {
      KeDelayExecutionThread(0, 0, &Interval);
    }
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PopAdpmLock, 1u);
  result = KeGetCurrentThread();
  PopAdpmLockThread = (__int64)result;
  PopAdaptiveContext = a1 == 0;
  return result;
}
