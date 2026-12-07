/*
 * XREFs of KiUpdateVpBackingThreadPriorityOnPriorityQuery
 * Callers:
 *     KeQueryEffectivePriorityThread
 *     KeQueryPriorityThread
 * Callees:
 *     KeYieldProcessorEx
 *     KiProcessDeferredReadyList
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 */

__int64 __fastcall KiUpdateVpBackingThreadPriorityOnPriorityQuery(ULONG_PTR BugCheckParameter1, __int64 a2, __int64 a3)
{
  unsigned __int8 CurrentIrql; // di
  _DWORD *SchedulerAssist; // r9
  int v6; // eax
  int v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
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
    a3 = (unsigned int)v6 | SchedulerAssist[5];
    SchedulerAssist[5] = a3;
  }
  v8 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v8);
    }
    while ( *(_QWORD *)(BugCheckParameter1 + 64) );
  }
  if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 )
  {
    KiUpdateVpBackingThreadPriorityFromTopLevel(BugCheckParameter1, (unsigned __int64)&v9);
  }
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  LOBYTE(a3) = CurrentIrql;
  return KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v9, a3);
}
