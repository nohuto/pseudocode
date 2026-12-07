/*
 * XREFs of EmpInfParseGetSectionLineCount
 * Callers:
 *     EmpParseCallbacks
 *     EmpParseEntryTypes
 *     EmpParseRules
 *     EmpParseStrings
 *     EmpParseTargetRules
 * Callees:
 *     CmpSearchLineInSectionByIndex
 *     CmpSearchSectionByName
 */

__int64 __fastcall EmpInfParseGetSectionLineCount(__int64 ***a1, const char *a2)
{
  unsigned int i; // ebx
  __int64 **v5; // rax

  for ( i = 0; ; ++i )
  {
    v5 = CmpSearchSectionByName(a1, a2);
    if ( !v5 || !CmpSearchLineInSectionByIndex((__int64)v5, i) )
    {
      break;
    }
  }
  return i;
}
