/*
 * XREFs of CmpReportNotifyHelper
 * Callers:
 *     CmpReportNotifyForKcbStack
 * Callees:
 *     CmpDelayedDerefKeys
 *     CmpGetKcbAtLayerHeight
 *     CmpNotifyTriggerCheck
 *     CmpPostNotify
 *     CmpTransIsTransActive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall CmpReportNotifyHelper(__int64 a1, __int64 a2, __int64 a3, int a4, __int128 *a5)
{
  __int16 v6; // dx
  _EX_RUNDOWN_REF *v10; // r15
  __int64 KcbAtLayerHeight; // rsi
  __int64 *v12; // rax
  __int64 *v13; // rbx
  unsigned __int8 CurrentIrql; // r12
  __int64 i; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  unsigned int v20; // edx
  __int64 v21; // rdx
  __int64 v22; // r8
  unsigned __int8 v23; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v26; // eax
  bool v27; // zf
  void *v28[2]; // [rsp+40h] [rbp-38h] BYREF

  v6 = *(_WORD *)(a1 + 2);
  v28[1] = v28;
  v28[0] = v28;
  v10 = (_EX_RUNDOWN_REF *)(a2 + 1680);
  KcbAtLayerHeight = CmpGetKcbAtLayerHeight(a1, v6);
  v12 = (__int64 *)KeAbPreAcquire(a2 + 1680, 0LL);
  v13 = v12;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 1680), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a2 + 1680), v12, a2 + 1680);
  }
  if ( v13 )
  {
    *((_BYTE *)v13 + 18) = 1;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(1uLL);
  for ( i = *(_QWORD *)(a2 + 1592); i; i = *(_QWORD *)i )
  {
    v16 = *(_QWORD *)(i + 32);
    if ( (*(_DWORD *)(v16 + 8) & 0x7FE00000u) > (*(_DWORD *)(KcbAtLayerHeight + 8) & 0x7FE00000u) )
    {
      break;
    }
    if ( (a4 & *(_DWORD *)(i + 48) & 0x3FFFFFFF) != 0
      && ((*(_DWORD *)(i + 48) & 0x40000000) != 0 || v16 == KcbAtLayerHeight) )
    {
      v17 = *(_QWORD *)(*(_QWORD *)(i + 40) + 56LL);
      if ( (!a3 || *(_QWORD *)(a3 + 56) == v17) && (!v17 || (unsigned int)CmpTransIsTransActive(v17)) )
      {
        v18 = *(_QWORD *)(i + 32);
        v19 = KcbAtLayerHeight;
        v20 = (*(_DWORD *)(v18 + 8) >> 21) & 0x3FF;
        if ( ((*(_DWORD *)(KcbAtLayerHeight + 8) >> 21) & 0x3FFu) > v20 )
        {
          do
          {
            v19 = *(_QWORD *)(v19 + 72);
          }
          while ( ((*(_DWORD *)(v19 + 8) >> 21) & 0x3FFu) > v20 );
        }
        if ( v19 == v18 && CmpNotifyTriggerCheck(i, a1, a3) )
        {
          CmpPostNotify(i, v21, v22, 0x10Cu, 0, v28, a5);
        }
      }
    }
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v23 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu && CurrentIrql <= 0xFu && v23 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v26 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v27 = (v26 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v26;
      if ( v27 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v10);
  }
  KeAbPostRelease((ULONG_PTR)v10);
  CmpDelayedDerefKeys(v28);
}
