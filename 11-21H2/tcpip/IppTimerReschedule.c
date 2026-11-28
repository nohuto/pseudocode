/*
 * XREFs of IppTimerReschedule @ 0x1C006B7BC
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C000648C (IppCommitSetAllRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C0037010 (IppFindNextHopAtDpc.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0068E40 (IppTimerUpdateNextExpirationTick.c)
 *     IppTimeout @ 0x1C006AC60 (IppTimeout.c)
 *     IppTimerPowerStateChangeHandler @ 0x1C0093DD8 (IppTimerPowerStateChangeHandler.c)
 * Callees:
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C013BFC0 (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 */

char __fastcall IppTimerReschedule(int a1, char a2, int a3)
{
  char v3; // bp
  __int64 v4; // rbx
  char v5; // di
  __int64 v7; // rbx
  __int64 v8; // rax
  char result; // al
  int LockArray_high; // ecx

  v3 = IppTimerNextExpirationInterruptTime;
  LOBYTE(v4) = 0;
  v5 = a1;
  if ( IppTimerNextExpirationTick )
  {
    IppTimerStopped = 0;
    if ( IppTimerNextExpirationTick - a1 <= 0 )
      v7 = 1LL;
    else
      v7 = 5000000LL * (unsigned int)IppTimerNextExpirationTick - MEMORY[0xFFFFF78000000008];
    v8 = v7 + MEMORY[0xFFFFF78000000008];
    v4 = -v7;
    IppTimerNextExpirationInterruptTime = v8;
    if ( v4 > 0 )
      v4 = -1LL;
    IppTimerLastSetDueTime = v4;
    IppTimerLastSetUnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    KeSetTimerEx(&IppTimer, (LARGE_INTEGER)v4, 0, &IppTimeoutDpc);
  }
  else if ( !IppTimerStopped )
  {
    IppTimerStopped = 1;
    KeCancelTimer(&IppTimer);
  }
  result = byte_1C0219086;
  if ( byte_1C0219086 < 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    return McTemplateK0qqqqqxxiq_EtwWriteTransfer(
             LockArray_high,
             a2,
             a3,
             0,
             LockArray_high,
             0,
             v5,
             IppTimerNextExpirationTick,
             v3,
             IppTimerNextExpirationInterruptTime,
             v4,
             a2);
  }
  return result;
}
