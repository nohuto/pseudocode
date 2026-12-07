/*
 * XREFs of ?HampActWaitForNoChangeInProgress@@YAXPEAU_HAM_ACTIVITY@@@Z
 * Callers:
 *     ?HampHostAmbientStateChanged@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_SYSTEM_STATE_TRACKER_SYSTEM_STATE@@W4_HAM_ACTIVITY_STOP_REQUEST_REASON@@@Z
 * Callees:
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 */

void __fastcall HampActWaitForNoChangeInProgress(_RTL_SRWLOCK **a1)
{
  int *v2; // rdi
  _RTL_SRWLOCK *v3; // rcx
  int CompareAddress; // [rsp+30h] [rbp+8h] BYREF

  CompareAddress = 0;
  HampHostAcquireLockSharedEx(a1[10], 0);
  v2 = (int *)(a1 + 69);
  while ( 1 )
  {
    v3 = a1[10];
    if ( (*v2 & 1) == 0 )
    {
      break;
    }
    CompareAddress = *v2;
    HampHostReleaseLockSharedEx(v3);
    RtlWaitOnAddress(a1 + 69, &CompareAddress, 4uLL, 0LL);
    HampHostAcquireLockSharedEx(a1[10], 0);
  }
  HampHostReleaseLockSharedEx(v3);
}
