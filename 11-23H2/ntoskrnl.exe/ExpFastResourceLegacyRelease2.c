/*
 * XREFs of ExpFastResourceLegacyRelease2
 * Callers:
 *     ExpFastResourceLegacyRelease
 * Callees:
 *     ExFreePoolWithTag
 *     ExpFindFastOwnerEntryForThread2
 *     ExReleaseFastResource2
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall ExpFastResourceLegacyRelease2(_QWORD *BugCheckParameter2, __int64 a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int8 CurrentIrql; // di
  _DWORD *SchedulerAssist; // r9
  int v7; // eax
  __int64 FastOwnerEntryForThread2; // rax
  ULONG_PTR v9; // rdx
  _BYTE *v10; // rbx
  char v11; // al
  char v12; // si
  unsigned __int8 v13; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v15; // r8
  int v16; // eax
  bool v17; // zf
  int v18; // [rsp+20h] [rbp-28h]

  CurrentThread = KeGetCurrentThread();
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    v7 = 4;
    if ( CurrentIrql != 2 )
    {
      v7 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    a3 = (unsigned int)v7 | SchedulerAssist[5];
    SchedulerAssist[5] = a3;
  }
  FastOwnerEntryForThread2 = ExpFindFastOwnerEntryForThread2(
                               (__int64)CurrentThread,
                               BugCheckParameter2,
                               a3,
                               1,
                               v18,
                               0xFFFFFFFFFFFFFFFFuLL);
  v10 = (_BYTE *)FastOwnerEntryForThread2;
  if ( !FastOwnerEntryForThread2 )
  {
    KeBugCheckEx(0xE3u, v9, (ULONG_PTR)CurrentThread, 0LL, 0LL);
  }
  v11 = *(_BYTE *)(FastOwnerEntryForThread2 + 37);
  if ( (v11 & 2) != 0 )
  {
    v12 = 0;
  }
  else
  {
    v12 = 1;
    v10[37] = v11 & 0xFE;
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v13 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v13 <= 0xFu && CurrentIrql <= 0xFu && v13 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v15 = CurrentPrcb->SchedulerAssist;
      v16 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v17 = (v16 & v15[5]) == 0;
      v15[5] &= v16;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  ExReleaseFastResource2((ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v10);
  if ( v12 )
  {
    ExFreePoolWithTag(v10, 0);
  }
}
