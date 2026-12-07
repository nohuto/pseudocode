/*
 * XREFs of InitializeHidRequestList
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall InitializeHidRequestList(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  _QWORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD *result; // rax

  v3 = (_QWORD *)(SGDGetUserSessionState(a1, a2, a3) + 384);
  v3[1] = v3;
  *v3 = v3;
  v7 = (_QWORD *)(SGDGetUserSessionState(v5, v4, v6) + 400);
  v7[1] = v7;
  *v7 = v7;
  result = (_QWORD *)(SGDGetUserSessionState(v9, v8, v10) + 416);
  result[1] = result;
  *result = result;
  return result;
}
