/*
 * XREFs of ?HampActWaitForNoChangeInProgress@@YAXPEAU_HAM_ACTIVITY@@@Z
 * Callers:
 *     ?HampHostAmbientStateChanged@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_SYSTEM_STATE_TRACKER_SYSTEM_STATE@@W4_HAM_ACTIVITY_STOP_REQUEST_REASON@@@Z
 * Callees:
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     CempLockTrackerMarkReleased
 */

void __fastcall HampActWaitForNoChangeInProgress(_RTL_SRWLOCK **a1)
{
  __int64 v2; // rdx
  int *v3; // rsi
  _RTL_SRWLOCK *v4; // rbx
  int CompareAddress; // [rsp+30h] [rbp+8h] BYREF

  HampHostAcquireLockSharedEx(a1[10], 0LL);
  v3 = (int *)(a1 + 69);
  while ( 1 )
  {
    v4 = a1[10];
    if ( (*v3 & 1) == 0 )
    {
      break;
    }
    CompareAddress = *v3;
    CempLockTrackerMarkReleased(HampLockTrackerId, v2, 1u);
    RtlReleaseSRWLockShared(v4);
    RtlWaitOnAddress(a1 + 69, &CompareAddress, 4uLL, 0LL);
    HampHostAcquireLockSharedEx(a1[10], 0LL);
  }
  CempLockTrackerMarkReleased(HampLockTrackerId, v2, 1u);
  RtlReleaseSRWLockShared(v4);
}
