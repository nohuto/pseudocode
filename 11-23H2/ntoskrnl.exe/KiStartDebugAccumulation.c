/*
 * XREFs of KiStartDebugAccumulation
 * Callers:
 *     KeFreezeExecution
 *     KiFreezeTargetExecution
 * Callees:
 *     KiUpdateTotalCyclesCurrentThread
 */

unsigned __int64 __fastcall KiStartDebugAccumulation(__int64 a1)
{
  unsigned __int64 result; // rax

  if ( !*(_BYTE *)(a1 + 32) && !PoAllProcIntrDisabled )
  {
    return KiUpdateTotalCyclesCurrentThread(a1, *(_QWORD *)(a1 + 8), 0LL);
  }
  return result;
}
