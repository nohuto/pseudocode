/*
 * XREFs of UnreferenceUndispatchedFrameList
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UnreferenceUndispatchedFrameList(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _QWORD *v4; // rbx
  _QWORD *v5; // rdi
  _QWORD *v6; // rax
  __int64 v7; // rax

  result = gptiCurrent;
  v4 = (_QWORD *)(gptiCurrent + 1192LL);
  while ( (_QWORD *)*v4 != v4 )
  {
    v5 = *(_QWORD **)(gptiCurrent + 1200LL);
    if ( (_QWORD *)*v5 != v4 || (v6 = (_QWORD *)v5[1], (_QWORD *)*v6 != v5) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(gptiCurrent + 1200LL) = v6;
    *v6 = v4;
    v5[1] = v5;
    *v5 = v5;
    v7 = SGDGetUserSessionState(a1, a2, a3);
    result = CTouchProcessor::UnreferenceUndispatchedFrame(*(_QWORD *)(v7 + 3432), (__int64)v5);
  }
  return result;
}
