/*
 * XREFs of PopUpdatePdcSystemIdleState
 * Callers:
 *     PopExecuteSystemIdleAction
 * Callees:
 *     _guard_dispatch_icall
 *     KeCancelTimer2
 *     PopAcquirePowerRequestPushLock
 *     PopPowerRequestHandleExecutionEnablementUpdate
 *     PopPowerRequestSetExecutionRequiredTimeoutTimer
 *     PopReleaseRwLock
 */

__int64 __fastcall PopUpdatePdcSystemIdleState(char a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx

  PopAcquirePowerRequestPushLock(1);
  v2 = 0;
  if ( byte_140C3DAB4 && byte_140C3F693 != a1 )
  {
    byte_140C3F693 = a1;
    if ( a1 )
    {
      qword_140C3F698 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      PopPowerRequestSetExecutionRequiredTimeoutTimer();
    }
    else
    {
      qword_140C3F698 = 0LL;
      KeCancelTimer2((__int64)&PopPowerRequestExecutionRequiredTimeoutTimer, 0LL);
    }
    PopPowerRequestHandleExecutionEnablementUpdate();
  }
  PopReleaseRwLock(&PopPowerRequestLock);
  if ( qword_140C6B010 )
  {
    LOBYTE(v3) = a1;
    return (unsigned int)qword_140C6B010(v3);
  }
  return v2;
}
