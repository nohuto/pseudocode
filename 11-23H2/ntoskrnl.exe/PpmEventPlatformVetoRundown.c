/*
 * XREFs of PpmEventPlatformVetoRundown
 * Callers:
 *     PpmEventTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PpmEventTracePreVetoAccounting
 */

void PpmEventPlatformVetoRundown()
{
  __int64 v0; // rdx
  __int64 v1; // rax
  KIRQL v2; // al
  __int64 v3; // r8
  unsigned int v4; // edx
  unsigned __int64 v5; // rbx
  __int64 v6; // rax
  _QWORD **v7; // rsi
  _QWORD *v8; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // eax
  bool v13; // zf
  int v14; // [rsp+40h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  _QWORD *v16; // [rsp+58h] [rbp-28h]
  int v17; // [rsp+60h] [rbp-20h]
  int v18; // [rsp+64h] [rbp-1Ch]
  char *v19; // [rsp+68h] [rbp-18h]
  int v20; // [rsp+70h] [rbp-10h]
  int v21; // [rsp+74h] [rbp-Ch]

  v0 = PpmPlatformStates;
  if ( PpmPlatformStates )
  {
    v14 = 0;
    if ( *(_DWORD *)PpmPlatformStates )
    {
      v1 = 0LL;
      do
      {
        UserData.Reserved = 0;
        UserData.Size = 4;
        UserData.Ptr = (ULONGLONG)&v14;
        PpmEventTracePreVetoAccounting(&PPM_ETW_PLATFORM_PRE_VETO_ACCOUNTING_RUNDOWN, &UserData, 448 * v1 + v0 + 80);
        v0 = PpmPlatformStates;
        v1 = (unsigned int)(v14 + 1);
        v14 = v1;
      }
      while ( (unsigned int)v1 < *(_DWORD *)PpmPlatformStates );
    }
    if ( PpmEtwRegistered && EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PLATFORM_IDLE_VETO_RUNDOWN) )
    {
      v2 = KeAcquireSpinLockRaiseToDpc(&PpmIdleVetoLock);
      v3 = PpmPlatformStates;
      v4 = 0;
      v14 = 0;
      v5 = v2;
      if ( *(_DWORD *)PpmPlatformStates )
      {
        v6 = 0LL;
        do
        {
          UserData.Reserved = 0;
          UserData.Ptr = (ULONGLONG)&v14;
          UserData.Size = 4;
          v7 = (_QWORD **)(448 * v6 + v3 + 88);
          v8 = *v7;
          if ( *v7 != v7 )
          {
            do
            {
              v18 = 0;
              v21 = 0;
              v16 = v8 + 2;
              v17 = 4;
              v19 = (char *)v8 + 20;
              v20 = 4;
              EtwWriteEx(PpmEtwHandle, &PPM_ETW_PLATFORM_IDLE_VETO_RUNDOWN, 0LL, 0, 0LL, 0LL, 3u, &UserData);
              v8 = (_QWORD *)*v8;
            }
            while ( v8 != v7 );
            v4 = v14;
          }
          v3 = PpmPlatformStates;
          v14 = ++v4;
          v6 = v4;
        }
        while ( v4 < *(_DWORD *)PpmPlatformStates );
      }
      KxReleaseSpinLock((volatile signed __int64 *)&PpmIdleVetoLock);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v5 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v12 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
          v13 = (v12 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v12;
          if ( v13 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v5);
    }
  }
}
