/*
 * XREFs of KiClearSystemPriority
 * Callers:
 *     KeClearSystemPriorityThread
 *     KeConnectInterrupt
 *     KeDisconnectInterrupt
 *     MiDemoteSlabEntries
 *     MiZeroInParallel
 *     PpmCheckCustomRun
 *     PpmReleaseLock
 *     PpmTryAcquireLock
 *     PspRevertContainerImpersonation
 * Callees:
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     KiProcessDeferredReadyList
 *     KiSetPriorityThread
 */

__int64 __fastcall KiClearSystemPriority(ULONG_PTR BugCheckParameter1, char *a2, __int64 a3)
{
  unsigned __int8 CurrentIrql; // si
  char v6; // dl
  char v7; // al
  char v8; // al
  unsigned int v9; // eax
  char v10; // dl
  char v11; // cl
  _DWORD *SchedulerAssist; // r9
  __int64 v14; // rax
  int v15; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v14) = 4;
    if ( CurrentIrql != 2 )
    {
      v14 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    a3 = (unsigned int)v14 | SchedulerAssist[5];
    SchedulerAssist[5] = a3;
  }
  v15 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v15);
    }
    while ( *(_QWORD *)(BugCheckParameter1 + 64) );
  }
  if ( a2 )
  {
    v6 = *a2;
  }
  else
  {
    v6 = *(_BYTE *)(BugCheckParameter1 + 795);
    *(_BYTE *)(BugCheckParameter1 + 795) = 0;
  }
  v7 = *(_BYTE *)(v6 + BugCheckParameter1 + 824);
  if ( !v7 )
  {
    KeBugCheckEx(0x157u, BugCheckParameter1, v6, 2uLL, 0LL);
  }
  v8 = v7 - 1;
  *(_BYTE *)(v6 + BugCheckParameter1 + 824) = v8;
  if ( !v8 )
  {
    v9 = *(_DWORD *)(BugCheckParameter1 + 856) ^ (1 << v6);
    *(_DWORD *)(BugCheckParameter1 + 856) = v9;
    if ( v9 < 1 << v6 )
    {
      v10 = *(_BYTE *)(BugCheckParameter1 + 195);
      if ( v10 <= 31 )
      {
        v11 = *(_BYTE *)(BugCheckParameter1 + 563)
            + (*(_BYTE *)(BugCheckParameter1 + 564) & 0xF)
            + (*(_BYTE *)(BugCheckParameter1 + 564) >> 4);
        if ( v11 < v10 )
        {
          KiSetPriorityThread(BugCheckParameter1, (unsigned __int64)&v16, v11);
        }
      }
    }
  }
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  LOBYTE(a3) = CurrentIrql;
  return KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v16, a3);
}
