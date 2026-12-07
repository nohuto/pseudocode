/*
 * XREFs of HalpIommuPopulateExceptionList
 * Callers:
 *     HalpIommuInitializeAll
 * Callees:
 *     HalpIommuAddDebuggerException
 */

__int64 HalpIommuPopulateExceptionList()
{
  __int64 result; // rax

  result = HalpIommuAddDebuggerException();
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
