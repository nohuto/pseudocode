/*
 * XREFs of MiDetachProcessFromSession
 * Callers:
 *     MiDereferenceSessionFinal
 *     MiDetachSessionGlobal
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MI_READ_PTE_LOCK_FREE
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 */

__int64 __fastcall MiDetachProcessFromSession(_DWORD *a1)
{
  _KPROCESS *Process; // rsi
  unsigned __int64 v3; // rbx
  unsigned __int64 *v4; // rdi
  __int64 v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rbx
  int v8; // esi
  __int64 result; // rax
  unsigned __int64 OldIrql; // rbx
  bool v11; // zf
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  signed __int32 v14[8]; // [rsp+0h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE v15; // [rsp+20h] [rbp-28h] BYREF

  memset(&v15, 0, sizeof(v15));
  Process = KeGetCurrentThread()->ApcState.Process;
  v3 = Process[1].Affinity.StaticBitmap[25];
  v4 = (unsigned __int64 *)(8 * (((unsigned __int64)qword_140C65AA8 >> 39) & 0x1FF) - 0x90482413000LL);
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &v15);
  if ( a1 )
  {
    v5 = 0LL;
    v6 = v3 + 104;
    while ( *(_KPROCESS **)v6 != Process )
    {
      v5 = (unsigned int)(v5 + 1);
      v6 += 8LL;
      if ( (unsigned int)v5 >= 2 )
      {
        goto LABEL_5;
      }
    }
    *(_QWORD *)(*(_QWORD *)v6 + 1368LL) = 0LL;
    *(_QWORD *)(v3 + 8 * v5 + 104) = 0LL;
  }
LABEL_5:
  if ( MI_READ_PTE_LOCK_FREE((unsigned __int64)v4) )
  {
    v7 = ZeroPte;
    v8 = 0;
    if ( !MiPteInShadowRange((unsigned __int64)v4) )
    {
      goto LABEL_7;
    }
    if ( MiPteHasShadow() )
    {
      v8 = 1;
      if ( !HIBYTE(word_140C66DBC) )
      {
        v11 = (ZeroPte & 1) == 0;
        goto LABEL_20;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
    {
      v11 = (ZeroPte & 1) == 0;
LABEL_20:
      if ( !v11 )
      {
        v7 = ZeroPte | 0x8000000000000000uLL;
      }
    }
LABEL_7:
    *v4 = v7;
    if ( v8 )
    {
      MiWritePteShadow((__int64)v4);
    }
  }
  if ( a1 )
  {
    _InterlockedOr(v14, 0);
    *a1 = KiTbFlushTimeStamp;
  }
  result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&v15);
  OldIrql = v15.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && v15.OldIrql <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << (v15.OldIrql + 1));
      v11 = ((unsigned int)result & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= result;
      if ( v11 )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return result;
}
