/*
 * XREFs of CmpGetSectionLineIndexValueCount
 * Callers:
 *     EmpParseCallbacks
 *     EmpParseRules
 *     EmpParseTargetRules
 * Callees:
 *     CmpSearchLineInSectionByIndex
 *     CmpSearchSectionByName
 */

__int64 __fastcall CmpGetSectionLineIndexValueCount(__int64 ***a1, const char *a2, unsigned int a3)
{
  unsigned int v4; // ebx
  __int64 **v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rcx

  v4 = 0;
  v5 = CmpSearchSectionByName(a1, a2);
  if ( v5 )
  {
    v6 = CmpSearchLineInSectionByIndex((__int64)v5, a3);
    if ( v6 )
    {
      v7 = (_QWORD *)v6[2];
      while ( v7 )
      {
        v7 = (_QWORD *)*v7;
        ++v4;
      }
    }
  }
  return v4;
}
