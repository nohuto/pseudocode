/*
 * XREFs of ?HampHostQuiesceTimerCallback@@YAXPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     memset_0
 */

void __fastcall HampHostQuiesceTimerCallback(void *a1, void *a2)
{
  _BYTE v3[144]; // [rsp+20h] [rbp-A8h] BYREF

  memset_0(v3, 0, 0x88uLL);
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v3);
  HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)a2, 0);
  if ( (*((_DWORD *)a2 + 166) & 0xE0000000) == 0xA0000000LL )
  {
    HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)a2);
  }
  else
  {
    HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)a2);
    RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)a2 + 87);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
}
