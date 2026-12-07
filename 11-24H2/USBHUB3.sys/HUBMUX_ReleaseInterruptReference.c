/*
 * XREFs of HUBMUX_ReleaseInterruptReference
 * Callers:
 *     HUBPSM20_DetachingDeviceFromPortOnDisconnectWithTimer
 *     HUBPSM20_DetachingDeviceFromPortOnOverCurrentClearWithTimer
 *     HUBPSM20_IssuingResumedToDeviceSM
 *     HUBPSM20_QueueingPortResumeTimedOut
 *     HUBPSM20_ReleasingInterruptReferenceAndIssuingPortResetTimedOutToDSM
 *     HUBPSM20_ReleasingInterruptReferenceAndStoppingTimer
 *     HUBPSM20_ReleasingInterruptReferenceOnResetTransferFailure
 *     HUBPSM20_ReleasingInterruptReferenceOnSuccessfulReset
 *     HUBPSM30_CancellingResetOnSurpriseRemove
 *     HUBPSM30_IssuingHubResetOnTimedOut
 *     HUBPSM30_QueueingPortResumeTimedOut
 *     HUBPSM30_ReleasingInterruptReferenceOnResetTransferFailure
 *     HUBPSM30_ReleasingInterruptReferenceOnTransferFailureInResuming
 * Callees:
 *     HUBMISC_DbgBreak
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_
 */

void __fastcall HUBMUX_ReleaseInterruptReference(volatile signed __int32 *a1)
{
  __int64 v1; // rbx
  char v3; // si
  KSPIN_LOCK *v4; // rbp
  KIRQL v5; // r14
  int v6; // eax

  v1 = *(_QWORD *)a1;
  v3 = 0;
  v4 = (KSPIN_LOCK *)(*(_QWORD *)a1 + 2336LL);
  v5 = KeAcquireSpinLockRaiseToDpc(v4);
  if ( (a1[66] & 2) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*((PVOID *)a1 + 179), 2u, 4u, 0x10u, &WPP_f6bc06825974302b29b4735b6d0d1d51_Traceguids);
    }
    HUBMISC_DbgBreak("Port is releasing interrupt reference when it is not holding it");
  }
  _InterlockedAnd(a1 + 66, 0xFFFFFFFD);
  v6 = *(_DWORD *)(v1 + 2356);
  if ( v6 )
  {
    *(_DWORD *)(v1 + 2356) = v6 - 1;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*((PVOID *)a1 + 179), 2u, 4u, 0x11u, &WPP_f6bc06825974302b29b4735b6d0d1d51_Traceguids);
    }
    HUBMISC_DbgBreak("Hub interrupt reference is being released too many times");
  }
  if ( !*(_DWORD *)(v1 + 2356) && (*(_DWORD *)(v1 + 2368) & 1) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v1 + 2368), 0xFFFFFFFE);
    v3 = 1;
  }
  KeReleaseSpinLock(v4, v5);
  if ( v3 )
  {
    HUBSM_AddEvent(v1 + 1280, 2050);
  }
}
