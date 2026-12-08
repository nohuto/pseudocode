/*
 * XREFs of KiFastReadyThread
 * Callers:
 *     KeReadyThread
 *     KiInSwapKernelStacks
 * Callees:
 *     EtwTraceReadyThread
 *     KeYieldProcessorEx
 *     KiCheckForThreadDispatch
 *     KiDeferredReadyThread
 *     KiEnterDeferredReadyState
 */

char __fastcall KiFastReadyThread(__int64 a1)
{
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rsi
  _DWORD *SchedulerAssist; // r9
  __int64 v6; // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v6) = 4;
    if ( CurrentIrql != 2 )
    {
      v6 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v6;
  }
  if ( (WORD2(PerfGlobalGroupMask) & 0x200) != 0 )
  {
    EtwTraceReadyThread(a1, *(_BYTE *)(a1 + 566), *(_BYTE *)(a1 + 567), 0);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v7 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v7);
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  KiEnterDeferredReadyState(a1);
  *(_QWORD *)(a1 + 64) = 0LL;
  KiDeferredReadyThread((__int64)CurrentPrcb, a1);
  return KiCheckForThreadDispatch((__int64)CurrentPrcb, CurrentIrql);
}
