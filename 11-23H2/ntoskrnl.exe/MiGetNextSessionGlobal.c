/*
 * XREFs of MiGetNextSessionGlobal
 * Callers:
 *     MiActOnPatchInAllSessions
 *     MiAttachToSessionForBaseImage
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiReleaseProcessReferenceToSessionDataPage
 */

__int64 *__fastcall MiGetNextSessionGlobal(_QWORD *P)
{
  __int64 *v2; // rdi
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 *v5; // rdx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v10; // eax
  bool v11; // zf
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  unsigned __int64 v15; // rsi
  unsigned __int8 v16; // cl
  struct _KPRCB *v17; // r10
  _DWORD *v18; // r8
  int v19; // eax
  _KLOCK_QUEUE_HANDLE v20; // [rsp+20h] [rbp-28h] BYREF

  memset(&v20, 0, sizeof(v20));
  v2 = 0LL;
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &v20);
  if ( P )
  {
    v5 = (__int64 *)P[15];
  }
  else
  {
    v5 = (__int64 *)qword_140C699C0;
    if ( !qword_140C699C0 )
    {
      KxReleaseQueuedSpinLock((signed __int64)&v20, 0LL, v3, v4);
      OldIrql = v20.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v20.OldIrql <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v10 = ~(unsigned __int16)(-1LL << (v20.OldIrql + 1));
          v11 = (v10 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v10;
          if ( v11 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      return 0LL;
    }
  }
  while ( v5 != &qword_140C699C0 )
  {
    v2 = v5 - 15;
    v13 = *((_DWORD *)v5 - 27);
    while ( v13 )
    {
      v14 = v13;
      v13 = _InterlockedCompareExchange((volatile signed __int32 *)v2 + 3, v13 + 1, v13);
      if ( v14 == v13 )
      {
        goto LABEL_18;
      }
    }
    v5 = (__int64 *)*v5;
  }
LABEL_18:
  KxReleaseQueuedSpinLock((signed __int64)&v20, (__int64)v5, (__int64)&qword_140C699C0, v4);
  v15 = v20.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v16 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v16 <= 0xFu && v20.OldIrql <= 0xFu && v16 >= 2u )
    {
      v17 = KeGetCurrentPrcb();
      v18 = v17->SchedulerAssist;
      v19 = ~(unsigned __int16)(-1LL << (v20.OldIrql + 1));
      v11 = (v19 & v18[5]) == 0;
      v18[5] &= v19;
      if ( v11 )
      {
        KiRemoveSystemWorkPriorityKick(v17);
      }
    }
  }
  __writecr8(v15);
  if ( P )
  {
    MiReleaseProcessReferenceToSessionDataPage(P);
  }
  return v2;
}
