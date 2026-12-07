/*
 * XREFs of KeSetPriorityBoost
 * Callers:
 *     ExpApplyPriorityBoost
 *     FsRtlpDoBoost
 *     FsRtlpWaitForIoAtEof
 *     KeGenericProcessorCallback
 * Callees:
 *     KeYieldProcessorEx
 *     KiProcessDeferredReadyList
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetPriorityBoost
 */

__int64 __fastcall KeSetPriorityBoost(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax
  char v6; // r12
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *CurrentPrcb; // r14
  unsigned __int64 v9; // r15
  _DWORD *SchedulerAssist; // r9
  __int64 v11; // rax
  unsigned __int8 v12; // al
  struct _KPRCB *v13; // r9
  _DWORD *v14; // r8
  int v15; // eax
  bool v16; // zf
  int v17; // [rsp+60h] [rbp+8h] BYREF
  __int64 v18; // [rsp+70h] [rbp+18h] BYREF

  result = (__int64)&KiInitialProcess;
  if ( *(_UNKNOWN **)(a1 + 544) != &KiInitialProcess )
  {
    v18 = 0LL;
    v6 = 0;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      LODWORD(v11) = 4;
      if ( CurrentIrql != 2 )
      {
        v11 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      a3 = (unsigned int)v11 | SchedulerAssist[5];
      SchedulerAssist[5] = a3;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    if ( *(char *)(a1 + 195) <= 0 || *(char *)(a1 + 195) >= a2 )
    {
      goto LABEL_25;
    }
    v9 = *(_QWORD *)(a1 + 72);
    v17 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v17);
      }
      while ( *(_QWORD *)(a1 + 64) );
    }
    if ( *(char *)(a1 + 195) > 0 && *(char *)(a1 + 195) < a2 )
    {
      v6 = 1;
      KiSetPriorityBoost((__int64)&v18, a1, a2, v9, KiLockQuantumTarget);
    }
    *(_QWORD *)(a1 + 64) = 0LL;
    if ( v6 )
    {
      LOBYTE(a3) = CurrentIrql;
      return KiProcessDeferredReadyList(CurrentPrcb, &v18, a3);
    }
    else
    {
LABEL_25:
      if ( (_DWORD)KiIrqlFlags )
      {
        v12 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v12 <= 0xFu && CurrentIrql <= 0xFu && v12 >= 2u )
        {
          v13 = KeGetCurrentPrcb();
          v14 = v13->SchedulerAssist;
          v15 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v16 = (v15 & v14[5]) == 0;
          v14[5] &= v15;
          if ( v16 )
          {
            KiRemoveSystemWorkPriorityKick(v13);
          }
        }
      }
      result = CurrentIrql;
      __writecr8(CurrentIrql);
    }
  }
  return result;
}
