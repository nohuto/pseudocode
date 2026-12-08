/*
 * XREFs of KeReadyThread
 * Callers:
 *     PspInsertThread
 * Callees:
 *     KiFastReadyThread
 *     KiInSwapSingleProcess
 */

char __fastcall KeReadyThread(ULONG_PTR a1)
{
  _KPROCESS *v1; // r10
  char result; // al
  unsigned __int8 CurrentIrql; // dl
  _DWORD *SchedulerAssist; // r11
  __int64 v6; // rax

  v1 = *(_KPROCESS **)(a1 + 184);
  if ( (v1->StackCount.Value & 7) == 0 )
  {
    return KiFastReadyThread(a1);
  }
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
  result = KiInSwapSingleProcess((struct _KTHREAD *)a1, v1, CurrentIrql);
  if ( !result )
  {
    return KiFastReadyThread(a1);
  }
  return result;
}
