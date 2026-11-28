/*
 * XREFs of TraceFilterEnginepEvaluateListRule @ 0x1C0128920
 * Callers:
 *     TraceFilterEnginepEvaluateBinaryRuleEx @ 0x1C012877C (TraceFilterEnginepEvaluateBinaryRuleEx.c)
 * Callees:
 *     <none>
 */

bool __fastcall TraceFilterEnginepEvaluateListRule(
        unsigned __int16 a1,
        char *a2,
        unsigned int a3,
        const void *a4,
        unsigned int Length)
{
  bool v8; // r11
  unsigned __int16 i; // di

  v8 = 0;
  if ( a3 / a1 != Length )
    return 0;
  for ( i = 0; i < a1; ++i )
  {
    if ( v8 )
      break;
    v8 = RtlCompareMemory(a2, a4, Length) == Length;
    a2 += Length;
  }
  return v8;
}
