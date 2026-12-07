/*
 * XREFs of KiSetSystemPriorityThread
 * Callers:
 *     KeConnectInterrupt
 *     KeDisconnectInterrupt
 *     KeSetSystemPriorityThread
 *     MiDemoteSlabEntries
 *     MiZeroInParallel
 *     PpmAcquireLock
 *     PpmTryAcquireLock
 * Callees:
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     KiProcessDeferredReadyList
 *     KiSetPriorityThread
 */

__int64 __fastcall KiSetSystemPriorityThread(ULONG_PTR BugCheckParameter1, int a2, int a3)
{
  char v3; // di
  unsigned __int8 CurrentIrql; // si
  char v7; // al
  __int64 v8; // r8
  _DWORD *SchedulerAssist; // r9
  __int64 v11; // rax
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  int v13; // [rsp+58h] [rbp+10h] BYREF

  v3 = 31;
  if ( a2 <= 31 )
  {
    v3 = a2;
  }
  v12 = 0LL;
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
    SchedulerAssist[5] |= v11;
  }
  v13 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v13);
    }
    while ( *(_QWORD *)(BugCheckParameter1 + 64) );
  }
  if ( a3 )
  {
    *(_BYTE *)(BugCheckParameter1 + 795) = v3;
  }
  v7 = *(_BYTE *)(v3 + BugCheckParameter1 + 824);
  if ( v7 == -1 )
  {
    KeBugCheckEx(0x157u, BugCheckParameter1, v3, 1uLL, 0LL);
  }
  v8 = (unsigned int)v3;
  *(_BYTE *)(v3 + BugCheckParameter1 + 824) = v7 + 1;
  *(_DWORD *)(BugCheckParameter1 + 856) |= 1 << v3;
  if ( *(char *)(BugCheckParameter1 + 195) < v3 )
  {
    KiSetPriorityThread(BugCheckParameter1, (unsigned __int64)&v12, v8);
  }
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  LOBYTE(v8) = CurrentIrql;
  return KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v12, v8);
}
