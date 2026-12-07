/*
 * XREFs of InbvSetProgressBarSubset
 * Callers:
 *     Phase1Initialization
 *     Phase1InitializationIoReady
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*InbvSetProgressBarSubset())(void)
{
  __int64 (*result)(void); // rax

  result = (__int64 (*)(void))qword_140C6AC18;
  if ( qword_140C6AC18 )
  {
    result = *(__int64 (**)(void))(qword_140C6AC18 + 112);
    if ( result )
    {
      return (__int64 (*)(void))result();
    }
  }
  return result;
}
