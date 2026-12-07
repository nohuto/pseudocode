/*
 * XREFs of ExIsFastResourceHeld2
 * Callers:
 *     ExIsFastResourceHeld
 * Callees:
 *     ExpFindFastOwnerEntryForThread2
 *     ExpIsFastResourceOwned
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 */

char __fastcall ExIsFastResourceHeld2(ULONG_PTR BugCheckParameter2)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int8 CurrentIrql; // al
  __int64 v4; // r8
  bool v5; // bl
  __int64 FastOwnerEntryForThread2; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  __int64 v8; // rdi
  __int64 SchedulerAssist; // r8
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  unsigned __int8 v12; // di
  _DWORD *v13; // r9
  int v14; // eax
  unsigned __int8 v15; // al
  struct _KPRCB *v16; // r10
  _DWORD *v17; // r9
  int v18; // edx
  bool v19; // zf
  int v21; // [rsp+20h] [rbp-18h]
  int v22; // [rsp+20h] [rbp-18h]

  CurrentThread = KeGetCurrentThread();
  if ( (*(_BYTE *)(BugCheckParameter2 + 26) & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, BugCheckParameter2, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > 2u )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
  }
  if ( !ExpIsFastResourceOwned((__int64 *)BugCheckParameter2) )
  {
    return 0;
  }
  _disable();
  FastOwnerEntryForThread2 = ExpFindFastOwnerEntryForThread2(
                               (__int64)CurrentThread,
                               (_QWORD *)BugCheckParameter2,
                               v4,
                               0,
                               v21,
                               6uLL);
  CurrentPrcb = KeGetCurrentPrcb();
  v8 = FastOwnerEntryForThread2;
  SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw((const void *)SchedulerAssist);
    v10 = *(_DWORD *)SchedulerAssist;
    do
    {
      v11 = v10;
      v10 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v10 & 0xFFDFFFFF, v10);
    }
    while ( v11 != v10 );
    if ( (v10 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
  _enable();
  if ( !v8 )
  {
    return 0;
  }
  if ( v8 != 1 )
  {
    return 1;
  }
  v12 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v12 <= 0xFu )
  {
    v13 = KeGetCurrentPrcb()->SchedulerAssist;
    v14 = 4;
    if ( v12 != 2 )
    {
      v14 = (-1LL << (v12 + 1)) & 4;
    }
    SchedulerAssist = (unsigned int)v14 | v13[5];
    v13[5] = SchedulerAssist;
  }
  v5 = ExpFindFastOwnerEntryForThread2(
         (__int64)CurrentThread,
         (_QWORD *)BugCheckParameter2,
         SchedulerAssist,
         0,
         v22,
         0xFFFFFFFFFFFFFFFFuLL) != 0;
  if ( (_DWORD)KiIrqlFlags )
  {
    v15 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v15 <= 0xFu && v12 <= 0xFu && v15 >= 2u )
    {
      v16 = KeGetCurrentPrcb();
      v17 = v16->SchedulerAssist;
      v18 = ~(unsigned __int16)(-1LL << (v12 + 1));
      v19 = (v18 & v17[5]) == 0;
      v17[5] &= v18;
      if ( v19 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v16);
      }
    }
  }
  __writecr8(v12);
  return v5;
}
