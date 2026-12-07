/*
 * XREFs of FilterEval
 * Callers:
 *     ConstraintEval
 *     PiDqQueryEvaluateFilter
 *     ValidFilter
 * Callees:
 *     FilterEvalImpliedAnd
 *     FilterEvalStrict
 */

__int64 __fastcall FilterEval(
        __int64 (__fastcall *a1)(__int64, __int64, unsigned int *, unsigned int *, wchar_t **),
        __int64 a2,
        unsigned int a3,
        _DWORD *a4,
        int *a5)
{
  if ( !a3 )
  {
    return 3221225485LL;
  }
  if ( (*a4 & 0xFF00000) != 0 )
  {
    return FilterEvalStrict(a1, a2, a3, (__int64)a4, a5);
  }
  return FilterEvalImpliedAnd(a1, a2, a3, (__int64)a4, a5);
}
