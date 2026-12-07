/*
 * XREFs of GetClassPtr
 * Callers:
 *     _GetWOWClass
 *     xxxFreeWindow
 * Callees:
 *     _InnerGetClassPtr
 */

_QWORD *__fastcall GetClassPtr(__int16 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbp
  _QWORD *result; // rax
  __int64 v7; // rdi

  v3 = (_QWORD *)(a2 + 352);
  result = InnerGetClassPtr(a1, (_QWORD *)(a2 + 352), a3);
  if ( !result )
  {
    result = InnerGetClassPtr(a1, (_QWORD *)(a2 + 360), 0LL);
    if ( !result )
    {
      v7 = hModClient;
      result = InnerGetClassPtr(a1, v3, hModClient);
      if ( !result )
      {
        return InnerGetClassPtr(a1, (_QWORD *)(a2 + 360), v7);
      }
    }
  }
  return result;
}
