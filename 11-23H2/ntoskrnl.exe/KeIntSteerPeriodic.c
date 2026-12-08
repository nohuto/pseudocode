/*
 * XREFs of KeIntSteerPeriodic
 * Callers:
 *     PpmParkSteerInterrupts
 * Callees:
 *     __security_check_cookie
 *     KeAcquireSpinLockRaiseToDpc
 *     KiCopyAffinityEx
 *     KiIntSteerCalculateDistribution
 *     KiIntSteerDistributeInterrupts
 *     KiIntSteerLogStatus
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

__int64 __fastcall KeIntSteerPeriodic(char *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 *v8; // rsi
  unsigned __int64 v9; // rbp
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v20; // eax
  bool v21; // zf
  __int128 v22; // [rsp+20h] [rbp-78h] BYREF
  __int128 v23; // [rsp+30h] [rbp-68h] BYREF
  __int128 v24; // [rsp+40h] [rbp-58h] BYREF

  if ( a2 )
  {
    v8 = (unsigned __int16 *)a2;
  }
  else
  {
    v8 = (unsigned __int16 *)a4;
    if ( a3 )
    {
      v8 = (unsigned __int16 *)a3;
    }
  }
  v9 = KeAcquireSpinLockRaiseToDpc(&KiIntTrackSpinlock);
  v24 = 0LL;
  if ( a2 )
  {
    if ( *(_WORD *)a2 )
    {
      v10 = *(_QWORD *)(a2 + 8);
    }
    else
    {
      v10 = 0LL;
    }
    *(_QWORD *)&v24 = v10;
  }
  v23 = 0LL;
  if ( a3 )
  {
    if ( *(_WORD *)a3 )
    {
      v11 = *(_QWORD *)(a3 + 8);
    }
    else
    {
      v11 = 0LL;
    }
    *(_QWORD *)&v23 = v11;
  }
  v22 = 0LL;
  if ( *(_WORD *)a4 )
  {
    v12 = *(_QWORD *)(a4 + 8);
  }
  else
  {
    v12 = 0LL;
  }
  *(_QWORD *)&v22 = v12;
  KiCopyAffinityEx((_KSTATIC_AFFINITY_BLOCK *)&KiIntSteerMask, HIWORD(KiIntSteerMask), v8);
  KiIntSteerCalculateDistribution(a1, (__int64)&v24, (__int64 *)&v23, (__int64 *)&v22);
  KiIntSteerLogStatus(0);
  KiIntSteerDistributeInterrupts(v14, v13, v15);
  KxReleaseSpinLock((volatile signed __int64 *)&KiIntTrackSpinlock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v9 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v20 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
      v21 = (v20 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v20;
      if ( v21 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v9);
  return 0LL;
}
