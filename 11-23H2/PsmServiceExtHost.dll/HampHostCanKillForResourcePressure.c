/*
 * XREFs of ?HampHostCanKillForResourcePressure@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 * Callers:
 *     ?RmpActivityHostIsRevocable@@YAKPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpPolicyPopulateFastCommitUse@@YAXPEAU_RM_SYSTEM_MEMORY_METRICS@@PEAU_RM_POLICY_WORK_BUFFER@@@Z
 * Callees:
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostGetNextActivity@@YAPEAU_HAM_ACTIVITY@@PEAU1@@Z
 *     ?RmHamHostGetCurrentState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAT_RM_OPTIMIZATION_STATE@@1@Z
 *     CempLockTrackerMarkReleased
 */

__int64 __fastcall HampHostCanKillForResourcePressure(_RTL_SRWLOCK *a1, char a2)
{
  __int64 v4; // rdx
  struct _HAM_ACTIVITY *FirstActivity; // rax
  unsigned int v6; // ebx
  char v8; // [rsp+30h] [rbp+8h] BYREF
  char v9; // [rsp+40h] [rbp+18h] BYREF

  HampHostAcquireLockSharedEx(a1, 0LL);
  if ( ((__int64)a1[83].Ptr & 0x2000000000000LL) != 0 )
  {
    FirstActivity = HampHostGetFirstActivity((struct _RM_HAM_ACTIVITY_HOST *)a1);
    v6 = 0;
    while ( FirstActivity )
    {
      if ( (*((_DWORD *)FirstActivity + 28) & 0x200) != 0 )
      {
        goto LABEL_8;
      }
      FirstActivity = HampHostGetNextActivity(FirstActivity);
    }
    if ( (a2 & 1) == 0
      || (RmHamHostGetCurrentState(
            (struct _RM_HAM_ACTIVITY_HOST *)a1,
            (union _RM_OPTIMIZATION_STATE *)&v8,
            (union _RM_OPTIMIZATION_STATE *)&v9),
          v8 < 0)
      && v9 >= 0 )
    {
      v6 = 1;
    }
  }
  else
  {
    v6 = 0;
  }
LABEL_8:
  CempLockTrackerMarkReleased(HampLockTrackerId, v4, 1u);
  RtlReleaseSRWLockShared(a1);
  return v6;
}
