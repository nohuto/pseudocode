/*
 * XREFs of KiDisconnectInterruptCommon
 * Callers:
 *     KeDisconnectInterrupt
 *     KiDisconnectSecondaryInterrupt
 * Callees:
 *     __security_check_cookie
 *     KeRevertToUserGroupAffinityThread
 *     KiAcquireInterruptConnectLock
 *     KiAcquireSecondaryInterruptConnectLock
 *     KiDisconnectInterruptInternal
 *     KiDisconnectSecondaryInterruptInternal
 *     KiRemoveSystemWorkPriorityKick
 *     KiSignalWaitDisconnectLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall KiDisconnectInterruptCommon(int a1, __int64 a2, _KEVENT *a3)
{
  struct _KTHREAD *v4; // rcx
  unsigned int v7; // r14d
  char v8; // r12
  KSPIN_LOCK *v9; // rdi
  unsigned __int8 v10; // bl
  unsigned __int8 v12; // al
  unsigned __int8 v13; // bl
  struct _KPRCB *v14; // r10
  _DWORD *v15; // r8
  int v16; // eax
  bool v17; // zf
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v21; // eax
  unsigned __int8 v22[8]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v23; // [rsp+28h] [rbp-48h] BYREF
  char *v24; // [rsp+38h] [rbp-38h]
  _KEVENT *v25[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v26; // [rsp+50h] [rbp-20h]
  _GROUP_AFFINITY PreviousAffinity; // [rsp+58h] [rbp-18h] BYREF

  v25[1] = a3;
  v25[0] = 0LL;
  v24 = 0LL;
  v26 = 0LL;
  v4 = *(struct _KTHREAD **)(a2 + 152);
  v23 = 0LL;
  v22[0] = 0;
  v7 = -1073741585;
  v8 = 0;
  PreviousAffinity = 0LL;
  if ( v4 != KeGetCurrentThread() )
  {
    LOWORD(v23) = 1;
    v24 = (char *)&v23 + 8;
    *((_QWORD *)&v23 + 1) = (char *)&v23 + 8;
    v25[0] = (_KEVENT *)&v23;
    BYTE2(v23) = 6;
    DWORD1(v23) = 0;
  }
  if ( a1 )
  {
    v9 = (KSPIN_LOCK *)(KiGlobalSecondaryIDT + 48LL * (unsigned int)(*(_DWORD *)(a2 + 88) - 256));
    KiAcquireSecondaryInterruptConnectLock(v9, v22);
  }
  else
  {
    v9 = 0LL;
    KiAcquireInterruptConnectLock(*(_DWORD *)(a2 + 96), v22, &PreviousAffinity);
  }
  if ( *(_BYTE *)(a2 + 95) && (*(_DWORD *)(a2 + 104) & 2) == 0 )
  {
    if ( !*(_WORD *)(a2 + 102) )
    {
      if ( !a1 )
      {
        v7 = KiDisconnectInterruptInternal(a2, a3);
        goto LABEL_10;
      }
      v7 = KiDisconnectSecondaryInterruptInternal(a2);
      goto LABEL_20;
    }
    _InterlockedOr((volatile signed __int32 *)(a2 + 104), 2u);
    v8 = 1;
    *(_QWORD *)(a2 + 144) = v25;
  }
  if ( !a1 )
  {
LABEL_10:
    if ( (_DWORD)KiIrqlFlags
      && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
      && CurrentIrql <= 0xFu )
    {
      v10 = v22[0];
      if ( v22[0] <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v10 = v22[0];
        v21 = ~(unsigned __int16)(-1LL << (v22[0] + 1));
        v17 = (v21 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v21;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    else
    {
      v10 = v22[0];
    }
    __writecr8(v10);
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    goto LABEL_13;
  }
LABEL_20:
  KxReleaseSpinLock((volatile signed __int64 *)v9);
  if ( (_DWORD)KiIrqlFlags && (v12 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) && v12 <= 0xFu )
  {
    v13 = v22[0];
    if ( v22[0] <= 0xFu && v12 >= 2u )
    {
      v14 = KeGetCurrentPrcb();
      v15 = v14->SchedulerAssist;
      v13 = v22[0];
      v16 = ~(unsigned __int16)(-1LL << (v22[0] + 1));
      v17 = (v16 & v15[5]) == 0;
      v15[5] &= v16;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v14);
      }
    }
  }
  else
  {
    v13 = v22[0];
  }
  __writecr8(v13);
LABEL_13:
  if ( v25[0] && v8 )
  {
    KiSignalWaitDisconnectLock(v25[0], 1);
    return (unsigned int)v26;
  }
  return v7;
}
