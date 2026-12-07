/*
 * XREFs of PnpWatchdogTimerPause
 * Callers:
 *     PiUEventNotifyUserMode
 *     PnpCallAddDevice
 *     PnpCallDriverEntry
 *     PnpDelayedRemoveWorker
 *     PnpDisableAndFreeEventWatchdog
 *     PnpDisableWatchdog
 * Callees:
 *     WdtpCancelTimer
 */

NTSTATUS __fastcall PnpWatchdogTimerPause(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int64 v3; // rsi
  NTSTATUS result; // eax
  int v5; // ecx

  v1 = *(_QWORD *)(a1 + 120);
  if ( v1 )
  {
    if ( !*(_BYTE *)(a1 + 140) )
    {
      v3 = *(unsigned int *)(a1 + 128);
      result = WdtpCancelTimer(a1, 0);
      if ( *(int *)(a1 + 136) < 2 )
      {
        *(_BYTE *)(a1 + 140) = 1;
        result = 948328779 * (SharedUserData.InterruptTime.LowPart - v1);
        v5 = v3;
        if ( v3 >= (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v1) / 0x2710uLL )
        {
          v5 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v1) / 0x2710uLL;
        }
        *(_DWORD *)(a1 + 132) = v3 - v5;
      }
    }
  }
  return result;
}
