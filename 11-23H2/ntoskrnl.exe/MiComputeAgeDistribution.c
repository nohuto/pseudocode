/*
 * XREFs of MiComputeAgeDistribution
 * Callers:
 *     MiComputeSystemTrimCriteria
 *     MiOrderTrimList
 * Callees:
 *     __security_check_cookie
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memmove
 *     memset
 *     MiUpdateClaimDistribution
 */

__int16 __fastcall MiComputeAgeDistribution(__int64 a1, int a2)
{
  _QWORD *v4; // rdi
  _QWORD **v5; // rsi
  _QWORD *i; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  unsigned __int64 OldIrql; // rsi
  int v14; // ecx
  unsigned int j; // edx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v21; // eax
  bool v22; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-78h] BYREF
  _BYTE Src[64]; // [rsp+40h] [rbp-58h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(Src, 0, sizeof(Src));
  v4 = *(_QWORD **)(a1 + 16920);
  if ( a2 )
  {
    KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
    v5 = (_QWORD **)(a1 + 16928);
    for ( i = *v5; i != v5; i = (_QWORD *)*i )
    {
      MiUpdateClaimDistribution((__int64)(i - 3), (__int64)Src);
    }
    memmove(v4 + 302, Src, 0x40uLL);
    v10 = 0LL;
    v11 = v4 + 308;
    v12 = 2LL;
    do
    {
      v10 += *v11++;
      --v12;
    }
    while ( v12 );
    v4[301] = v10;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v7, v8, v9);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v21 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v22 = (v21 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v21;
        if ( v22 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
  else
  {
    v10 = v4[301];
  }
  v14 = 0;
  for ( j = 5; v10 < 4LL * v4[298]; --j )
  {
    ++v14;
    v10 += v4[j + 302];
    if ( j == 1 )
    {
      break;
    }
  }
  v16 = v4[294];
  if ( v16 )
  {
    v17 = (unsigned int)(1000 * v14) / v16;
    if ( (unsigned __int16)v17 > 0x3E8u )
    {
      LOWORD(v17) = 1000;
    }
  }
  else
  {
    LOWORD(v17) = v14 != 0 ? 0x3E8 : 0;
  }
  return v17;
}
