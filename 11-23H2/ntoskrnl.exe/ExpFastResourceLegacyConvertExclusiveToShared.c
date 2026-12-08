/*
 * XREFs of ExpFastResourceLegacyConvertExclusiveToShared
 * Callers:
 *     ExConvertExclusiveToSharedLite
 * Callees:
 *     ExpConvertFastResourceExclusiveToShared
 *     ExpFastResourceLegacyConvertExclusiveToShared2
 *     ExpFindFastOwnerEntryForThread
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall ExpFastResourceLegacyConvertExclusiveToShared(ULONG_PTR BugCheckParameter2, __int64 a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int8 CurrentIrql; // di
  _DWORD *SchedulerAssist; // r9
  int v8; // eax
  __int64 *FastOwnerEntryForThread; // rsi
  unsigned __int8 v10; // r9
  __int64 v11; // r10
  unsigned __int8 v12; // r11
  unsigned __int8 v13; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v15; // r8
  int v16; // eax
  bool v17; // zf

  if ( FeatureFastResource2 )
  {
    return ExpFastResourceLegacyConvertExclusiveToShared2((_QWORD *)BugCheckParameter2, a2, a3);
  }
  CurrentThread = KeGetCurrentThread();
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    v8 = 4;
    if ( CurrentIrql != 2 )
    {
      v8 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v8;
  }
  FastOwnerEntryForThread = ExpFindFastOwnerEntryForThread((__int64)CurrentThread, BugCheckParameter2, 0, 1);
  if ( !FastOwnerEntryForThread )
  {
    KeBugCheckEx(0xE3u, BugCheckParameter2, (ULONG_PTR)CurrentThread, 0LL, 0LL);
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v13 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & v10) != 0 && v13 <= v12 && CurrentIrql <= v12 && v13 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v15 = CurrentPrcb->SchedulerAssist;
      v16 = ~(unsigned __int16)(v11 << (CurrentIrql + 1));
      v17 = (v16 & v15[5]) == 0;
      v15[5] &= v16;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( !*((_BYTE *)FastOwnerEntryForThread + 18) || (__int64 *)FastOwnerEntryForThread[5] != FastOwnerEntryForThread + 5 )
  {
    KeBugCheckEx(0x1C6u, 0x13uLL, BugCheckParameter2, 0LL, 0LL);
  }
  if ( *(char *)(BugCheckParameter2 + 26) >= 0 )
  {
    KeBugCheckEx(0x1C6u, 0x16uLL, BugCheckParameter2, (ULONG_PTR)CurrentThread, 0LL);
  }
  return ExpConvertFastResourceExclusiveToShared(BugCheckParameter2, (__int64)FastOwnerEntryForThread);
}
