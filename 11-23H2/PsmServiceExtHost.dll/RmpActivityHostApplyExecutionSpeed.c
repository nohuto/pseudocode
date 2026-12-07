/*
 * XREFs of ?RmpActivityHostApplyExecutionSpeed@@YAJPEAU_RM_ACTIVITY_HOST@@PEAU_RM_ENFORCEMENT_SETTINGS@@@Z
 * Callers:
 *     ?RmpActivityHostApplyEnforcementSettings@@YAJPEAU_RM_ACTIVITY_HOST@@PEAU_RM_ENFORCEMENT_SETTINGS@@K@Z
 * Callees:
 *     ?RmHamHostActOnProcesses@@YAJPEAU_RM_ACTIVITY_HOST@@KKP6AJ0PEAXK1@Z1@Z
 *     ?RmpSystemApplyPsmPriorityToHost@@YAJPEAU_RM_ACTIVITY_HOST@@W4_PSM_APPLICATION_PRIORITY@@@Z
 */

__int64 __fastcall RmpActivityHostApplyExecutionSpeed(
        struct _RM_ACTIVITY_HOST *a1,
        struct _RM_ENFORCEMENT_SETTINGS *a2)
{
  int v2; // ebx
  int v4; // esi
  BOOL v6; // edx
  __int64 result; // rax
  unsigned __int8 v8; // al
  _BYTE *v9; // rbx
  char v10; // cl
  DWORD v11; // r14d
  _QWORD *Value; // rsi
  DWORD CurrentThreadId; // eax
  DWORD v14; // ecx
  __int64 *v15; // rax
  __int64 v16; // rdx

  v2 = *((_DWORD *)a2 + 6);
  v4 = *((_DWORD *)a1 + 304);
  v6 = v2 < 1;
  if ( v4 < 1 == v6 || (result = RmpSystemApplyPsmPriorityToHost((__int64)a1, v6), (int)result >= 0) )
  {
    v8 = v2 >= 2 && (*((_BYTE *)a2 + 28) & 2) != 0;
    v9 = (char *)a1 + 1220;
    v10 = v4 >= 2 && (*v9 & 2) != 0;
    if ( v8 != v10 )
    {
      RmHamHostActOnProcesses(a1, 0x2000, 1, RmpEnforcementApplyForegroundBoost, (void *)v8);
    }
    v11 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      Value = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v11) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        __int2c();
      }
      *Value |= 2uLL;
      ++Value[2];
    }
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a1 + 8);
    CurrentThreadId = GetCurrentThreadId();
    v14 = HampLockTrackerId;
    *((_DWORD *)a1 + 18) = CurrentThreadId;
    *((_DWORD *)a1 + 304) = *((_DWORD *)a2 + 6);
    *v9 ^= (*v9 ^ *((_BYTE *)a2 + 28)) & 2;
    if ( v14 != -1 )
    {
      v15 = (__int64 *)TlsGetValue(v14);
      v16 = *v15;
      if ( (*v15 & 2) == 0 )
      {
        __int2c();
      }
      if ( v15[2]-- == 1 )
      {
        *v15 = v16 & 0xFFFFFFFFFFFFFFFDuLL;
      }
    }
    *((_DWORD *)a1 + 18) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1 + 8);
    return 0LL;
  }
  return result;
}
