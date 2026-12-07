/*
 * XREFs of HalpCompleteInitializeProfiling
 * Callers:
 *     HalpHwPerfCntInitSystem
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*HalpCompleteInitializeProfiling())(void)
{
  __int64 (*result)(void); // rax

  result = HalpProfileInterface[16];
  if ( result )
  {
    return (__int64 (*)(void))result();
  }
  return result;
}
