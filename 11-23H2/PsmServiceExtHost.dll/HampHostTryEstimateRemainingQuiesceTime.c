/*
 * XREFs of ?HampHostTryEstimateRemainingQuiesceTime@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HamSrvTryEstimateRemainingQuiesceTime@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAK@Z
 * Callees:
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     CempLockTrackerMarkReleased
 */

__int64 __fastcall HampHostTryEstimateRemainingQuiesceTime(PRTL_SRWLOCK SRWLock)
{
  __int64 v2; // rdx
  unsigned int v3; // ebx
  LARGE_INTEGER InterruptTime; // [rsp+30h] [rbp+8h] BYREF

  HampHostAcquireLockSharedEx(SRWLock, 0LL);
  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  v2 = (unsigned int)(InterruptTime.QuadPart / 0x2710uLL) - HIDWORD(SRWLock[85].Ptr);
  v3 = 0;
  if ( (unsigned int)v2 <= LODWORD(SRWLock[86].Ptr) )
  {
    v3 = LODWORD(SRWLock[86].Ptr) - v2;
  }
  CempLockTrackerMarkReleased(HampLockTrackerId, v2, 1u);
  RtlReleaseSRWLockShared(SRWLock);
  return v3;
}
