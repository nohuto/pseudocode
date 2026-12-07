/*
 * XREFs of FreeClientOnWindowDestruction
 * Callers:
 *     xxxFreeWindow
 * Callees:
 *     <none>
 */

void __fastcall FreeClientOnWindowDestruction(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD **v4; // rdi
  _QWORD *v5; // rbx
  _QWORD *v6; // rbp
  _QWORD *v7; // rsi
  __int64 v8; // rcx
  _QWORD *v9; // rax

  v4 = (_QWORD **)(SGDGetUserSessionState(a1, a2, a3) + 16360);
  v5 = *v4;
  while ( v5 != v4 )
  {
    v6 = v5 - 2;
    v7 = v5;
    v5 = (_QWORD *)*v5;
    if ( a1 == *v6 )
    {
      HMAssignmentUnlock((__int64)v6);
      v8 = *v7;
      if ( *(_QWORD **)(*v7 + 8LL) != v7 || (v9 = (_QWORD *)v7[1], (_QWORD *)*v9 != v7) )
      {
        __fastfail(3u);
      }
      *v9 = v8;
      *(_QWORD *)(v8 + 8) = v9;
      Win32FreePool(v6);
    }
  }
}
