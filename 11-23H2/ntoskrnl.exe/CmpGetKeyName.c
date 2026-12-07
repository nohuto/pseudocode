/*
 * XREFs of CmpGetKeyName
 * Callers:
 *     EmpInfParseGetValueFromSectionAndKeyName
 *     EmpParseCallbacks
 *     EmpParseRules
 *     EmpParseTargetRules
 * Callees:
 *     CmpSearchLineInSectionByIndex
 *     CmpSearchSectionByName
 */

__int64 __fastcall CmpGetKeyName(__int64 ***a1, const char *a2, unsigned int a3)
{
  __int64 **v4; // rax
  _QWORD *v5; // rax

  v4 = CmpSearchSectionByName(a1, a2);
  if ( v4 && (v5 = CmpSearchLineInSectionByIndex((__int64)v4, a3)) != 0LL )
  {
    return v5[1];
  }
  else
  {
    return 0LL;
  }
}
