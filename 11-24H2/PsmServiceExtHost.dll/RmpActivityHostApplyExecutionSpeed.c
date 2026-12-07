/*
 * XREFs of ?RmpActivityHostApplyExecutionSpeed@@YAJPEAU_RM_ACTIVITY_HOST@@PEAU_RM_ENFORCEMENT_SETTINGS@@@Z
 * Callers:
 *     ?RmpActivityHostApplyEnforcementSettings@@YAJPEAU_RM_ACTIVITY_HOST@@PEAU_RM_ENFORCEMENT_SETTINGS@@K@Z
 * Callees:
 *     ?RmHamHostActOnProcesses@@YAJPEAU_RM_ACTIVITY_HOST@@KKP6AJ0PEAXK1@Z1@Z
 *     ?RmpSystemApplyPsmPriorityToHost@@YAJPEAU_RM_ACTIVITY_HOST@@W4_PSM_APPLICATION_PRIORITY@@@Z
 *     CempLockAcquireExclusive
 */

__int64 __fastcall RmpActivityHostApplyExecutionSpeed(
        struct _RM_ACTIVITY_HOST *a1,
        struct _RM_ENFORCEMENT_SETTINGS *a2)
{
  int v2; // edi
  int v4; // esi
  BOOL v6; // edx
  unsigned __int8 v7; // al
  char v8; // cl
  DWORD v9; // ebp
  _QWORD *Value; // rdi
  __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 result; // rax

  v2 = *((_DWORD *)a2 + 6);
  v4 = *((_DWORD *)a1 + 304);
  v6 = v2 < 1;
  if ( v4 < 1 == v6 || (result = RmpSystemApplyPsmPriorityToHost((__int64)a1, v6), (int)result >= 0) )
  {
    v7 = v2 >= 2 && (*((_BYTE *)a2 + 28) & 2) != 0;
    v8 = v4 >= 2 && (*((_BYTE *)a1 + 1220) & 2) != 0;
    if ( v7 != v8 )
    {
      RmHamHostActOnProcesses(a1, 0x2000, 1, RmpEnforcementApplyForegroundBoost, (void *)v7);
    }
    v9 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      Value = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v9) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *Value |= 2uLL;
      ++Value[2];
    }
    CempLockAcquireExclusive((__int64)a1 + 64);
    *((_DWORD *)a1 + 304) = *((_DWORD *)a2 + 6);
    *((_BYTE *)a1 + 1220) ^= (*((_BYTE *)a2 + 28) ^ *((_BYTE *)a1 + 1220)) & 2;
    if ( HampLockTrackerId != -1 )
    {
      v11 = (__int64 *)TlsGetValue(HampLockTrackerId);
      v12 = *v11;
      if ( (*v11 & 2) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      if ( v11[2]-- == 1 )
      {
        *v11 = v12 & 0xFFFFFFFFFFFFFFFDuLL;
      }
    }
    *((_DWORD *)a1 + 18) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1 + 8);
    return 0LL;
  }
  return result;
}
