/*
 * XREFs of IppTimerReschedule
 * Callers:
 *     IppFindNextHopAtDpc
 *     IppNeighborSetTimeout
 *     IppTimeout
 *     IppTimerPowerStateChangeHandler
 *     IppTimerUpdateNextExpirationTick
 * Callees:
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer
 */

char __fastcall IppTimerReschedule(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bp
  __int64 v4; // rbx
  char v5; // di
  char v6; // si
  __int64 v7; // rbx
  __int64 v8; // rax
  char result; // al

  v3 = IppTimerNextExpirationInterruptTime;
  LOBYTE(v4) = 0;
  v5 = a1;
  v6 = a2;
  if ( IppTimerNextExpirationTick )
  {
    IppTimerStopped = 0;
    if ( IppTimerNextExpirationTick - (int)a1 <= 0 )
    {
      v7 = 1LL;
    }
    else
    {
      v7 = 5000000LL * (unsigned int)IppTimerNextExpirationTick - *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v8 = v7 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v4 = -v7;
    IppTimerNextExpirationInterruptTime = v8;
    if ( v4 > 0 )
    {
      v4 = -1LL;
    }
    IppTimerLastSetDueTime = v4;
    IppTimerLastSetUnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    KeSetTimerEx(&IppTimer, (LARGE_INTEGER)v4, 0, &IppTimeoutDpc);
  }
  else if ( !IppTimerStopped )
  {
    IppTimerStopped = 1;
    KeCancelTimer(&IppTimer);
  }
  result = unk_1C0222706;
  if ( unk_1C0222706 < 0 )
  {
    LODWORD(a1) = HIDWORD(KeGetPcr()[1].LockArray);
    return McTemplateK0qqqqqxxiq_EtwWriteTransfer(
             a1,
             a2,
             a3,
             0,
             a1,
             0,
             v5,
             IppTimerNextExpirationTick,
             v3,
             IppTimerNextExpirationInterruptTime,
             v4,
             v6);
  }
  return result;
}
