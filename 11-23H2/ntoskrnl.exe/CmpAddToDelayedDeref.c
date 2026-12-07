/*
 * XREFs of CmpAddToDelayedDeref
 * Callers:
 *     CmpCancelSubordinatePost
 *     CmpPostNotify
 * Callees:
 *     FatalListEntryError_64
 */

_QWORD *__fastcall CmpAddToDelayedDeref(_QWORD *a1, _QWORD *a2)
{
  _QWORD *result; // rax
  _QWORD *v3; // r8

  result = (_QWORD *)a1[6];
  if ( result )
  {
    v3 = (_QWORD *)a2[1];
    if ( (_QWORD *)*v3 != a2 )
    {
      FatalListEntryError_64(a1, a2, v3);
    }
    *result = a2;
    result[1] = v3;
    *v3 = result;
    a2[1] = result;
    a1[6] = 0LL;
  }
  return result;
}
