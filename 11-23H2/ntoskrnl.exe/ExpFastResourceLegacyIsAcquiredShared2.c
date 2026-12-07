/*
 * XREFs of ExpFastResourceLegacyIsAcquiredShared2
 * Callers:
 *     ExpFastResourceLegacyIsAcquiredShared
 * Callees:
 *     ExpIsFastResourceOwned
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall ExpFastResourceLegacyIsAcquiredShared2(__int64 *a1)
{
  unsigned int v1; // edi
  unsigned __int64 *v2; // r8
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r10
  int v6; // eax
  unsigned __int64 *i; // rax
  char v8; // dl
  unsigned __int8 v9; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v11; // r9
  int v12; // edx
  bool v13; // zf

  v1 = 0;
  if ( ExpIsFastResourceOwned(a1) )
  {
    CurrentThread = KeGetCurrentThread();
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      v6 = 4;
      if ( CurrentIrql != 2 )
      {
        v6 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v6;
    }
    for ( i = (unsigned __int64 *)CurrentThread[1].WaitBlock[3].SparePtr;
          i != &CurrentThread[1].Spare19;
          i = (unsigned __int64 *)*i )
    {
      v8 = *((_BYTE *)i + 37);
      if ( (v8 & 2) == 0 && (unsigned __int64 *)i[3] == v2 || (v8 & 2) != 0 && v2 == i - 8 )
      {
        v1 += *((_DWORD *)i + 8);
      }
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v9 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v9 <= 0xFu && CurrentIrql <= 0xFu && v9 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v11 = CurrentPrcb->SchedulerAssist;
        v12 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v13 = (v12 & v11[5]) == 0;
        v11[5] &= v12;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
  }
  return v1;
}
