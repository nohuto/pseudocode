/*
 * XREFs of _GetKeyboardLayout
 * Callers:
 *     GetActiveHKL
 *     NtUserGetKeyboardLayout
 * Callees:
 *     ?IsWinstaLessSession@@YA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall GetKeyboardLayout(int a1)
{
  HANDLE v1; // rsi
  __int64 v2; // rcx
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rax
  _QWORD **v6; // rdi
  _QWORD *i; // rbx
  __int64 v8; // rcx

  v1 = (HANDLE)a1;
  if ( IsWinstaLessSession() )
  {
    if ( *(_QWORD *)(SGDGetUserSessionState(v2) + 13912) )
    {
      v4 = *(_QWORD *)(SGDGetUserSessionState(v8) + 13912);
      return *(_QWORD *)(v4 + 40);
    }
  }
  else
  {
    v3 = PtiCurrentShared();
    if ( (_DWORD)v1 )
    {
      v6 = (_QWORD **)(*((_QWORD *)v3 + 58) + 176LL);
      for ( i = *v6; i != v6; i = (_QWORD *)*i )
      {
        if ( PsGetThreadId((PETHREAD)*(i - 94)) == v1 )
        {
          v4 = *(i - 38);
          goto LABEL_4;
        }
      }
    }
    else
    {
      v4 = *((_QWORD *)v3 + 56);
LABEL_4:
      if ( v4 )
      {
        return *(_QWORD *)(v4 + 40);
      }
    }
  }
  return 0LL;
}
