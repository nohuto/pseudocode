/*
 * XREFs of HalpInitializeUncoreProfiling
 * Callers:
 *     HalpHwPerfCntInitSystem
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*HalpInitializeUncoreProfiling())(void)
{
  __int64 (*result)(void); // rax

  result = HalpProfileInterface[19];
  if ( result )
  {
    return (__int64 (*)(void))result();
  }
  return result;
}
