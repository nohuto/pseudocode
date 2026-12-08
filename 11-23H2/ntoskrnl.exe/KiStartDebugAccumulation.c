/*
 * XREFs of KiStartDebugAccumulation
 * Callers:
 *     KeFreezeExecution
 *     KiFreezeTargetExecution
 * Callees:
 *     KiUpdateTotalCyclesCurrentThread
 */

unsigned __int64 __fastcall KiStartDebugAccumulation(struct _KPRCB *a1)
{
  unsigned __int64 result; // rax

  if ( !a1->NestingLevel && !PoAllProcIntrDisabled )
  {
    return KiUpdateTotalCyclesCurrentThread((__int64)a1, (__int64)a1->CurrentThread, 0LL);
  }
  return result;
}
