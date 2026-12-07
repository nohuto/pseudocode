/*
 * XREFs of PpmIdleUpdateConcurrency
 * Callers:
 *     PpmIdleExecuteTransition
 *     PpmIdleInstallConcurrency
 *     PpmIdleRemoveConcurrency
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

void __fastcall PpmIdleUpdateConcurrency(PKSPIN_LOCK SpinLock, KSPIN_LOCK a2, char a3, char a4)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // rdi
  volatile signed __int32 *SchedulerAssist; // rcx
  KSPIN_LOCK v11; // rax
  __int64 v12; // rbp
  int v13; // ecx
  unsigned __int64 *v14; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v16; // r8
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  __int16 v19; // [rsp+40h] [rbp-8h]

  v4 = 0;
  v5 = 0LL;
  _disable();
  SchedulerAssist = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _InterlockedOr(SchedulerAssist, 0x200000u);
  }
  KxAcquireSpinLock(SpinLock);
  v11 = SpinLock[2];
  v12 = *((unsigned int *)SpinLock + 3);
  if ( a2 > v11 )
  {
    SpinLock[2] = a2;
    v5 = a2 - v11;
    if ( a4 )
    {
      SpinLock[3] += v5;
      SpinLock[v12 + 41] += v5;
    }
  }
  v13 = v12 + 1;
  if ( a3 )
  {
    v13 = v12 - 1;
  }
  *((_DWORD *)SpinLock + 3) = v13;
  KxReleaseSpinLock((volatile signed __int64 *)SpinLock);
  if ( (v19 & 0x200) != 0 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v16 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( v16 )
    {
      _m_prefetchw(v16);
      v17 = *v16;
      do
      {
        v18 = v17;
        v17 = _InterlockedCompareExchange(v16, v17 & 0xFFDFFFFF, v17);
      }
      while ( v18 != v17 );
      if ( (v17 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  if ( !a3 && !(_DWORD)v12 && v5 && a4 )
  {
    v14 = (unsigned __int64 *)&PpmPackageIdleIntervalLimits;
    do
    {
      if ( v5 < *v14 )
      {
        break;
      }
      ++v4;
      v14 += 3;
    }
    while ( v4 < 0x24 );
    _InterlockedExchangeAdd64((volatile signed __int64 *)&SpinLock[v4 + 4], v5);
  }
}
