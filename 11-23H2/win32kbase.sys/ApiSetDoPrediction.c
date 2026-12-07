/*
 * XREFs of ApiSetDoPrediction
 * Callers:
 *     rimPredictionPolicyUpdateStateAndApply
 * Callees:
 *     _guard_dispatch_icall_nop
 */

_QWORD *__fastcall ApiSetDoPrediction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  _QWORD *result; // rax

  if ( qword_1C028E238 && (int)qword_1C028E238() >= 0 )
  {
    result = qword_1C028E240;
    if ( qword_1C028E240 )
    {
      return (_QWORD *)qword_1C028E240(a1, a2, a3, a4, a5, a6, a7);
    }
  }
  else
  {
    *a6 = a2;
    result = a7;
    *a7 = a3;
  }
  return result;
}
