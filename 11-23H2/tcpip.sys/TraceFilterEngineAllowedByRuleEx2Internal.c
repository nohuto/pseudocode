/*
 * XREFs of TraceFilterEngineAllowedByRuleEx2Internal
 * Callers:
 *     TraceFilterEngineEvaluateFilterExpressionInternal
 * Callees:
 *     TraceFilterEnginepEvaluateBinaryRuleEx
 */

char __fastcall TraceFilterEngineAllowedByRuleEx2Internal(
        unsigned __int8 a1,
        unsigned __int16 *a2,
        unsigned int a3,
        _BYTE *a4,
        __int64 a5)
{
  char v6; // r9
  __int64 v7; // rbx

  v6 = 1;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( a1 < 0x22u )
  {
    _mm_lfence();
    v7 = *(_QWORD *)(a5 + 8LL * a1);
    if ( v7 )
    {
      if ( *(_BYTE *)(v7 + 1) )
      {
        v6 = TraceFilterEnginepEvaluateBinaryRuleEx(*(_QWORD *)(a5 + 8LL * a1), a2, a3);
        if ( a4 )
        {
          *a4 = *(_BYTE *)(v7 + 1) >> 7;
        }
      }
    }
  }
  return v6;
}
