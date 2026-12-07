/*
 * XREFs of MiFreeUltraMapping
 * Callers:
 *     MiReleaseLargeZeroingVa
 *     MiZeroPage
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 */

void __fastcall MiFreeUltraMapping(unsigned __int64 a1)
{
  unsigned __int64 *v1; // rdi
  unsigned __int64 v2; // rbx
  int v3; // esi
  unsigned __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int64 OldIrql; // rbx
  bool v9; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // eax
  _KLOCK_QUEUE_HANDLE v14; // [rsp+20h] [rbp-28h] BYREF

  memset(&v14, 0, sizeof(v14));
  v1 = (unsigned __int64 *)(((a1 >> 27) & 0x1FFFF8) - 0x90482600000LL);
  v2 = (a1 - qword_140C685B8) >> 30;
  KeAcquireInStackQueuedSpinLock(&qword_140C685B0, &v14);
  v3 = 0;
  _bittestandset64((signed __int64 *)qword_140C685E0, v2);
  v4 = ZeroPte;
  if ( MiPteInShadowRange((unsigned __int64)v1) )
  {
    if ( MiPteHasShadow() )
    {
      v3 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_2;
      }
      v9 = (ZeroPte & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_2;
      }
      v9 = (ZeroPte & 1) == 0;
    }
    if ( !v9 )
    {
      v4 = ZeroPte | 0x8000000000000000uLL;
    }
  }
LABEL_2:
  *v1 = v4;
  if ( v3 )
  {
    MiWritePteShadow((__int64)v1, v4);
  }
  KxReleaseQueuedSpinLock((signed __int64)&v14, v5, v6, v7);
  OldIrql = v14.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v14.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v13 = ~(unsigned __int16)(-1LL << (v14.OldIrql + 1));
      v9 = (v13 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v13;
      if ( v9 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
