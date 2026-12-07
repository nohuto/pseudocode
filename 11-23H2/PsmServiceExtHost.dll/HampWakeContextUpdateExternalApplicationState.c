/*
 * XREFs of ?HampWakeContextUpdateExternalApplicationState@@YAXPEAU_CEM_RC_OBJECT@@W4_HAM_APPLICATION_EXECUTION_STATE@@@Z
 * Callers:
 *     ?HampHostChangeApplicationExecutionState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_APPLICATION_EXECUTION_STATE@@K@Z
 *     ?HampHostNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@KPEAK@Z
 *     ?RmpEnforcementOptimizeHost@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 * Callees:
 *     ?HampWakeContextQueueWorker@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     CempLockTrackerMarkReleased
 */

void __fastcall HampWakeContextUpdateExternalApplicationState(__int64 a1, char a2)
{
  DWORD v2; // edi
  _QWORD *Value; // rbx
  char v6; // si
  __int64 v7; // rdx

  v2 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v2) & 0xFFFFFFFFFFFFF800uLL) != 0 )
    {
      __int2c();
    }
    *Value |= 0x800uLL;
    ++Value[12];
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 40));
  *(_DWORD *)(a1 + 48) = GetCurrentThreadId();
  v6 = *(_BYTE *)(a1 + 184) ^ (16 * a2);
  *(_BYTE *)(a1 + 185) |= 0x10u;
  *(_BYTE *)(a1 + 184) ^= v6 & 0x70;
  HampWakeContextQueueWorker((struct _HAM_HOST_WAKE_CONTEXT *)a1);
  CempLockTrackerMarkReleased(HampLockTrackerId, v7, 0xBu);
  *(_DWORD *)(a1 + 48) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 40));
}
