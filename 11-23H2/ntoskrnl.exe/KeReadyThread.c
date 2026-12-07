/*
 * XREFs of KeReadyThread
 * Callers:
 *     PspInsertThread
 * Callees:
 *     KiFastReadyThread
 *     KiInSwapSingleProcess
 */

char __fastcall KeReadyThread(ULONG_PTR a1, __int64 a2)
{
  __int64 v2; // r10
  char result; // al
  unsigned __int8 CurrentIrql; // dl
  _DWORD *SchedulerAssist; // r11
  __int64 v7; // rax

  v2 = *(_QWORD *)(a1 + 184);
  if ( (*(_DWORD *)(v2 + 840) & 7) == 0 )
  {
    return KiFastReadyThread(a1, a2);
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v7) = 4;
    if ( CurrentIrql != 2 )
    {
      v7 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v7;
  }
  result = KiInSwapSingleProcess(a1, v2, CurrentIrql);
  if ( !result )
  {
    return KiFastReadyThread(a1, a2);
  }
  return result;
}
