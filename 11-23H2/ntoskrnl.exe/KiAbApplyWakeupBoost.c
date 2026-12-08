/*
 * XREFs of KiAbApplyWakeupBoost
 * Callers:
 *     KeAbPreWakeupHandle
 *     KeAbPreWakeupThread
 * Callees:
 *     EtwTraceAutoBoostSetFloor
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     KiProcessDeferredReadyList
 *     KiReadyDeferredReadyList
 *     KiSetPriorityThread
 */

void __fastcall KiAbApplyWakeupBoost(char a1, __int64 a2, int a3)
{
  __int64 v5; // rax
  char v6; // r12
  __int64 v7; // rbx
  unsigned __int8 CurrentIrql; // r14
  char v9; // si
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *SchedulerAssist; // r9
  __int64 v12; // rax
  char v13; // cl
  int v14; // [rsp+98h] [rbp+10h] BYREF
  _QWORD *v15; // [rsp+A8h] [rbp+20h] BYREF

  if ( (*(_BYTE *)(a2 + 19) & 1) == 0 || *(_QWORD *)(a2 + 64) )
  {
    v5 = *(unsigned __int8 *)(a2 + 16);
    v6 = 32;
    v15 = 0LL;
    v7 = a2 - 96 * v5 - 1696;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      LODWORD(v12) = 4;
      if ( CurrentIrql != 2 )
      {
        v12 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v12;
    }
    v9 = a1;
    if ( a1 > 30 )
    {
      v9 = 30;
    }
    if ( *(char *)(v7 + 563) < v9 && (*(_DWORD *)(a2 + 88) & (1 << (v9 - 1)) & 0x3FFFFFFF) == 0 )
    {
      v6 = *(_BYTE *)(v7 + 195);
      v14 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 64), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v14);
        }
        while ( *(_QWORD *)(v7 + 64) );
      }
      v13 = *(_BYTE *)(v9 + v7 + 824);
      if ( v13 == -1 )
      {
        KeBugCheckEx(0x157u, v7, v9, 1uLL, 0LL);
      }
      *(_BYTE *)(v9 + v7 + 824) = v13 + 1;
      *(_DWORD *)(v7 + 856) |= 1 << v9;
      if ( *(char *)(v7 + 195) < v9 )
      {
        KiSetPriorityThread(v7, (unsigned __int64)&v15, v9);
      }
      *(_QWORD *)(v7 + 64) = 0LL;
      *(_DWORD *)(a2 + 88) |= (1 << (v9 - 1)) & 0x3FFFFFFF;
    }
    if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 && v6 != 32 )
    {
      EtwTraceAutoBoostSetFloor(
        v7,
        *(_QWORD *)a2 & 0x7FFFFFFFFFFFFFFCLL | 0x8000000000000000uLL,
        v9,
        0,
        0,
        v6,
        0,
        0,
        1,
        0);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    if ( a3 )
    {
      KiReadyDeferredReadyList(CurrentPrcb, &v15);
    }
    else
    {
      KiProcessDeferredReadyList((__int64)CurrentPrcb, &v15, CurrentIrql);
    }
  }
}
