/*
 * XREFs of HUBMUX_ReEnableInterruptTransfer
 * Callers:
 *     HUBPSM20_EnablingInterruptsAndGettingPortEvent
 *     HUBPSM20_IssuingHubResetOnControlTransferFailureInSuspended
 *     HUBPSM20_QueueingEnableInterruptTransferOnResume
 *     HUBPSM20_QueueingResumeToDSMFromSuspended
 *     HUBPSM20_ReEnablingInterruptsOnErrorInSuspended
 *     HUBPSM30_EnablingInterruptsAndGettingPortEvent
 * Callees:
 *     HUBSM_AddEvent
 */

__int64 __fastcall HUBMUX_ReEnableInterruptTransfer(volatile signed __int32 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)a1;
  _InterlockedAnd(a1 + 66, 0xFFFFFFFE);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 2328), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    return HUBSM_AddEvent(v1 + 1264, 2046);
  }
  return result;
}
