/*
 * XREFs of RemoveKeyboardLayoutFile
 * Callers:
 *     DestroyKF
 * Callees:
 *     <none>
 */

__int64 __fastcall RemoveKeyboardLayoutFile(_QWORD *a1)
{
  _UNKNOWN ***v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 result; // rax
  _QWORD *v8; // rdi
  __int64 v9; // rcx
  _QWORD *i; // rax

  if ( *(_QWORD *)(SGDGetUserSessionState(a1) + 13840) == a1[4] )
  {
    v3 = SGDGetUserSessionState(v2);
    v2 = KbdTablesFallback;
    *(_QWORD *)(v3 + 13840) = KbdTablesFallback;
  }
  v4 = *(_QWORD *)(SGDGetUserSessionState(v2) + 13848);
  if ( v4 == a1[6] )
  {
    *(_QWORD *)(SGDGetUserSessionState(v4) + 13848) = 0LL;
  }
  if ( a1 == *(_QWORD **)(SGDGetUserSessionState(v4) + 13864) )
  {
    v6 = a1[2];
    result = SGDGetUserSessionState(v5);
    *(_QWORD *)(result + 13864) = v6;
  }
  else
  {
    v8 = *(_QWORD **)(SGDGetUserSessionState(v5) + 13864);
    for ( i = *(_QWORD **)(*(_QWORD *)(SGDGetUserSessionState(v9) + 13864) + 16LL); a1 != i; i = (_QWORD *)i[2] )
    {
      v8 = i;
    }
    result = i[2];
    v8[2] = result;
  }
  return result;
}
