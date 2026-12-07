/*
 * XREFs of UserRemoveWindowedSwapChain
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*UserRemoveWindowedSwapChain())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E118;
  if ( qword_1C028E118 )
  {
    return (__int64 (*)(void))qword_1C028E118();
  }
  return result;
}
