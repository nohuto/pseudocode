/*
 * XREFs of ExpSvmReferenceAsid
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall ExpSvmReferenceAsid(ULONG_PTR BugCheckParameter1)
{
  ULONG_PTR v1; // rdi
  __int64 v2; // r8
  __int64 v3; // r9
  ULONG_PTR v4; // rbx
  ULONG_PTR *v5; // rdx
  ULONG_PTR v6; // rsi
  __int64 v7; // rax
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // edx
  bool v13; // zf
  ULONG_PTR BugCheckParameter4; // rax
  _KLOCK_QUEUE_HANDLE v16; // [rsp+30h] [rbp-28h] BYREF

  v1 = (unsigned int)BugCheckParameter1;
  memset(&v16, 0, sizeof(v16));
  KeAcquireInStackQueuedSpinLock(&qword_140C2D438, &v16);
  v4 = 0LL;
  v5 = (ULONG_PTR *)((char *)qword_140C2D430 + 16 * (unsigned int)v1);
  if ( (unsigned int)v1 >= (unsigned int)dword_140C2D424 )
  {
    BugCheckParameter4 = 0LL;
LABEL_14:
    if ( (unsigned int)v1 < (unsigned int)dword_140C2D424 )
    {
      v4 = *v5;
    }
    KeBugCheckEx(0x158u, v1, (unsigned int)dword_140C2D424, v4, BugCheckParameter4);
  }
  v6 = *v5;
  if ( !*v5 || (v7 = v5[1], v7 < 0) )
  {
    BugCheckParameter4 = v5[1];
    goto LABEL_14;
  }
  v5[1] = v7 + 1;
  KxReleaseQueuedSpinLock((signed __int64)&v16, (__int64)v5, v2, v3);
  OldIrql = v16.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v16.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v12 = ~(unsigned __int16)(-1LL << (v16.OldIrql + 1));
      v13 = (v12 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v12;
      if ( v13 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return *(_QWORD *)(v6 + 2184);
}
